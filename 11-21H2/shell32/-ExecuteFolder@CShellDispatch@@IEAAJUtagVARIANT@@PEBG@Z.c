/*
 * XREFs of ?ExecuteFolder@CShellDispatch@@IEAAJUtagVARIANT@@PEBG@Z @ 0x1805B1E60
 * Callers:
 *     ?Explore@CShellDispatch@@UEAAJUtagVARIANT@@@Z @ 0x1805B1F40 (-Explore@CShellDispatch@@UEAAJUtagVARIANT@@@Z.c)
 *     ?Open@CShellDispatch@@UEAAJUtagVARIANT@@@Z @ 0x1805B29E0 (-Open@CShellDispatch@@UEAAJUtagVARIANT@@@Z.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800ABA10 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     VariantToIDList @ 0x1805EA91C (VariantToIDList.c)
 */

__int64 __fastcall CShellDispatch::ExecuteFolder(
        CShellDispatch *this,
        struct tagVARIANT *a2,
        const unsigned __int16 *a3)
{
  unsigned int v3; // ebx
  void *v7; // [rsp+20h] [rbp-98h] BYREF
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
    if ( (int)VariantToIDList(a2, &v7) < 0 )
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
