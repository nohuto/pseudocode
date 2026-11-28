/*
 * XREFs of ?_FindFolderTypeFromCanonicalNameCB@@YAHPEBU_GUID@@PEBQEAUIFolderTypeDescription@@PEAX@Z @ 0x180296070
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _FindFolderTypeFromCanonicalNameCB(
        const struct _GUID *a1,
        struct IFolderTypeDescription *const *a2,
        char *a3)
{
  unsigned int v5; // edi
  LPCWSTR pszStr1; // [rsp+20h] [rbp-18h] BYREF

  v5 = 1;
  if ( a3 && (*(int (__fastcall **)(_QWORD, LPCWSTR *))(**(_QWORD **)a2 + 48LL))(*a2, &pszStr1) >= 0 )
  {
    if ( !StrCmpICW(pszStr1, *(LPCWSTR *)a3) )
    {
      v5 = 0;
      *(struct _GUID *)(a3 + 8) = *a1;
    }
    CoTaskMemFree((LPVOID)pszStr1);
  }
  return v5;
}
