/*
 * XREFs of ?AppendPtr@?$CDPA_Base@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@QEAAJPEAUIInfoBarMessage@@PEAH@Z @ 0x1804CCF74
 * Callers:
 *     ?Inform@CBrowserProgressAggregator@@QEAAJPEAUIInfoBarMessage@@@Z @ 0x1804CD2A0 (-Inform@CBrowserProgressAggregator@@QEAAJPEAUIInfoBarMessage@@@Z.c)
 *     ?Inform@CBrowserProgressAggregatorConnector@@UEAAJPEAUIInfoBarMessage@@@Z @ 0x1804CD350 (-Inform@CBrowserProgressAggregatorConnector@@UEAAJPEAUIInfoBarMessage@@@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180083154 (DPA_InsertPtr.c)
 */

__int64 __fastcall CDPA_Base<IInfoBarMessage,CTContainer_PolicyUnOwned<IInfoBarMessage>>::AppendPtr(HDPA *a1, void *a2)
{
  int inserted; // eax
  unsigned int v3; // ecx

  inserted = DPA_InsertPtr(*a1, 0x7FFFFFFF, a2);
  v3 = -2147024882;
  if ( inserted != -1 )
    return 0;
  return v3;
}
