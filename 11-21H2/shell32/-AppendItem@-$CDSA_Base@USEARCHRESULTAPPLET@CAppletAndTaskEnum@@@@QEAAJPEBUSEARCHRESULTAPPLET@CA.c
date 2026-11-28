/*
 * XREFs of ?AppendItem@?$CDSA_Base@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@QEAAJPEBUSEARCHRESULTAPPLET@CAppletAndTaskEnum@@PEAH@Z @ 0x1803F8198
 * Callers:
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x1803F9E34 (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ.c)
 * Callees:
 *     DSA_InsertItem @ 0x1800A06A0 (DSA_InsertItem.c)
 */

__int64 __fastcall CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::AppendItem(HDSA *a1, const void *a2)
{
  int inserted; // eax
  unsigned int v3; // ecx

  inserted = DSA_InsertItem(*a1, 0x7FFFFFFF, a2);
  v3 = -2147024882;
  if ( inserted != -1 )
    return 0;
  return v3;
}
