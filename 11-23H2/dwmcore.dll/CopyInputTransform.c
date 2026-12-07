/*
 * XREFs of ?CopyInputTransform@@YAXAEBVCMILMatrix@@PEAUtagINPUT_TRANSFORM@@@Z
 * Callers:
 *     ?PostSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?s_HitTestRequest@CInputManager@@SAHPEAUtagDITCALLBACKSTRUCT@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CopyInputTransform(struct tagINPUT_TRANSFORM *a1, struct tagINPUT_TRANSFORM *a2)
{
  *a2 = *a1;
}
