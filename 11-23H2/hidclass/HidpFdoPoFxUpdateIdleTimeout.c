/*
 * XREFs of HidpFdoPoFxUpdateIdleTimeout @ 0x1C0003C34
 * Callers:
 *     HidFdoRunTimePolicyEngine @ 0x1C000A740 (HidFdoRunTimePolicyEngine.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C000C4C0 (WPP_RECORDER_SF_qd.c)
 */

__int64 __fastcall HidpFdoPoFxUpdateIdleTimeout(_QWORD *a1, unsigned int a2)
{
  __int64 v3; // rdi
  char v5; // [rsp+30h] [rbp-18h]

  v3 = 10000LL * a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v5 = a2;
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_qd(a1[84], a2, 9, 38, (__int64)&WPP_bf5a577156b7397c7ad6ea14446ed258_Traceguids, *a1, v5);
  }
  return PoFxSetDeviceIdleTimeout(a1[87], v3);
}
