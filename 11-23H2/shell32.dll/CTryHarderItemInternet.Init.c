/*
 * XREFs of ?Init@CTryHarderItemInternet@@QEAAJW4TRYHARDERSCOPES@@PEBG1@Z
 * Callers:
 *     CreateTryHarderItemInternet
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?_GetDefaultBrowserTooltipAndIconIndex@CTryHarderItemInternet@@AEAAJPEAPEAGPEAH@Z
 *     ?Init@CTryHarderItem@@QEAAJW4TRYHARDERSCOPES@@IPEBG11PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CTryHarderItemInternet::Init(__int64 a1, __int64 a2, char *a3, WCHAR *a4)
{
  int v5; // ebp
  unsigned __int64 v7; // r9
  int DefaultBrowserTooltipAndIconIndex; // edi
  CTryHarderItemInternet *v9; // rcx
  WCHAR *v10; // r9
  void *v11; // rbx
  int v13; // [rsp+40h] [rbp-468h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-460h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-458h] BYREF
  WCHAR v16[264]; // [rsp+260h] [rbp-248h] BYREF

  v5 = a2;
  if ( !a3 )
  {
    goto LABEL_12;
  }
  v7 = -1LL;
  do
  {
    ++v7;
  }
  while ( *(_WORD *)&a3[2 * v7] );
  DefaultBrowserTooltipAndIconIndex = _AllocStringWorker<CTLocalAllocPolicy>(
                                        a1,
                                        a2,
                                        a3,
                                        v7,
                                        1LL,
                                        (STRSAFE_LPWSTR *)(a1 + 72));
  if ( DefaultBrowserTooltipAndIconIndex >= 0 )
  {
LABEL_12:
    LoadStringW(g_hinst, 0x5B3Bu, Buffer, 260);
    DefaultBrowserTooltipAndIconIndex = CTryHarderItemInternet::_GetDefaultBrowserTooltipAndIconIndex(
                                          v9,
                                          (char **)&pv,
                                          &v13);
    if ( DefaultBrowserTooltipAndIconIndex >= 0 )
    {
      LoadStringW(g_hinst, 0x5B3Cu, v16, 260);
      v10 = Buffer;
      if ( a4 )
      {
        v10 = a4;
      }
      v11 = pv;
      DefaultBrowserTooltipAndIconIndex = CTryHarderItem::Init(a1, v5, v13, v10, v10, (const WCHAR *)pv, 0LL);
      CoTaskMemFree(v11);
    }
  }
  return (unsigned int)DefaultBrowserTooltipAndIconIndex;
}
