/*
 * XREFs of ??1CAnimationClockCoordinator@@QEAA@XZ
 * Callers:
 *     ??1CDesktopManager@@EEAA@XZ
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

void __fastcall CAnimationClockCoordinator::~CAnimationClockCoordinator(CAnimationClockCoordinator *this)
{
  __int64 v1; // rdi
  CBaseObject *v3; // rcx

  v1 = 0LL;
  for ( *(_QWORD *)this = &CAnimationClockCoordinator::`vftable';
        (unsigned int)v1 < *((_DWORD *)this + 20);
        v1 = (unsigned int)(v1 + 1) )
  {
    v3 = *(CBaseObject **)(*((_QWORD *)this + 7) + 8 * v1);
    if ( v3 )
    {
      CBaseObject::Release(v3);
    }
  }
  DynArrayImpl<0>::~DynArrayImpl<0>((_QWORD *)this + 7);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
}
