/*
 * XREFs of ??1MenuStateOwnerLockxxxUnlock@@QEAA@XZ
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock(MenuStateOwnerLockxxxUnlock *this)
{
  if ( *(_QWORD *)this )
  {
    if ( qword_1C028D688 )
    {
      qword_1C028D688();
    }
  }
}
