/*
 * XREFs of ?NtGetUserSidString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z @ 0x18000A8C0
 * Callers:
 *     ?NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z @ 0x18000B6B8 (-NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z.c)
 * Callees:
 *     ?NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z @ 0x18000A814 (-NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z.c)
 *     ?NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z @ 0x18000B6B8 (-NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Common::Security::NtGetUserSidString(
        Common::Security *this,
        void *a2,
        unsigned __int16 **a3,
        unsigned int *a4)
{
  NTSTATUS result; // eax
  unsigned int *v7; // r9
  ULONG v8[4]; // [rsp+20h] [rbp-78h] BYREF
  unsigned int Sid[20]; // [rsp+30h] [rbp-68h] BYREF

  v8[0] = 68;
  result = Common::Security::NtGetUserSid(0LL, v8, Sid, a4);
  if ( result >= 0 )
    return Common::Security::NtSidToString(Sid, a2, a3, v7);
  return result;
}
