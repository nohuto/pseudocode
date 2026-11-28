/*
 * XREFs of GetPackageStatusForUser @ 0x18000A5C0
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800087B8 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     GetEffectivePackageStatusForUser @ 0x18000A340 (GetEffectivePackageStatusForUser.c)
 * Callees:
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x18000A64C (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     ?NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z @ 0x18000A814 (-NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     ?EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z @ 0x18012C68C (-EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z.c)
 */

int __fastcall GetPackageStatusForUser(Common::Security *a1, _WORD *a2, const unsigned __int16 *a3, void *a4)
{
  NTSTATUS UserSid; // eax
  unsigned int *v7; // r9
  ULONG v9; // ebx
  int v10; // r9d
  HKEY *v11; // [rsp+20h] [rbp-88h] BYREF
  unsigned int v12[20]; // [rsp+30h] [rbp-78h] BYREF

  if ( !a2 || !*a2 || !a3 )
    return 87;
  LODWORD(v11) = 68;
  UserSid = Common::Security::NtGetUserSid(a1, &v11, v12, a4);
  if ( UserSid >= 0 )
    return ARI::Internal::GetStatusForUser((ARI::Internal *)v12, a2, a3, v7, v11);
  v9 = RtlNtStatusToDosErrorNoTeb(UserSid);
  ARI::Internal::EtwGetPackageStatusForUserError((ARI::Internal *)a2, 0LL, (void *)v9, v10);
  return v9;
}
