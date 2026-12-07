/*
 * XREFs of PciSdevIdentifierInterface_Constructor
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciSdevIdentifierInterface_Constructor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5)
{
  if ( a4 < 0x28u )
  {
    return 3221225485LL;
  }
  if ( !_bittest64((const signed __int64 *)(a1 + 1408), 0x25u) )
  {
    return 3221225659LL;
  }
  *(_QWORD *)(a5 + 8) = a1;
  *(_QWORD *)(a5 + 16) = PciInterface_Noop;
  *(_QWORD *)(a5 + 24) = PciInterface_Noop;
  *(_QWORD *)(a5 + 32) = PciSdevIdentifierInterface_GetIdentifier;
  *(_WORD *)a5 = 40;
  return 0LL;
}
