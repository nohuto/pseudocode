/*
 * XREFs of HalpAcpiIBMExaMatch
 * Callers:
 *     <none>
 * Callees:
 *     HalpInterruptModel
 */

char __fastcall HalpAcpiIBMExaMatch(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  __int64 v5; // rdx

  v4 = HalpInterruptModel(a1, a2, a3, a4);
  if ( v4 == 1 )
  {
    LOBYTE(v4) = *(_BYTE *)(v5 + 19) - 48;
    if ( (unsigned __int8)v4 <= 9u )
    {
      LOBYTE(v4) = *(_BYTE *)(v5 + 20) - 48;
      if ( (unsigned __int8)v4 <= 9u )
      {
        HalpInterruptPhysicalModeOnly = 1;
      }
    }
  }
  return v4;
}
