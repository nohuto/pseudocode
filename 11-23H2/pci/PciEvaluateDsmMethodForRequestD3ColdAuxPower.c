/*
 * XREFs of PciEvaluateDsmMethodForRequestD3ColdAuxPower @ 0x1C007CBA0
 * Callers:
 *     PciD3ColdAuxPowerAndTimingInterface_RequestAuxPower @ 0x1C007B3B0 (PciD3ColdAuxPowerAndTimingInterface_RequestAuxPower.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0002450 (WPP_RECORDER_SF_DD.c)
 *     WPP_RECORDER_SF_ @ 0x1C00025E4 (WPP_RECORDER_SF_.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     PciIsD3ColdAuxPowerAndTimingSupported @ 0x1C0049848 (PciIsD3ColdAuxPowerAndTimingSupported.c)
 *     PciEvaluateDsmMethodPrepareInputBuffer @ 0x1C007CF38 (PciEvaluateDsmMethodPrepareInputBuffer.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C007D690 (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForRequestD3ColdAuxPower(_DEVICE_OBJECT *a1, unsigned int a2, _DWORD *a3)
{
  int v6; // edx
  int v7; // r8d
  void *v9; // rdi
  __int64 v10; // r8
  _DWORD *v11; // rax
  int v12; // ebx
  unsigned int v13; // [rsp+40h] [rbp-30h] BYREF
  _DWORD *v14; // [rsp+48h] [rbp-28h] BYREF
  __int128 v15; // [rsp+50h] [rbp-20h] BYREF
  int v16; // [rsp+60h] [rbp-10h]

  v14 = 0LL;
  v13 = 0;
  if ( !PciIsD3ColdAuxPowerAndTimingSupported(a1) )
    return 3221225659LL;
  if ( a2 >= 0x80000000 )
    return 3221225485LL;
  v9 = (void *)PciEvaluateDsmMethodPrepareInputBuffer(10, v6, v7, (unsigned int)&v13, (__int64)&v14);
  if ( !v9 )
    return 3221225626LL;
  v10 = v13;
  v16 = 0;
  v11 = v14;
  v15 = 0LL;
  *v14 = 0x40000;
  v11[1] = a2;
  v12 = PciSendIoctlForDsmEvaluation(a1, v9, v10, &v15, 20);
  if ( v12 >= 0 )
  {
    if ( WORD6(v15) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        WPP_RECORDER_SF_(
          *((_QWORD *)a1->DeviceExtension + 108),
          3u,
          4u,
          0x1Eu,
          (__int64)&WPP_c8fda1e42e1b3892a9fa14c64d19beb2_Traceguids);
      }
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
          0x1Fu,
          (__int64)&WPP_c8fda1e42e1b3892a9fa14c64d19beb2_Traceguids,
          a2,
          v16);
      }
      if ( !v16 )
      {
        v12 = -1073741823;
        goto LABEL_13;
      }
      if ( v16 == 1 )
      {
        v12 = 0;
        goto LABEL_13;
      }
      if ( (unsigned int)(v16 - 17) <= 0xE )
      {
        v12 = -1073741267;
        *a3 = v16 - 16;
        goto LABEL_13;
      }
    }
    v12 = -1073741808;
  }
LABEL_13:
  ExFreePoolWithTag(v9, 0x42696350u);
  return (unsigned int)v12;
}
