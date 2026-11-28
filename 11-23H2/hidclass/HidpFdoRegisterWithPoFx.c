/*
 * XREFs of HidpFdoRegisterWithPoFx @ 0x1C000D458
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1C0036200 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0009F50 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000C4C0 (WPP_RECORDER_SF_qd.c)
 *     __security_check_cookie @ 0x1C000F8A0 (__security_check_cookie.c)
 *     memset @ 0x1C0015880 (memset.c)
 *     TraceLoggingPoFxRegisterDeviceFailed @ 0x1C0020FF4 (TraceLoggingPoFxRegisterDeviceFailed.c)
 */

__int64 __fastcall HidpFdoRegisterWithPoFx(__int64 *a1)
{
  __int64 v3; // rax
  int v4; // edx
  int v5; // edi
  _QWORD v6[12]; // [rsp+48h] [rbp-29h] BYREF
  _QWORD v7[2]; // [rsp+A8h] [rbp+37h] BYREF
  int v8; // [rsp+B8h] [rbp+47h]
  int v9; // [rsp+BCh] [rbp+4Bh]

  memset(v6, 0, sizeof(v6));
  v9 = 0;
  if ( a1[87] )
    return 0LL;
  v7[0] = 0LL;
  v7[1] = 0LL;
  v8 = -1;
  v6[4] = HidpFdoPoFxDevicePowerRequiredCallback;
  v6[0] = 0x100000001LL;
  v6[5] = HidpFdoPoFxDevicePowerNotRequiredCallback;
  v6[11] = v7;
  v3 = *a1;
  v6[7] = a1;
  LODWORD(v6[10]) = 1;
  v5 = PoFxRegisterDevice(**(_QWORD **)(v3 + 64), v6, a1 + 87);
  if ( v5 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 2;
      WPP_RECORDER_SF_qd(a1[84], v4, 9, 37, (__int64)&WPP_bf5a577156b7397c7ad6ea14446ed258_Traceguids, *a1, v5);
    }
    TraceLoggingPoFxRegisterDeviceFailed(a1, (unsigned int)v5);
  }
  else
  {
    HidpFdoAcquirePoFxPowerReferenceWithTag((__int64)a1, 2u, 0);
    PoFxStartDevicePowerManagement(a1[87]);
  }
  return (unsigned int)v5;
}
