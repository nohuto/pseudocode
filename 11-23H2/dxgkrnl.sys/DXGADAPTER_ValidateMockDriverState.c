/*
 * XREFs of ?DXGADAPTER_ValidateMockDriverState@@YAXPEAVDXGADAPTER@@W4_MOCKDRIVERSTATE_VIOLATION@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ValidateMockDriverState@MOCKDRIVERSTATE@@QEAAXW4_MOCKDRIVERSTATE_VIOLATION@@PEAX@Z
 */

void __fastcall DXGADAPTER_ValidateMockDriverState(__int64 a1, int a2, struct _MOCKDRIVERSTATE_VALIDATE_FBR *a3)
{
  MOCKDRIVERSTATE::ValidateMockDriverState(*(MOCKDRIVERSTATE **)(a1 + 4728), a2, a3);
}
