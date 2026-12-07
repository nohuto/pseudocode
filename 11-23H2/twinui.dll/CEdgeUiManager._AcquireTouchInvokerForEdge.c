/*
 * XREFs of ?_AcquireTouchInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiTouchInvocation@@@Z
 * Callers:
 *     ?TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInvocation@@4@Z
 * Callees:
 *     ??$EdgeUiInvoked@AEAW4EDGEUI_INDEX@@W4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4EDGEUI_INDEX@@$$QEAW4RAW_INPUT_TYPE@@@Z
 *     ??$EdgeUiTouchInvoked@AEAW4EDGEUI_INDEX@@@EdgeTelemetry@@SAXAEAW4EDGEUI_INDEX@@@Z
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CEdgeUiManager::_AcquireTouchInvokerForEdge(__int64 a1, int a2, int *a3)
{
  __int64 v4; // rbx
  int v7; // [rsp+38h] [rbp+10h] BYREF
  int v8; // [rsp+40h] [rbp+18h] BYREF

  v7 = a2;
  *(_QWORD *)a3 = 0LL;
  v4 = a2;
  v8 = 4;
  EdgeTelemetry::EdgeUiInvoked<enum EDGEUI_INDEX &,enum RAW_INPUT_TYPE>(&v7, &v8);
  EdgeTelemetry::EdgeUiTouchInvoked<enum EDGEUI_INDEX &>(&v7);
  return CEdgeUiManager::_AcquireInvokerForComponent(
           a1,
           dword_1804CFB78[v4],
           &GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef,
           a3);
}
