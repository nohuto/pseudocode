/*
 * XREFs of ?_LoadDesktopOptionsState@CBackPropSheetPage@@IEAAJXZ @ 0x180619790
 * Callers:
 *     ?_LoadState@CBackPropSheetPage@@IEAAJXZ @ 0x180619AD0 (-_LoadState@CBackPropSheetPage@@IEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     IsNonEnumPolicySet @ 0x18039C3DC (IsNonEnumPolicySet.c)
 */

__int64 __fastcall CBackPropSheetPage::_LoadDesktopOptionsState(CBackPropSheetPage *this)
{
  CBackPropSheetPage *v1; // rbx
  __int64 i; // rdi
  unsigned int v3; // ebp
  _DWORD *v4; // rsi
  _DWORD *v5; // rbx
  __int64 v6; // r15
  __int64 v7; // r12
  __int64 v8; // r14
  BOOL BoolValueFromHKCUHKLM; // eax
  DWORD pcbData[4]; // [rsp+40h] [rbp-468h] BYREF
  WCHAR pszKey[264]; // [rsp+50h] [rbp-458h] BYREF
  WCHAR pwszKey[264]; // [rsp+260h] [rbp-248h] BYREF

  v1 = this;
  for ( i = 0LL; i <= 1; ++i )
  {
    StringCchPrintfW(
      pszKey,
      260LL,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\HideDesktopIcons\\%s",
      off_1807105C8[i]);
    v3 = 0;
    v4 = &unk_1807105F8;
    v5 = (_DWORD *)((char *)v1 + 48 * i + 5300);
    v6 = -4 - 48 * i;
    v7 = 44 - 48 * i;
    do
    {
      v8 = *((_QWORD *)v4 - 2);
      if ( !*v5 )
      {
        BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(pszKey, *((PCWSTR *)v4 - 2), 0);
        *v5 = 0;
        *(v5 - 1) = BoolValueFromHKCUHKLM;
      }
      if ( *v4 && i == 1 )
      {
        pcbData[0] = 4;
        StringCchPrintfW(
          pwszKey,
          260LL,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CLSID\\%s\\ShellFolder",
          v8);
        if ( SHRegGetValueFromHKCUHKLM(pwszKey, L"Attributes", 0xFFFF, 0LL, (char *)this + 8 * (int)v3 + 5396, pcbData) )
          v5[12] = 0;
        if ( (v5[12] & 0x100000) != 0 )
        {
          *(_DWORD *)((char *)v5 + v6) = 1;
          *(_DWORD *)((char *)v5 + v7) = 1;
        }
      }
      if ( v4[1] && i == 1 && (unsigned int)IsNonEnumPolicySet(*((_QWORD *)v4 - 1)) )
      {
        *(_DWORD *)((char *)v5 + 100 - 48 * i) = 1;
        *(_DWORD *)((char *)v5 + v6) = 1;
        *(_DWORD *)((char *)v5 + v7) = 1;
      }
      ++v3;
      v5 += 2;
      v4 += 8;
    }
    while ( v3 < 6 );
    v1 = this;
  }
  return 0LL;
}
