/*
 * XREFs of PciEvaluateDsmMethodForRequestPerstDelay @ 0x1C007CD30
 * Callers:
 *     PciD3ColdAuxPowerAndTimingInterface_RequestPerstDelay @ 0x1C007B650 (PciD3ColdAuxPowerAndTimingInterface_RequestPerstDelay.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0002450 (WPP_RECORDER_SF_DD.c)
 *     WPP_RECORDER_SF_ @ 0x1C00025E4 (WPP_RECORDER_SF_.c)
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 *     PciIsD3ColdAuxPowerAndTimingSupported @ 0x1C0049848 (PciIsD3ColdAuxPowerAndTimingSupported.c)
 *     PciEvaluateDsmMethodPrepareInputBuffer @ 0x1C007CEE8 (PciEvaluateDsmMethodPrepareInputBuffer.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C007D640 (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForRequestPerstDelay(_DEVICE_OBJECT *a1, unsigned int a2)
{
  int v4; // edx
  int v5; // r8d
  void *v7; // r14
  __int64 v8; // r8
  _DWORD *v9; // rax
  signed int v10; // ebx
  unsigned int v11; // [rsp+40h] [rbp-30h] BYREF
  _DWORD *v12; // [rsp+48h] [rbp-28h] BYREF
  __int128 v13; // [rsp+50h] [rbp-20h] BYREF
  int v14; // [rsp+60h] [rbp-10h]

  v12 = 0LL;
  v11 = 0;
  if ( !PciIsD3ColdAuxPowerAndTimingSupported(a1) )
    return 3221225659LL;
  if ( a2 > 0x2710 )
    return 3221225485LL;
  v7 = (void *)PciEvaluateDsmMethodPrepareInputBuffer(11, v4, v5, (unsigned int)&v11, (__int64)&v12);
  if ( !v7 )
    return 3221225626LL;
  v8 = v11;
  v14 = 0;
  v9 = v12;
  v13 = 0LL;
  *v12 = 0x40000;
  v9[1] = a2;
  v10 = PciSendIoctlForDsmEvaluation(a1, v7, v8, &v13, 20);
  if ( v10 >= 0 )
  {
    if ( WORD6(v13) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        WPP_RECORDER_SF_(
          *((_QWORD *)a1->DeviceExtension + 108),
          3u,
          4u,
          0x20u,
          (__int64)&WPP_c8fda1e42e1b3892a9fa14c64d19beb2_Traceguids);
      }
      v10 = -1073741808;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        WPP_RECORDER_SF_DD(
          *((_QWORD *)a1->DeviceExtension + 108),
          4u,
          4u,
          0x21u,
          (__int64)&WPP_c8fda1e42e1b3892a9fa14c64d19beb2_Traceguids,
          a2,
          v14);
      }
      v10 = a2 != v14 ? 0xC0000001 : 0;
    }
  }
  ExFreePoolWithTag(v7, 0x42696350u);
  return (unsigned int)v10;
}
