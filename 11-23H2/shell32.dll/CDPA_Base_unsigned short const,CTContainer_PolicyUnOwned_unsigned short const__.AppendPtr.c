/*
 * XREFs of ?AppendPtr@?$CDPA_Base@$$CBGV?$CTContainer_PolicyUnOwned@$$CBG@@@@QEAAJPEBGPEAH@Z
 * Callers:
 *     ?_CollectExplicitlyMappedNamedProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@AEAV?$CDPA@$$CBGV?$CTContainer_PolicyUnOwned@$$CBG@@@@@Z
 *     ?_CollectWrittenNamedProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@AEAV?$CDPA@$$CBGV?$CTContainer_PolicyUnOwned@$$CBG@@@@@Z
 * Callees:
 *     DPA_InsertPtr
 */

__int64 __fastcall CDPA_Base<unsigned short const,CTContainer_PolicyUnOwned<unsigned short const>>::AppendPtr(
        HDPA *a1,
        void *a2)
{
  int inserted; // eax
  unsigned int v3; // ecx

  inserted = DPA_InsertPtr(*a1, 0x7FFFFFFF, a2);
  v3 = -2147024882;
  if ( inserted != -1 )
  {
    return 0;
  }
  return v3;
}
