/*
 * XREFs of ??4?$unique_ptr@VFocusHoldingTank@@U?$default_delete@VFocusHoldingTank@@@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 * Callers:
 *     ?ShowStartView@XamlLauncherState@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 * Callees:
 *     ??1FocusHoldingTank@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

FocusHoldingTank **__fastcall wistd::unique_ptr<FocusHoldingTank,wistd::default_delete<FocusHoldingTank>>::operator=(
        FocusHoldingTank **a1,
        FocusHoldingTank **a2)
{
  FocusHoldingTank *v2; // rax
  FocusHoldingTank *v4; // rdi

  v2 = *a2;
  *a2 = 0LL;
  v4 = *a1;
  *a1 = v2;
  if ( v4 )
  {
    FocusHoldingTank::~FocusHoldingTank(v4, (char)a2);
    operator delete(v4);
  }
  return a1;
}
