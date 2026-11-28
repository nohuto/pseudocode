/*
 * XREFs of ?AddToRecent@CShellDispatch@@UEAAJUtagVARIANT@@PEAG@Z @ 0x18065E9E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     VariantToIDList @ 0x180697648 (VariantToIDList.c)
 */

__int64 __fastcall CShellDispatch::AddToRecent(CShellDispatch *this, struct tagVARIANT *a2, unsigned __int16 *a3)
{
  unsigned int v3; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( *((_DWORD *)this + 4) )
  {
    return (unsigned int)-2147024891;
  }
  else if ( (int)VariantToIDList(a2, &pv) >= 0 || a3 && !StrCmpICW(a3, L"clearall") )
  {
    STORAGE_SHAddToRecentDocs(1LL, pv);
    CoTaskMemFree(pv);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v3;
}
