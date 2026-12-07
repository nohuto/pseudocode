/*
 * XREFs of ValidateXPssPStates
 * Callers:
 *     InitAcpiPerfStates
 * Callees:
 *     ValidateMsr_PCT
 *     ValidatePssCore
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall ValidateXPssPStates(__int64 a1, unsigned int *a2, _DWORD *a3)
{
  int v5; // edi
  USHORT v6; // r9
  unsigned int Number; // [rsp+28h] [rbp-20h]
  char v9[4]; // [rsp+30h] [rbp-18h]

  *a3 = 0;
  v5 = ValidatePssCore(a2, "XPSS");
  if ( v5 >= 0 )
  {
    v5 = ValidateMsr_PCT(a1);
    if ( v5 < 0 )
    {
      *a3 |= 0x20u;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v6 = 16;
        *(_DWORD *)v9 = v5;
        Number = KeGetPcr()->Prcb.Number;
        goto LABEL_7;
      }
    }
  }
  else
  {
    *a3 |= 0x80u;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v6 = 15;
      *(_DWORD *)v9 = v5;
      Number = KeGetPcr()->Prcb.Number;
LABEL_7:
      WPP_RECORDER_SF_DD(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        v6,
        (LPGUID)&WPP_3fe783ebadc43b57788bf58e82506d17_Traceguids,
        Number,
        *(_DWORD *)v9);
    }
  }
  return (unsigned int)v5;
}
