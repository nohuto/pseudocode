/*
 * XREFs of ?UnsubscribeFromServices@CShellExperienceDispatcher@@UEAAJPEAUIServiceProvider@@@Z @ 0x180093930
 * Callers:
 *     <none>
 * Callees:
 *     ?Close@CShellExperienceDispatcher@@UEAAJXZ @ 0x180039640 (-Close@CShellExperienceDispatcher@@UEAAJXZ.c)
 */

__int64 __fastcall CShellExperienceDispatcher::UnsubscribeFromServices(RTL_SRWLOCK *this, struct IServiceProvider *a2)
{
  CShellExperienceDispatcher::Close(this + 12);
  return 0LL;
}
