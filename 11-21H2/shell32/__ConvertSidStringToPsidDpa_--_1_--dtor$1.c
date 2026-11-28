/*
 * XREFs of __ConvertSidStringToPsidDpa_::_1_::dtor$1 @ 0x18031B082
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall _ConvertSidStringToPsidDpa_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return CDPA<_SID,CTContainer_PolicyUnOwned<_SID>>::~CDPA<_SID,CTContainer_PolicyUnOwned<_SID>>((struct _DPA **)(a2 + 48));
}
