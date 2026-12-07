/*
 * XREFs of ?reset@?$unique_ptr@VFocusHoldingTank@@U?$default_delete@VFocusHoldingTank@@@wistd@@@wistd@@QEAAXPEAVFocusHoldingTank@@@Z
 * Callers:
 *     ?UnsubscribeFromServices@XamlLauncher@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??1FocusHoldingTank@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall wistd::unique_ptr<FocusHoldingTank,wistd::default_delete<FocusHoldingTank>>::reset(
        FocusHoldingTank **a1,
        FocusHoldingTank *a2)
{
  FocusHoldingTank *v2; // rbx

  v2 = *a1;
  *a1 = a2;
  if ( v2 )
  {
    FocusHoldingTank::~FocusHoldingTank(v2, (char)a2);
    operator delete(v2);
  }
}
