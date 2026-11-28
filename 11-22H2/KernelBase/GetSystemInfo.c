/*
 * XREFs of GetSystemInfo @ 0x18003BF90
 * Callers:
 *     sub_18003BC80 @ 0x18003BC80 (sub_18003BC80.c)
 * Callees:
 *     sub_18003C018 @ 0x18003C018 (sub_18003C018.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

void __stdcall GetSystemInfo(LPSYSTEM_INFO lpSystemInfo)
{
  _BYTE v2[16]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE SystemInformation[64]; // [rsp+30h] [rbp-58h] BYREF

  if ( NtQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) >= 0
    && NtQuerySystemInformation(SystemProcessorInformation, v2, 0xCu, 0LL) >= 0 )
  {
    sub_18003C018(SystemInformation, v2, lpSystemInfo);
  }
}
