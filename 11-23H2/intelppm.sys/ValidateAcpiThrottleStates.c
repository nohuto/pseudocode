/*
 * XREFs of ValidateAcpiThrottleStates
 * Callers:
 *     InitAcpiThrottleStates
 * Callees:
 *     Validate_PCT_PTC
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_ddd
 */

__int64 __fastcall ValidateAcpiThrottleStates(unsigned __int8 *a1, unsigned int *a2, _DWORD *a3)
{
  unsigned int v4; // r10d
  _DWORD *v5; // r8
  int v6; // ebx
  int MessageGuid; // [rsp+20h] [rbp-28h]
  unsigned int Number; // [rsp+28h] [rbp-20h]
  unsigned int v10; // [rsp+28h] [rbp-20h]
  char v11[4]; // [rsp+30h] [rbp-18h]

  *a3 = 0;
  if ( !a1 || !a2 )
  {
    return (unsigned int)-1073741823;
  }
  v4 = 1;
  if ( *a2 > 1 )
  {
    v5 = a2 + 7;
    while ( *(v5 - 1) < a2[5 * v4 - 4] && *v5 <= a2[5 * v4 - 3] )
    {
      ++v4;
      v5 += 5;
      if ( v4 >= *a2 )
      {
        goto LABEL_8;
      }
    }
    *a3 = 2048;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddd(WPP_GLOBAL_Control->AutoLogContext, (__int64)a2, (__int64)v5, 0x11u, MessageGuid);
    }
    return (unsigned int)-1073741823;
  }
LABEL_8:
  if ( a2[1] != 100 )
  {
    *a3 = 2048;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      Number = KeGetPcr()->Prcb.Number;
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        0x12u,
        (LPGUID)&WPP_3fe783ebadc43b57788bf58e82506d17_Traceguids,
        Number);
    }
    return (unsigned int)-1073741823;
  }
  v6 = Validate_PCT_PTC(a1);
  if ( v6 < 0 )
  {
    *a3 = 1024;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v11 = v6;
      v10 = KeGetPcr()->Prcb.Number;
      WPP_RECORDER_SF_DD(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        0x13u,
        (LPGUID)&WPP_3fe783ebadc43b57788bf58e82506d17_Traceguids,
        v10,
        *(_DWORD *)v11);
    }
  }
  return (unsigned int)v6;
}
