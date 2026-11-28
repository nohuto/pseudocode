/*
 * XREFs of ??1?$CDPA@VCVolume@@V?$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAA@XZ @ 0x18048B29C
 * Callers:
 *     _CMountPoint::_EnumMountPointsNonPrimaryProcess_::_1_::dtor$0 @ 0x18048BDC7 (_CMountPoint--_EnumMountPointsNonPrimaryProcess_--_1_--dtor$0.c)
 * Callees:
 *     DPA_Destroy @ 0x18008335C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800833EC (DPA_DestroyCallback.c)
 */

BOOL __fastcall CDPA<CVolume,CTContainer_PolicyUnOwned<CVolume>>::~CDPA<CVolume,CTContainer_PolicyUnOwned<CVolume>>(
        struct _DPA **a1)
{
  struct _DPA *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    DPA_DestroyCallback(
      v2,
      (PFNDAENUMCALLBACK)CDPA_Base<CVolume,CTContainer_PolicyUnOwned<CVolume>>::_StandardDestroyCB,
      0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
