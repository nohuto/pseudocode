/*
 * XREFs of ?second@?$__compressed_pair@PEAU_TOKEN_USER@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAAEAU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@XZ @ 0x1800986C8
 * Callers:
 *     GetSidStringFromToken @ 0x18001D95C (GetSidStringFromToken.c)
 *     ?GetGutterRects@TabletModeController@@UEAAJPEAIPEAPEAUtagRECT@@@Z @ 0x1803DA500 (-GetGutterRects@TabletModeController@@UEAAJPEAIPEAPEAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::__compressed_pair<_TOKEN_USER *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::second(
        __int64 a1)
{
  return wistd::__compressed_pair_elem<wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,1,1>::__get(a1 + 8);
}
