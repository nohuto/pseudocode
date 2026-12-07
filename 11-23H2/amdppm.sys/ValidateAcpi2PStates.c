/*
 * XREFs of ValidateAcpi2PStates
 * Callers:
 *     InitAcpiPerfStates
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Validate_PCT_PTC
 *     ValidatePssCore
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall ValidateAcpi2PStates(unsigned __int8 *a1, unsigned int *a2, _DWORD *a3)
{
  int v6; // ebx
  USHORT v7; // r9
  unsigned int Number; // [rsp+28h] [rbp-20h]
  char v10[4]; // [rsp+30h] [rbp-18h]

  v6 = ValidatePssCore(a2, "_PSS");
  if ( v6 >= 0 )
  {
    v6 = Validate_PCT_PTC(a1);
    if ( v6 >= 0 )
    {
      if ( !qword_1C00126B0 )
      {
        return 0;
      }
      v6 = qword_1C00126B0(a1, a2, a3);
      if ( v6 >= 0 )
      {
        return 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)v6;
      }
      v7 = 14;
    }
    else
    {
      *a3 |= 0x20u;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)v6;
      }
      v7 = 13;
    }
    *(_DWORD *)v10 = v6;
    Number = KeGetPcr()->Prcb.Number;
    goto LABEL_4;
  }
  *a3 |= 0x40u;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v7 = 12;
    *(_DWORD *)v10 = v6;
    Number = KeGetPcr()->Prcb.Number;
LABEL_4:
    WPP_RECORDER_SF_DD(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)1,
      v7,
      (LPGUID)&WPP_3fe783ebadc43b57788bf58e82506d17_Traceguids,
      Number,
      *(_DWORD *)v10);
  }
  return (unsigned int)v6;
}
