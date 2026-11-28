/*
 * XREFs of ?_GetIconPath@CBackPropSheetPage@@IEAAJAEBU_GUID@@PEBGHPEAGI@Z @ 0x180619260
 * Callers:
 *     ?Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x180618410 (-Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 */

__int64 __fastcall CBackPropSheetPage::_GetIconPath(
        CBackPropSheetPage *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        unsigned __int16 *a5)
{
  unsigned int v8; // esi
  const WCHAR *v9; // r15
  const GUID **v10; // rdi
  unsigned int v11; // ebx
  int v13; // [rsp+20h] [rbp-28h]

  v8 = -2147467259;
  v9 = &pszStart;
  v10 = (const GUID **)&off_1807106A0;
  if ( StrCmpICW(L"DefaultValue", a3) )
    v9 = a3;
  v11 = 0;
  while ( !IsEqualGUID(*v10, a2) || StrCmpIW(v9, (PCWSTR)&unk_1807106A8 + 32 * (__int64)(int)v11) )
  {
    ++v11;
    v10 += 8;
    if ( v11 >= 5 )
      return v8;
  }
  v13 = *((_DWORD *)this + 262 * (int)v11 + 275);
  return (unsigned int)StringCchPrintfW(a5, 260LL, L"%s,%d", (char *)this + 1048 * (int)v11 + 580, v13);
}
