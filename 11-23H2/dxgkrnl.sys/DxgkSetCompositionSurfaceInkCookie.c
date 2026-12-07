/*
 * XREFs of ?DxgkSetCompositionSurfaceInkCookie@@YAJPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DxgkSetCompositionSurfaceInkCookie(unsigned __int64 *a1, int a2)
{
  int v4; // ebx

  if ( (**(unsigned int (__fastcall ***)(unsigned __int64))a1[2])(a1[2]) == 1 )
  {
    v4 = CPushLock::AcquireLockExclusive(a1 + 6);
    if ( v4 >= 0 )
    {
      *((_DWORD *)a1 + 34) = a2;
      CPushLock::ReleaseLock((CPushLock *)(a1 + 6));
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v4;
}
