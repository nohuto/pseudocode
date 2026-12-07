/*
 * XREFs of ?OnPlaceModeMoveToInitialPosition@CDragVisualAcc@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDropEffect@CDragVisualAcc@@UEAAXPEBG@Z
 */

void __fastcall CDragVisualAcc::OnPlaceModeMoveToInitialPosition(CDragVisualAcc *this)
{
  char *v1; // rdx

  v1 = (char *)*((_QWORD *)this + 13);
  if ( v1 )
  {
    CDragVisualAcc::SetDropEffect(this, v1);
  }
}
