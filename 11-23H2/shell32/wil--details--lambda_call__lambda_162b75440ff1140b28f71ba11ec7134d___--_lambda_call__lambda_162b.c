/*
 * XREFs of wil::details::lambda_call__lambda_162b75440ff1140b28f71ba11ec7134d___::_lambda_call__lambda_162b75440ff1140b28f71ba11ec7134d___ @ 0x180157840
 * Callers:
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z @ 0x18060ECB0 (-SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z.c)
 *     _CDesktopWallpaper::SetSpotlightCollection_::_1_::dtor$2 @ 0x18060F08D (_CDesktopWallpaper--SetSpotlightCollection_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::lambda_call__lambda_162b75440ff1140b28f71ba11ec7134d___::_lambda_call__lambda_162b75440ff1140b28f71ba11ec7134d___(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    result = *a1;
    *((_BYTE *)a1 + 8) = 0;
    _InterlockedExchange((volatile __int32 *)(result + 1112), 0);
  }
  return result;
}
