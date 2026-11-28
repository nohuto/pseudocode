/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4419c9350551c73a5de6550ccc9e9de2___::_CTaskWrapper__lambda_4419c9350551c73a5de6550ccc9e9de2___ @ 0x1800B5F0C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4419c9350551c73a5de6550ccc9e9de2___::_scalar_deleting_destructor_ @ 0x1800B60A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4419c9350551c73a5de6550ccc9e9de2___--_scala.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4419c9350551c73a5de6550ccc9e9de2___::_CTaskWrapper__lambda_4419c9350551c73a5de6550ccc9e9de2___(
        __int64 a1)
{
  __int64 result; // rax

  result = Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)(a1 + 32));
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
