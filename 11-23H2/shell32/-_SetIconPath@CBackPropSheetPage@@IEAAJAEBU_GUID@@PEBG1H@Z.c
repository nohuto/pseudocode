/*
 * XREFs of ?_SetIconPath@CBackPropSheetPage@@IEAAJAEBU_GUID@@PEBG1H@Z @ 0x18061A2C8
 * Callers:
 *     ?Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x180618890 (-Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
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
  v12 = (const GUID **)&off_1807106A0;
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
    if ( !(unsigned int)SHExpandEnvironmentStringsW(*(GUID **)((char *)&off_1807106A0 + v15 + 48), v19, 260LL) )
      StringCchCopyW(v19, 260LL, *(char **)((char *)&off_1807106A0 + v15 + 48));
    a5 = *(_DWORD *)((char *)&off_1807106A0 + v15 + 56);
    a4 = (unsigned __int16 *)v19;
  }
  StringCchCopyW((char *)this + 1048 * v14 + 580, 260LL, (char *)a4);
  v9 = 0;
  *((_DWORD *)this + 262 * v14 + 275) = a5;
  return v9;
}
