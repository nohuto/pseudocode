/*
 * XREFs of ?TouchExtendedSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiTouchInvocation@@PEAH@Z @ 0x180218AB0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q_EventWriteTransfer @ 0x180013FDC (McTemplateU0q_EventWriteTransfer.c)
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z @ 0x180105B26 (-_IndexFromEdgeInput@CEdgeUiManager@@AEAA-AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z.c)
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x180218EA0 (-_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CEdgeUiManager::TouchExtendedSwipeStart(
        CEdgeUiManager *this,
        struct IUnknown *a2,
        struct IEdgeUiTouchInvocation **a3,
        int *a4)
{
  char *v4; // rbp
  int v6; // ebx
  int v7; // eax
  __int64 v8; // rdi

  *a3 = 0LL;
  v4 = (char *)this - 160;
  *a4 = 0;
  v6 = -2147024809;
  v7 = CEdgeUiManager::_IndexFromEdgeInput((__int64)this - 160, a2);
  v8 = v7;
  if ( v7 == 2 || v7 == 8 )
  {
    v6 = CEdgeUiManager::_AcquireInvokerForComponent(v4, 5LL, &GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef, a3);
    if ( v6 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0q_EventWriteTransfer(
        (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (__int64)&EdgeUi_Invoke_Continuous_ExtendedStart,
        dword_1804CFB78[v8]);
  }
  return (unsigned int)v6;
}
