/*
 * XREFs of ?IsPresenterView@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPresenterView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z
 */

__int64 __fastcall CProjectionManager::IsPresenterView(RTL_SRWLOCK *this, struct IUnknown *a2, int *a3)
{
  BOOL IsPresenterView; // ecx
  __int64 result; // rax

  IsPresenterView = CProjectingAppList::IsPresenterView(this + 8, a2);
  result = 0LL;
  *a3 = IsPresenterView;
  return result;
}
