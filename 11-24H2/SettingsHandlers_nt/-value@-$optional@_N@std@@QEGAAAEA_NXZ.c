/*
 * XREFs of ?value@?$optional@_N@std@@QEGAAAEA_NXZ @ 0x1801DDBB4
 * Callers:
 *     ?IsVideoWallpaperSupported@Personalization@SystemSettings@@YA_NXZ @ 0x1801DCBC0 (-IsVideoWallpaperSupported@Personalization@SystemSettings@@YA_NXZ.c)
 * Callees:
 *     ?_Throw_bad_optional_access@std@@YAXXZ @ 0x18008F788 (-_Throw_bad_optional_access@std@@YAXXZ.c)
 */

__int64 __fastcall std::optional<bool>::value(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 1) )
    std::_Throw_bad_optional_access();
  return a1;
}
