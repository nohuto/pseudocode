/*
 * XREFs of PciEvaluateDsmMethodForRequestCorePowerRail
 * Callers:
 *     PciD3ColdAuxPowerAndTimingInterface_RequestAuxPower
 *     PciD3ColdAuxPowerAndTimingInterface_RequestCorePowerRail
 * Callees:
 *     __security_check_cookie
 *     PciEvaluateDsmMethodPrepareInputBuffer
 *     PciIsD3ColdAuxPowerAndTimingSupported
 *     PciSendIoctlForDsmEvaluation
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_s
 */

__int64 __fastcall PciEvaluateDsmMethodForRequestCorePowerRail(_DEVICE_OBJECT *a1, char a2, unsigned int a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  PVOID v9; // r12
  _DWORD *v10; // rax
  signed int v11; // ebx
  _DWORD *v12; // rax
  const char *v13; // rax
  int v14; // eax
  ULONG v15; // [rsp+40h] [rbp-30h] BYREF
  _DWORD *v16; // [rsp+48h] [rbp-28h] BYREF
  __int128 v17; // [rsp+50h] [rbp-20h] BYREF
  char v18[4]; // [rsp+60h] [rbp-10h]

  v16 = 0LL;
  v15 = 0;
  if ( !PciIsD3ColdAuxPowerAndTimingSupported(a1) )
  {
    return 3221225659LL;
  }
  v9 = PciEvaluateDsmMethodPrepareInputBuffer(10, v6, v7, &v15, &v16);
  if ( !v9 )
  {
    return 3221225626LL;
  }
  *(_DWORD *)v18 = 0;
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
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          v13 = "On";
          if ( !a2 )
          {
            v13 = "Off";
          }
          WPP_RECORDER_SF_s(
            *((PVOID *)a1->DeviceExtension + 108),
            3u,
            4u,
            0x1Bu,
            (LPGUID)&WPP_c8fda1e42e1b3892a9fa14c64d19beb2_Traceguids,
            v13);
        }
        v11 = -1073741808;
      }
      else
      {
        if ( a2 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
          {
            WPP_RECORDER_SF_d(
              *((PVOID *)a1->DeviceExtension + 108),
              4u,
              4u,
              0x1Cu,
              (LPGUID)&WPP_c8fda1e42e1b3892a9fa14c64d19beb2_Traceguids,
              *(_DWORD *)v18);
          }
          v14 = *(_DWORD *)v18 - 2;
        }
        else
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
          {
            WPP_RECORDER_SF_DD(
              *((PVOID *)a1->DeviceExtension + 108),
              4u,
              4u,
              0x1Du,
              (LPGUID)&WPP_c8fda1e42e1b3892a9fa14c64d19beb2_Traceguids,
              a3,
              *(_DWORD *)v18);
          }
          v14 = *(_DWORD *)v18 - 1;
        }
        v11 = v14 != 0 ? 0xC0000001 : 0;
      }
    }
    goto LABEL_28;
  }
  v11 = -1073741811;
LABEL_28:
  ExFreePoolWithTag(v9, 'BicP');
  return (unsigned int)v11;
}
