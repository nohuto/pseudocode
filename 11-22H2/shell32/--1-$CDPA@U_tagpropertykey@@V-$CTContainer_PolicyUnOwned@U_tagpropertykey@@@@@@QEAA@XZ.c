/*
 * XREFs of ??1?$CDPA@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@QEAA@XZ @ 0x180336174
 * Callers:
 *     _CINIPropSetStg::Enum_::_1_::dtor$0 @ 0x1804B38A5 (_CINIPropSetStg--Enum_--_1_--dtor$0.c)
 *     _CINIPropSetStg::Enum_::_1_::dtor$1 @ 0x1804B38B1 (_CINIPropSetStg--Enum_--_1_--dtor$1.c)
 *     _CINIPropStg::Enum_::_1_::dtor$0 @ 0x1804B3A40 (_CINIPropStg--Enum_--_1_--dtor$0.c)
 *     _CINIPropStg::Enum_::_1_::dtor$1 @ 0x1804B3A4C (_CINIPropStg--Enum_--_1_--dtor$1.c)
 * Callees:
 *     DPA_Destroy @ 0x180088F5C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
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
