/*
 * XREFs of ?_SetIconPath@CBackPropSheetPage@@IEAAJAEBU_GUID@@PEBG1H@Z @ 0x18061AD18
 * Callers:
 *     ?Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x1806192E0 (-Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CBackPropSheetPage::_SetIconPath(
        CBackPropSheetPage *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        int a5)
{
  const GUID *v5; // r15
  unsigned int v9; // ebp
  const WCHAR *v10; // r13
  signed int v11; // esi
  const GUID **v12; // r14
  __int64 v13; // r9
  __int64 v14; // r15
  __int64 v15; // rbx
  char v19[528]; // [rsp+30h] [rbp-258h] BYREF

  v5 = a2;
  v9 = -2147467259;
  v10 = &pszStart;
  v11 = 0;
  v12 = (const GUID **)&off_180710550;
  if ( StrCmpICW(L"DefaultValue", a3) )
    v10 = a3;
  while ( !IsEqualGUID(*v12, v5) )
  {
LABEL_6:
    ++v11;
    v12 += 8;
    if ( (unsigned int)v11 >= 5 )
      return v9;
  }
  v14 = v11;
  v15 = (__int64)v11 << 6;
  if ( StrCmpIW(v10, (PCWSTR)(v15 + v13 + 8)) )
  {
    v5 = a2;
    goto LABEL_6;
  }
  if ( !a4 || !*a4 )
  {
    if ( !(unsigned int)SHExpandEnvironmentStringsW(*(GUID **)((char *)&off_180710550 + v15 + 48), v19, 260LL) )
      StringCchCopyW(v19, 260LL, *(char **)((char *)&off_180710550 + v15 + 48));
    a5 = *(_DWORD *)((char *)&off_180710550 + v15 + 56);
    a4 = (unsigned __int16 *)v19;
  }
  StringCchCopyW((char *)this + 1048 * v14 + 580, 260LL, (char *)a4);
  v9 = 0;
  *((_DWORD *)this + 262 * v14 + 275) = a5;
  return v9;
}
