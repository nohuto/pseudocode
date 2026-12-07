/*
 * XREFs of MiResidentPagesForSpan
 * Callers:
 *     MiComputeAweCharges
 *     MiComputeVadCharges
 *     MiInitializePartialVad
 *     MiRemoveVadCharges
 * Callees:
 *     MiGetPteAddress
 */

__int64 __fastcall MiResidentPagesForSpan(unsigned __int64 a1, __int64 PteAddress, __int64 a3)
{
  __int64 v3; // r9
  unsigned __int64 v5; // r10
  __int64 v6; // rdx
  unsigned __int64 v7; // r11
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // rax
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // r11

  v3 = 0LL;
  v5 = a1;
  if ( (int)a3 >= 0 )
  {
    v6 = (unsigned int)(a3 + 1);
    do
    {
      MiGetPteAddress(v5, v6, a3, v3);
      PteAddress = MiGetPteAddress(v7);
      v6 = v8 - 1;
    }
    while ( v6 );
  }
  if ( (int)a3 < 3 )
  {
    v9 = (unsigned int)(3 - a3);
    do
    {
      v10 = (__int64)(PteAddress - v5) >> 3;
      v11 = (((8 * (_WORD)v10 + 8) & 0xFFF) + 4095LL + (v5 & 0xFFF)) >> 12;
      MiGetPteAddress(
        v5,
        v11,
        (unsigned __int64)(8 * v10 + 8) >> 12,
        v11 + ((unsigned __int64)(8 * v10 + 8) >> 12) + v3);
      PteAddress = MiGetPteAddress(v12);
      --v9;
    }
    while ( v9 );
  }
  return v3;
}
