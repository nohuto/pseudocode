/*
 * XREFs of ??1?$CDPA@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@QEAA@XZ @ 0x180335984
 * Callers:
 *     _CINIPropSetStg::Enum_::_1_::dtor$0 @ 0x1804B3215 (_CINIPropSetStg--Enum_--_1_--dtor$0.c)
 *     _CINIPropSetStg::Enum_::_1_::dtor$1 @ 0x1804B3221 (_CINIPropSetStg--Enum_--_1_--dtor$1.c)
 *     _CINIPropStg::Enum_::_1_::dtor$0 @ 0x1804B33B0 (_CINIPropStg--Enum_--_1_--dtor$0.c)
 *     _CINIPropStg::Enum_::_1_::dtor$1 @ 0x1804B33BC (_CINIPropStg--Enum_--_1_--dtor$1.c)
 * Callees:
 *     DPA_Destroy @ 0x18008335C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800833EC (DPA_DestroyCallback.c)
 */

BOOL __fastcall CDPA<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::~CDPA<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>(
        struct _DPA **a1)
{
  struct _DPA *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    DPA_DestroyCallback(
      v2,
      (PFNDAENUMCALLBACK)CDPA_Base<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::_StandardDestroyCB,
      0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
