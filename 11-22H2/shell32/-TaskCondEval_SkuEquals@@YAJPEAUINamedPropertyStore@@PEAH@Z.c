/*
 * XREFs of ?TaskCondEval_SkuEquals@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803DE9C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?SkuEquals@@YAJPEBGPEAH@Z @ 0x1803CA7C8 (-SkuEquals@@YAJPEBGPEAH@Z.c)
 *     INamedPropertyStore_GetString @ 0x180647108 (INamedPropertyStore_GetString.c)
 */

__int64 __fastcall TaskCondEval_SkuEquals(struct INamedPropertyStore *a1, int *a2)
{
  int String; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  String = INamedPropertyStore_GetString(a1, L"Sku", &pv);
  if ( String >= 0 )
  {
    String = SkuEquals((LPCWSTR)pv, a2);
    CoTaskMemFree(pv);
  }
  return (unsigned int)String;
}
