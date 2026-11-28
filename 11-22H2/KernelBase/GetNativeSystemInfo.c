/*
 * XREFs of GetNativeSystemInfo @ 0x18003BF00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003C018 @ 0x18003C018 (sub_18003C018.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

void __stdcall GetNativeSystemInfo(LPSYSTEM_INFO lpSystemInfo)
{
  _BYTE v2[16]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE NativeSystemInformation[64]; // [rsp+30h] [rbp-58h] BYREF

  if ( RtlGetNativeSystemInformation(0, NativeSystemInformation, 0x40u, 0LL) >= 0
    && RtlGetNativeSystemInformation(1u, v2, 0xCu, 0LL) >= 0 )
  {
    sub_18003C018(NativeSystemInformation, v2, lpSystemInfo);
  }
}
