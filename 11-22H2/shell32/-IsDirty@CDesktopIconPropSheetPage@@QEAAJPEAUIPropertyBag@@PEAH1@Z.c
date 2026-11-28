/*
 * XREFs of ?IsDirty@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@PEAH1@Z @ 0x1805F3978
 * Callers:
 *     ?_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1806195A0 (-_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopIconPropSheetPage::IsDirty(
        CDesktopIconPropSheetPage *this,
        struct IPropertyBag *a2,
        int *a3,
        int *a4)
{
  wchar_t **v6; // rbx
  int v7; // edi
  __int64 v8; // r13
  unsigned int v9; // ebp
  wchar_t **v10; // r12
  HRESULT v11; // eax
  int v12; // ecx
  int *v13; // r15
  _DWORD *v14; // rbx
  unsigned int v15; // edi
  BOOL value; // [rsp+30h] [rbp-F8h] BYREF
  __int64 v18; // [rsp+38h] [rbp-F0h]
  IPropertyBag *propBag; // [rsp+40h] [rbp-E8h]
  int *v20; // [rsp+48h] [rbp-E0h]
  WCHAR propName[64]; // [rsp+50h] [rbp-D8h] BYREF

  v20 = a4;
  propBag = a2;
  if ( !a3 || !a4 )
    return 2147500035LL;
  v6 = off_180710340;
  *a3 = 0;
  v7 = 0;
  v8 = 0LL;
  do
  {
    if ( (__int64)v6 > (__int64)off_180710348 )
      break;
    v9 = 0;
    v18 = 0LL;
    v10 = &off_180710368;
    while ( v9 < 6 )
    {
      v7 = StringCchPrintfW(propName, 59LL, L"%s%s", *v6, *v10);
      if ( v7 >= 0 )
      {
        v11 = PSPropertyBag_ReadBOOL(propBag, propName, &value);
        v12 = value;
        if ( v11 < 0 )
          v12 = 0;
        value = v12;
        if ( *((_DWORD *)this + v8 + v18 + 1323) != v12 )
        {
          *a3 = 1;
          break;
        }
      }
      ++v18;
      ++v9;
      v10 += 4;
      if ( v7 < 0 )
        break;
    }
    ++v6;
    v8 += 6LL;
  }
  while ( v7 >= 0 );
  v13 = v20;
  v14 = (_DWORD *)((char *)this + 536);
  v15 = 0;
  *v20 = 0;
  while ( v14[131] == *v14 && !StrCmpIW((PCWSTR)this + 524 * (int)v15 + 270, (PCWSTR)this + 524 * (int)v15 + 8) )
  {
    ++v15;
    v14 += 262;
    if ( v15 >= 5 )
      goto LABEL_21;
  }
  *v13 = 1;
LABEL_21:
  if ( *((_DWORD *)this + 1341) )
    *a3 = 1;
  return 0LL;
}
