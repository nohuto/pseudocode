/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a9005cedfc79e9258bf70649fd3120c6___::_scalar_deleting_destructor_ @ 0x1803F0DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x18006CE64 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a9005cedfc79e9258bf70649fd3120c6___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8

  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 40));
  Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((__int64 *)(a1 + 32), v4, v5);
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
