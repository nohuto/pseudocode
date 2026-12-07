/*
 * XREFs of ??1?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@VCTContainer_PolicyCoTaskMem@@@@QEAA@XZ
 * Callers:
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ
 * Callees:
 *     ?IsProcessShutdownInProgress@@YA_NXZ
 *     DPA_Destroy
 *     DPA_EnumCallback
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
      DPA_EnumCallback(*a1, DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
      DPA_Destroy(v2);
      *a1 = 0LL;
      DPA_Destroy(0LL);
      *a1 = 0LL;
    }
  }
}
