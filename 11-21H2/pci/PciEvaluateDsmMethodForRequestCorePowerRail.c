/*
 * XREFs of PciEvaluateDsmMethodForRequestCorePowerRail @ 0x1C007651C
 * Callers:
 *     PciD3ColdAuxPowerAndTimingInterface_RequestAuxPower @ 0x1C0075720 (PciD3ColdAuxPowerAndTimingInterface_RequestAuxPower.c)
 *     PciD3ColdAuxPowerAndTimingInterface_RequestCorePowerRail @ 0x1C00758C0 (PciD3ColdAuxPowerAndTimingInterface_RequestCorePowerRail.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0009558 (WPP_RECORDER_SF_DD.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_D @ 0x1C001AA8C (WPP_RECORDER_SF_D_ea_1C001AA8C.c)
 *     WPP_RECORDER_SF_s @ 0x1C00243EC (WPP_RECORDER_SF_s_ea_1C00243EC.c)
 *     PciIsD3ColdAuxPowerAndTimingSupported @ 0x1C0048A2C (PciIsD3ColdAuxPowerAndTimingSupported.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C00559F0 (PciSendIoctlForDsmEvaluation.c)
 *     PciEvaluateDsmMethodPrepareInputBuffer @ 0x1C0076B04 (PciEvaluateDsmMethodPrepareInputBuffer.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForRequestCorePowerRail(_DEVICE_OBJECT *a1, char a2, unsigned int a3)
{
  int v6; // edx
  int v7; // r8d
  void *v9; // r12
  _DWORD *v10; // rax
  signed int v11; // ebx
  _DWORD *v12; // rax
  const char *v13; // rax
  int v14; // eax
  ULONG v15; // [rsp+40h] [rbp-30h] BYREF
  _DWORD *v16; // [rsp+48h] [rbp-28h] BYREF
  __int128 v17; // [rsp+50h] [rbp-20h] BYREF
  int v18; // [rsp+60h] [rbp-10h]

  v16 = 0LL;
  v15 = 0;
  if ( !PciIsD3ColdAuxPowerAndTimingSupported(a1) )
    return 3221225659LL;
  v9 = (void *)PciEvaluateDsmMethodPrepareInputBuffer(10, v6, v7, (unsigned int)&v15, (__int64)&v16);
  if ( !v9 )
    return 3221225626LL;
  v18 = 0;
  v17 = 0LL;
  if ( a2 )
  {
    v10 = v16;
    *v16 = 0x40000;
    v10[1] = 0x80000000;
    goto LABEL_10;
  }
  if ( a3 < 0x80000000 )
  {
    v12 = v16;
    *v16 = 0x40000;
    v12[1] = a3;
LABEL_10:
    v11 = PciSendIoctlForDsmEvaluation(a1, v9, v15, &v17, 0x14u);
    if ( v11 >= 0 )
    {
      if ( WORD6(v17) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        {
          v13 = "On";
          if ( !a2 )
            v13 = "Off";
          WPP_RECORDER_SF_s(
            *((_QWORD *)a1->DeviceExtension + 108),
            3u,
            4u,
            0x1Bu,
            (__int64)&WPP_aa86a5b8019533a3e9de121af2c97ae9_Traceguids,
            v13);
        }
        v11 = -1073741808;
      }
      else
      {
        if ( a2 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
          {
            WPP_RECORDER_SF_D(
              *((_QWORD *)a1->DeviceExtension + 108),
              4u,
              4u,
              0x1Cu,
              (__int64)&WPP_aa86a5b8019533a3e9de121af2c97ae9_Traceguids,
              v18);
          }
          v14 = v18 - 2;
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
              0x1Du,
              (__int64)&WPP_aa86a5b8019533a3e9de121af2c97ae9_Traceguids,
              a3,
              v18);
          }
          v14 = v18 - 1;
        }
        v11 = v14 != 0 ? 0xC0000001 : 0;
      }
    }
    goto LABEL_28;
  }
  v11 = -1073741811;
LABEL_28:
  ExFreePoolWithTag(v9, 0x42696350u);
  return (unsigned int)v11;
}
