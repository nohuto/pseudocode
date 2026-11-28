/*
 * XREFs of PciLocationInterface_Constructor @ 0x1C005BF20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciLocationInterface_Constructor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5)
{
  if ( a4 < 0x28u )
    return 3221225473LL;
  *(_QWORD *)(a5 + 8) = a1;
  *(_QWORD *)(a5 + 16) = PciLocationInterface_Reference;
  *(_QWORD *)(a5 + 24) = PciLocationInterface_Dereference;
  *(_QWORD *)(a5 + 32) = PciLocationInterface_GetLocationStrings;
  *(_DWORD *)a5 = 65576;
  return 0LL;
}
