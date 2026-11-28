/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ee78f180898b8808c1ccabb7ce669aad___::_scalar_deleting_destructor_ @ 0x180098500
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E2F0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ee78f180898b8808c1ccabb7ce669aad___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)(a1 + 32));
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
