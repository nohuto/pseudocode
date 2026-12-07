/*
 * XREFs of PciEvaluateDsmMethodForRequestD3ColdAuxPower
 * Callers:
 *     PciD3ColdAuxPowerAndTimingInterface_RequestAuxPower
 * Callees:
 *     __security_check_cookie
 *     PciEvaluateDsmMethodPrepareInputBuffer
 *     PciIsD3ColdAuxPowerAndTimingSupported
 *     PciSendIoctlForDsmEvaluation
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall PciEvaluateDsmMethodForRequestD3ColdAuxPower(_DEVICE_OBJECT *a1, unsigned int a2, _DWORD *a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  PVOID v9; // rdi
  ULONG v10; // r8d
  _DWORD *v11; // rax
  int v12; // ebx
  ULONG v13; // [rsp+40h] [rbp-30h] BYREF
  _DWORD *v14; // [rsp+48h] [rbp-28h] BYREF
  __int128 v15; // [rsp+50h] [rbp-20h] BYREF
  char v16[4]; // [rsp+60h] [rbp-10h]

  v14 = 0LL;
  v13 = 0;
  if ( !PciIsD3ColdAuxPowerAndTimingSupported(a1) )
  {
    return 3221225659LL;
  }
  if ( a2 >= 0x80000000 )
  {
    return 3221225485LL;
  }
  v9 = PciEvaluateDsmMethodPrepareInputBuffer(10, v6, v7, &v13, &v14);
  if ( !v9 )
  {
    return 3221225626LL;
  }
  v10 = v13;
  *(_DWORD *)v16 = 0;
  v11 = v14;
  v15 = 0LL;
  *v14 = 0x40000;
  v11[1] = a2;
  v12 = PciSendIoctlForDsmEvaluation(a1, v9, v10, &v15, 0x14u);
  if ( v12 >= 0 )
  {
    if ( WORD6(v15) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        WPP_RECORDER_SF_(
          *((PVOID *)a1->DeviceExtension + 108),
          3u,
          4u,
          0x1Eu,
          (LPGUID)&WPP_c8fda1e42e1b3892a9fa14c64d19beb2_Traceguids);
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        WPP_RECORDER_SF_DD(
          *((PVOID *)a1->DeviceExtension + 108),
          4u,
          4u,
          0x1Fu,
          (LPGUID)&WPP_c8fda1e42e1b3892a9fa14c64d19beb2_Traceguids,
          a2,
          *(_DWORD *)v16);
      }
      if ( !*(_DWORD *)v16 )
      {
        v12 = -1073741823;
        goto LABEL_13;
      }
      if ( *(_DWORD *)v16 == 1 )
      {
        v12 = 0;
        goto LABEL_13;
      }
      if ( (unsigned int)(*(_DWORD *)v16 - 17) <= 0xE )
      {
        v12 = -1073741267;
        *a3 = *(_DWORD *)v16 - 16;
        goto LABEL_13;
      }
    }
    v12 = -1073741808;
  }
LABEL_13:
  ExFreePoolWithTag(v9, 'BicP');
  return (unsigned int)v12;
}
