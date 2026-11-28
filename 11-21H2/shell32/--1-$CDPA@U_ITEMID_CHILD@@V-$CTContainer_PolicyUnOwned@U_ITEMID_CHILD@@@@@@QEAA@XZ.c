/*
 * XREFs of ??1?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAA@XZ @ 0x1802557AC
 * Callers:
 *     _CloneChildFilters_::_1_::dtor$0 @ 0x1802562AF (_CloneChildFilters_--_1_--dtor$0.c)
 *     _CBitBucketEnum::CBitBucketEnum_::_1_::dtor$0 @ 0x18038A81D (_CBitBucketEnum--CBitBucketEnum_--_1_--dtor$0.c)
 *     _CEnumTask::_IncrEnumFolder_::_1_::dtor$0 @ 0x1804E5E95 (_CEnumTask--_IncrEnumFolder_--_1_--dtor$0.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 */

BOOL __fastcall CDPA<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::~CDPA<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>(
        struct _DPA **a1)
{
  struct _DPA *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    DPA_DestroyCallback(
      v2,
      (PFNDAENUMCALLBACK)CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::_StandardDestroyCB,
      0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
