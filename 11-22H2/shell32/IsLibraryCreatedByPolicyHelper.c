/*
 * XREFs of IsLibraryCreatedByPolicyHelper @ 0x1801DAF00
 * Callers:
 *     ShouldAllowLibraryEditing @ 0x180631808 (ShouldAllowLibraryEditing.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1801A0ED2 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall IsLibraryCreatedByPolicyHelper(__int64 a1, _DWORD *a2)
{
  int Related; // ebx
  __int64 v5; // r8
  LPWSTR FileNameW; // rax
  int v7; // eax
  WCHAR *v8; // rcx
  LPCWSTR pszPath; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0;
  Related = 0;
  if ( (unsigned int)IsLibraryPolicyEnabled() )
  {
    Related = GetRelatedItem<IIdentityName>(a1, 0LL, v5, (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v11);
    if ( Related >= 0 )
    {
      Related = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v11 + 40LL))(
                  v11,
                  2147844096LL,
                  &pszPath);
      if ( Related >= 0 )
      {
        FileNameW = PathFindFileNameW(pszPath);
        v7 = IsLibraryCreatedByPolicy(FileNameW);
        v8 = (WCHAR *)pszPath;
        *a2 = v7;
        CoTaskMemFree(v8);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  return (unsigned int)Related;
}
