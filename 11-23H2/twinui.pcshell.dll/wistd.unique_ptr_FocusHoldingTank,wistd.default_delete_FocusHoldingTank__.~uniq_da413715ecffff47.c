/*
 * XREFs of ??1?$unique_ptr@VFocusHoldingTank@@U?$default_delete@VFocusHoldingTank@@@wistd@@@wistd@@QEAA@XZ
 * Callers:
 *     ?ShowStartView@XamlLauncherState@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 *     _XamlLauncher::XamlLauncher_::_1_::dtor$3
 * Callees:
 *     ??1FocusHoldingTank@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall wistd::unique_ptr<FocusHoldingTank,wistd::default_delete<FocusHoldingTank>>::~unique_ptr<FocusHoldingTank,wistd::default_delete<FocusHoldingTank>>(
        FocusHoldingTank **a1,
        char a2)
{
  FocusHoldingTank *v2; // rbx

  v2 = *a1;
  *a1 = 0LL;
  if ( v2 )
  {
    FocusHoldingTank::~FocusHoldingTank(v2, a2);
    operator delete(v2);
  }
}
