/*
 * XREFs of ?ExecuteFolder@CShellDispatch@@IEAAJUtagVARIANT@@PEBG@Z
 * Callers:
 *     ?Explore@CShellDispatch@@UEAAJUtagVARIANT@@@Z
 *     ?Open@CShellDispatch@@UEAAJUtagVARIANT@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     ShellExecuteExW
 *     VariantToIDList
 */

__int64 __fastcall CShellDispatch::ExecuteFolder(
        CShellDispatch *this,
        struct tagVARIANT *a2,
        const unsigned __int16 *a3)
{
  unsigned int v3; // ebx
  LPITEMIDLIST v7; // [rsp+20h] [rbp-98h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-88h] BYREF

  v3 = 0;
  if ( *((_DWORD *)this + 4) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.hwnd, 0, 0x68uLL);
    if ( (int)VariantToIDList((__int64)a2, &v7) < 0 )
    {
      return 1;
    }
    else
    {
      pExecInfo.lpIDList = v7;
      pExecInfo.fMask = 4;
      pExecInfo.nShow = 1;
      pExecInfo.lpVerb = a3;
      LOBYTE(v3) = !ShellExecuteExW(&pExecInfo);
      CoTaskMemFree(pExecInfo.lpIDList);
    }
  }
  return v3;
}
