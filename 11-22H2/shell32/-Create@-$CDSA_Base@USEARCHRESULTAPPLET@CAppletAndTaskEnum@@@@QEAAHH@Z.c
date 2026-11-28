/*
 * XREFs of ?Create@?$CDSA_Base@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@QEAAHH@Z @ 0x18047DD20
 * Callers:
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x18047F650 (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ.c)
 * Callees:
 *     DSA_Create @ 0x18009B75C (DSA_Create.c)
 */

_BOOL8 __fastcall CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(HDSA *a1, int a2)
{
  HDSA v3; // rax

  v3 = DSA_Create(536, a2);
  *a1 = v3;
  return v3 != 0LL;
}
