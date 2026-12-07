/*
 * XREFs of ?Create@?$CDPA_Base@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@QEAAHH@Z
 * Callers:
 *     ?Enum@CINIPropSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z
 *     ?Enum@CINIPropStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z
 * Callees:
 *     DPA_Create
 */

_BOOL8 __fastcall CDPA_Base<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::Create(HDPA *a1)
{
  HDPA v2; // rax

  v2 = DPA_Create(5);
  *a1 = v2;
  return v2 != 0LL;
}
