/*
 * XREFs of ?NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z @ 0x18000B6B8
 * Callers:
 *     ?CheckBuiltInAccountUser@@YAJAEA_N@Z @ 0x180007394 (-CheckBuiltInAccountUser@@YAJAEA_N@Z.c)
 *     ?NtGetUserSidString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z @ 0x18000A8C0 (-NtGetUserSidString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z.c)
 *     ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x18000B720 (-BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?GetStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x1800CDD76 (-GetStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?NtGetUserSidString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z @ 0x18000A8C0 (-NtGetUserSidString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z.c)
 */

int __fastcall Common::Security::NtSidToString(PSID Sid, PWCH *a2, unsigned __int16 **a3, unsigned int *a4)
{
  int result; // eax
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  if ( !Sid )
    return Common::Security::NtGetUserSidString(0LL, a2, a3, a4);
  UnicodeString = 0LL;
  result = RtlConvertSidToUnicodeString(&UnicodeString, Sid, 1u);
  if ( result >= 0 )
  {
    *a2 = UnicodeString.Buffer;
    if ( a3 )
      *(_DWORD *)a3 = UnicodeString.Length >> 1;
  }
  return result;
}
