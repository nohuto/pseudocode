/*
 * XREFs of ?CheckBuiltInAccountUser@@YAJAEA_N@Z @ 0x180159128
 * Callers:
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x18006E370 (-Initialize@Globals@ARI@@SAJXZ.c)
 * Callees:
 *     ?NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z @ 0x18001AB10 (-NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z.c)
 *     ?NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z @ 0x18001CAE4 (-NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     wcscmp_0 @ 0x1800EBC37 (wcscmp_0.c)
 */

signed int __fastcall CheckBuiltInAccountUser(bool *a1, __int64 a2, __int64 a3, void *a4)
{
  int UserSid; // eax
  unsigned int *v6; // r9
  bool v7; // bl
  signed int result; // eax
  unsigned __int16 *v9; // [rsp+20h] [rbp-78h] BYREF
  wchar_t *String1; // [rsp+28h] [rbp-70h] BYREF
  unsigned int Sid[20]; // [rsp+30h] [rbp-68h] BYREF

  LODWORD(v9) = 68;
  UserSid = Common::Security::NtGetUserSid(0LL, (ULONG *)&v9, Sid, a4);
  v7 = 0;
  if ( UserSid < 0 || (UserSid = Common::Security::NtSidToString(Sid, &String1, &v9, v6), UserSid < 0) )
  {
    result = RtlNtStatusToDosErrorNoTeb(UserSid);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  else
  {
    if ( !wcscmp_0(String1, L"S-1-5-18") || !wcscmp_0(String1, L"S-1-5-19") || !wcscmp_0(String1, L"S-1-5-20") )
      v7 = 1;
    *a1 = v7;
    return 0;
  }
  return result;
}
