/*
 * XREFs of ?ShellExecuteW@CShellDispatch@@UEAAJPEAGUtagVARIANT@@111@Z @ 0x18065FA60
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteExW @ 0x18007DB80 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 */

__int64 __fastcall CShellDispatch::ShellExecuteW(
        CShellDispatch *this,
        unsigned __int16 *a2,
        struct tagVARIANT *a3,
        struct tagVARIANT *a4,
        struct tagVARIANT *varIn,
        struct tagVARIANT *a6)
{
  unsigned int v6; // edi
  HRESULT v10; // eax
  const WCHAR *lpDirectory; // rdx
  HRESULT v12; // eax
  const WCHAR *lpVerb; // rcx
  LONGLONG llVal; // rax
  IRecordInfo *v15; // xmm1_8
  PWSTR ppszBuf; // [rsp+20h] [rbp-E0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v19[128]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR pszBuf[264]; // [rsp+1A0h] [rbp+A0h] BYREF

  v6 = 0;
  if ( *((_DWORD *)this + 4) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.nShow = 1;
    pExecInfo.lpFile = a2;
    VariantToStringAlloc(a3, &ppszBuf);
    pExecInfo.lpParameters = ppszBuf;
    v10 = VariantToString(a4, pszBuf, 0x104u);
    lpDirectory = pszBuf;
    if ( v10 < 0 )
      lpDirectory = pExecInfo.lpDirectory;
    pExecInfo.lpDirectory = lpDirectory;
    v12 = VariantToString(varIn, v19, 0x80u);
    lpVerb = v19;
    if ( v12 < 0 )
      lpVerb = pExecInfo.lpVerb;
    pExecInfo.lpVerb = lpVerb;
    if ( a6->vt == 16396 )
    {
      llVal = a6->llVal;
      if ( llVal )
      {
        v15 = *(IRecordInfo **)(llVal + 16);
        *(_OWORD *)&a6->vt = *(_OWORD *)llVal;
        a6->pRecInfo = v15;
      }
    }
    if ( a6->vt == 2 )
    {
      pExecInfo.nShow = a6->iVal;
    }
    else if ( a6->vt == 3 )
    {
      pExecInfo.nShow = a6->lVal;
    }
    LOBYTE(v6) = !ShellExecuteExW(&pExecInfo);
    CoTaskMemFree(ppszBuf);
  }
  return v6;
}
