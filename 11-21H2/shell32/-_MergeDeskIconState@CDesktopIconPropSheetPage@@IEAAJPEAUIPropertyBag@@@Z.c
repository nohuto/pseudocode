/*
 * XREFs of ?_MergeDeskIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z @ 0x1805591D0
 * Callers:
 *     ?OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z @ 0x180568180 (-OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

int __fastcall CDesktopIconPropSheetPage::_MergeDeskIconState(CDesktopIconPropSheetPage *this, struct IPropertyBag *a2)
{
  int result; // eax
  wchar_t **v3; // rbx
  __int64 v4; // rsi
  unsigned int v7; // edi
  wchar_t **v8; // r14
  __int64 v9; // rbp
  WCHAR propName[64]; // [rsp+30h] [rbp-B8h] BYREF

  result = 0;
  v3 = off_18065C298;
  v4 = 0LL;
  do
  {
    if ( (__int64)v3 > (__int64)off_18065C2A0 )
      break;
    v7 = 0;
    v8 = &off_18065C428;
    v9 = 0LL;
    do
    {
      if ( v7 >= 6 )
        break;
      result = StringCchPrintfW(propName, 59LL, L"%s%s", *v3, *v8);
      if ( result >= 0 )
        result = PSPropertyBag_WriteBOOL(a2, propName, *((_DWORD *)this + v4 + v9 + 1323));
      ++v7;
      ++v9;
      v8 += 4;
    }
    while ( result >= 0 );
    ++v3;
    v4 += 6LL;
  }
  while ( result >= 0 );
  return result;
}
