/*
 * XREFs of ?IsPresenterView@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z @ 0x180351EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPresenterView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x180351DC8 (-IsPresenterView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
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
