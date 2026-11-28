/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_780f29b8d7369380de5c7a3be4b56d6e___::_scalar_deleting_destructor_ @ 0x1800152E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E2F0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_780f29b8d7369380de5c7a3be4b56d6e___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(a1 + 24);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
