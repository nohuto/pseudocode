/*
 * XREFs of ACPIDevicePowerProcessPhase1DeviceSubPhase4EnumPowerNodes
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     WPP_RECORDER_SF_dqs
 */

__int64 __fastcall ACPIDevicePowerProcessPhase1DeviceSubPhase4EnumPowerNodes(__int64 a1, int a2, __int64 a3, _BOOL8 a4)
{
  signed __int32 v7; // eax
  int v9; // eax
  int v10; // [rsp+20h] [rbp-38h]
  int v11; // [rsp+40h] [rbp-18h] BYREF
  char v12; // [rsp+44h] [rbp-14h]

  if ( a2
    || *(_DWORD *)(a1 + 64)
    || (a4 = *(_DWORD *)(*(_QWORD *)(a3 + 40) + 552LL) != 0, a4 != (*(_DWORD *)(a1 + 24) != 0)) )
  {
    v7 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 64), 3, 0);
    if ( v7 == 4 )
    {
      v11 = 0;
      v12 = 0;
      if ( a1 )
      {
        v11 = *(_DWORD *)(**(_QWORD **)(a1 + 32) + 40LL);
        v12 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dqs(WPP_GLOBAL_Control->AutoLogContext, 0LL, a3, a4, v10, 4, a1, (const char *)&v11);
      }
    }
    else if ( v7 == 1 )
    {
      *(_DWORD *)(a1 + 68) = 3;
    }
    if ( a2 == 1 )
    {
      v9 = *(_DWORD *)(a3 + 56);
      if ( (v9 & 0x10) != 0 )
      {
        _InterlockedOr64((volatile signed __int64 *)(a1 + 16), 0x20020uLL);
        _InterlockedAnd64((volatile signed __int64 *)(a1 + 16), 0xFFFFFFFFFFFFFFBFuLL);
      }
      else if ( (v9 & 0x20) != 0 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(a1 + 16), 0xFFFFFFFFFFFDFFDFuLL);
      }
    }
  }
  return 0LL;
}
