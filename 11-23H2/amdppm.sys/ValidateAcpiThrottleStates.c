/*
 * XREFs of ValidateAcpiThrottleStates
 * Callers:
 *     InitAcpiThrottleStates
 * Callees:
 *     Validate_PCT_PTC
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_ddd
 */

__int64 __fastcall ValidateAcpiThrottleStates(unsigned __int8 *a1, unsigned int *a2, _DWORD *a3)
{
  unsigned int i; // r10d
  int v5; // ebx
  int MessageGuid; // [rsp+20h] [rbp-28h]
  unsigned int Number; // [rsp+28h] [rbp-20h]
  unsigned int v9; // [rsp+28h] [rbp-20h]
  char v10[4]; // [rsp+30h] [rbp-18h]

  *a3 = 0;
  if ( !a1 || !a2 )
  {
    return (unsigned int)-1073741823;
  }
  for ( i = 1; i < *a2; ++i )
  {
    if ( a2[5 * i + 1] >= a2[5 * i - 4] || a2[5 * i + 2] > a2[5 * i - 3] )
    {
      *a3 = 2048;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_ddd(WPP_GLOBAL_Control->AutoLogContext, (__int64)a2, (__int64)a1, 0x11u, MessageGuid);
      }
      return (unsigned int)-1073741823;
    }
  }
  if ( a2[1] != 100 )
  {
    *a3 = 2048;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      Number = KeGetPcr()->Prcb.Number;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        0x12u,
        (LPGUID)&WPP_3fe783ebadc43b57788bf58e82506d17_Traceguids,
        Number);
    }
    return (unsigned int)-1073741823;
  }
  v5 = Validate_PCT_PTC(a1);
  if ( v5 < 0 )
  {
    *a3 = 1024;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v10 = v5;
      v9 = KeGetPcr()->Prcb.Number;
      WPP_RECORDER_SF_DD(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        0x13u,
        (LPGUID)&WPP_3fe783ebadc43b57788bf58e82506d17_Traceguids,
        v9,
        *(_DWORD *)v10);
    }
  }
  return (unsigned int)v5;
}
