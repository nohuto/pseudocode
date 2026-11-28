/*
 * XREFs of ?reset@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180216D7C
 * Callers:
 *     ?DisableSpotlightCollectionHelper@CModifiedState@@AEAAJXZ @ 0x180123F24 (-DisableSpotlightCollectionHelper@CModifiedState@@AEAAJXZ.c)
 *     ?_DisableSpotlightCollectionHelper@CDesktopWallpaper@@AEAAJ_N@Z @ 0x180130BB4 (-_DisableSpotlightCollectionHelper@CDesktopWallpaper@@AEAAJ_N@Z.c)
 *     ?_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000@Z @ 0x1801318A4 (-_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        void **a1,
        void *a2)
{
  void *v2; // rax

  v2 = *a1;
  *a1 = a2;
  if ( v2 )
    CoTaskMemFree(v2);
}
