/*
 * XREFs of ??1?$CDPA@U_SID@@V?$CTContainer_PolicyUnOwned@U_SID@@@@@@QEAA@XZ @ 0x180319BD4
 * Callers:
 *     __ConvertSidStringToPsidDpa_::_1_::dtor$1 @ 0x18031B082 (__ConvertSidStringToPsidDpa_--_1_--dtor$1.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 */

BOOL __fastcall CDPA<_SID,CTContainer_PolicyUnOwned<_SID>>::~CDPA<_SID,CTContainer_PolicyUnOwned<_SID>>(
        struct _DPA **a1)
{
  struct _DPA *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)CDPA_Base<_SID,CTContainer_PolicyUnOwned<_SID>>::_StandardDestroyCB, 0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
