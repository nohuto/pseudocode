/*
 * XREFs of ?IsProjectedView@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z
 */

__int64 __fastcall CProjectionManager::IsProjectedView(RTL_SRWLOCK *this, struct IUnknown *a2, int *a3)
{
  BOOL v4; // ecx
  __int64 result; // rax

  v4 = CProjectingAppList::IsProjectedView(this + 8, a2) != 0;
  result = 0LL;
  *a3 = v4;
  return result;
}
