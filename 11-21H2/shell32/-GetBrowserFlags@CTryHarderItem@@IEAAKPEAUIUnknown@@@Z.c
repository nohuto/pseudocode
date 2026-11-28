/*
 * XREFs of ?GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z @ 0x1805966B0
 * Callers:
 *     ?OnInvoke@CTryHarderItemComputer@@UEAAJPEAUIUnknown@@@Z @ 0x1802981A0 (-OnInvoke@CTryHarderItemComputer@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z @ 0x180298290 (-OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?OnInvoke@CTryHarderItemFolderID@@UEAAJPEAUIUnknown@@@Z @ 0x180298470 (-OnInvoke@CTryHarderItemFolderID@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?OnInvoke@CTryHarderItemPinnedLibrary@@UEAAJPEAUIUnknown@@@Z @ 0x1802988F0 (-OnInvoke@CTryHarderItemPinnedLibrary@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?OnInvoke@CTryHarderItem@@UEAAJPEAUIUnknown@@@Z @ 0x180596770 (-OnInvoke@CTryHarderItem@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z @ 0x180595CA8 (-IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z.c)
 */

__int64 __fastcall CTryHarderItem::GetBrowserFlags(CTryHarderItem *this, struct IUnknown *a2)
{
  __int64 result; // rax

  result = 1LL;
  if ( a2 )
    return (unsigned int)IsCurrentTravelEntryAutoNavigated(a2, 0LL) != 0 ? 1048577 : 257;
  return result;
}
