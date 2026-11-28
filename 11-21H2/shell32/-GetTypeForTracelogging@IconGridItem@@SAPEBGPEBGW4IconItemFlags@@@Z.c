/*
 * XREFs of ?GetTypeForTracelogging@IconGridItem@@SAPEBGPEBGW4IconItemFlags@@@Z @ 0x180604248
 * Callers:
 *     ?ToString@IconGridItem@@QEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180604F80 (-ToString@IconGridItem@@QEBAJAEAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEA.c)
 * Callees:
 *     <none>
 */

const WCHAR *__fastcall IconGridItem::GetTypeForTracelogging(const WCHAR *a1, char a2)
{
  LPWSTR ExtensionW; // rax
  const wchar_t *v4; // rcx

  if ( (a2 & 2) != 0 )
    return L"folder";
  ExtensionW = PathFindExtensionW(a1);
  v4 = L"no_ext";
  if ( *ExtensionW )
    return ExtensionW;
  return v4;
}
