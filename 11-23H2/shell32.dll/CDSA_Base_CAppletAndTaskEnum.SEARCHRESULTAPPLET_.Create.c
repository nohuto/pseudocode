/*
 * XREFs of ?Create@?$CDSA_Base@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@QEAAHH@Z
 * Callers:
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ
 * Callees:
 *     DSA_Create
 */

_BOOL8 __fastcall CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(HDSA *a1, int a2)
{
  HDSA v3; // rax

  v3 = DSA_Create(536, a2);
  *a1 = v3;
  return v3 != 0LL;
}
