/*
 * XREFs of HidpFdoPoFxUpdateIdleTimeout @ 0x1C0003BE0
 * Callers:
 *     HidFdoRunTimePolicyEngine @ 0x1C0008430 (HidFdoRunTimePolicyEngine.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C000A5D0 (WPP_RECORDER_SF_qd.c)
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
    WPP_RECORDER_SF_qd(a1[84], a2, 9, 37, (__int64)&WPP_d4784616578b32a4c485cebac23f322c_Traceguids, *a1, v5);
  }
  return PoFxSetDeviceIdleTimeout(a1[87], v3);
}
