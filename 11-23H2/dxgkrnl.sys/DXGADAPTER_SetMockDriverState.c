/*
 * XREFs of ?DXGADAPTER_SetMockDriverState@@YAXPEAVDXGADAPTER@@W4_MOCKDRIVERSTATE_VIOLATION@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetMockDriverState@MOCKDRIVERSTATE@@QEAAXW4_MOCKDRIVERSTATE_VIOLATION@@PEAX@Z
 */

void __fastcall DXGADAPTER_SetMockDriverState(__int64 a1, int a2, unsigned int *a3)
{
  MOCKDRIVERSTATE::SetMockDriverState(*(__int64 **)(a1 + 4728), a2, a3);
}
