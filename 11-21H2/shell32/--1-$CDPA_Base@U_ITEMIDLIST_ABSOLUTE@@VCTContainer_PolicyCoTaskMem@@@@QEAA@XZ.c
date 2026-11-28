/*
 * XREFs of ??1?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@VCTContainer_PolicyCoTaskMem@@@@QEAA@XZ @ 0x1805ED000
 * Callers:
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ @ 0x1805ED518 (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ.c)
 * Callees:
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 *     DPA_EnumCallback @ 0x1800DF3BC (DPA_EnumCallback.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x18060B7F4 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 */

void __fastcall CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyCoTaskMem>::~CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyCoTaskMem>(
        HDPA *a1)
{
  struct _DPA *v2; // rdi

  if ( *a1 && !IsProcessShutdownInProgress() )
  {
    v2 = *a1;
    if ( *a1 )
    {
      DPA_EnumCallback(*a1, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
      DPA_Destroy(v2);
      *a1 = 0LL;
      DPA_Destroy(0LL);
      *a1 = 0LL;
    }
  }
}
