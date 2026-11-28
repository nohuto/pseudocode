/*
 * XREFs of ?_MergeIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z @ 0x1805592BC
 * Callers:
 *     ?OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z @ 0x180568180 (-OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDesktopIconPropSheetPage::_MergeIconState(const WCHAR *this, struct IPropertyBag *a2)
{
  int v2; // ebx
  LPCWSTR *v3; // r14
  int v4; // r15d
  _DWORD *v5; // rdi
  unsigned int i; // esi
  __int64 (__fastcall ***v9)(_QWORD, GUID *, IPropertyBag **); // rcx
  __int64 v11; // [rsp+20h] [rbp-268h]
  IPropertyBag *propBag; // [rsp+30h] [rbp-258h] BYREF
  WCHAR value[264]; // [rsp+40h] [rbp-248h] BYREF

  v2 = 0;
  v3 = (LPCWSTR *)off_18065C3F0;
  v4 = 0;
  v5 = this + 530;
  for ( i = 0; i < 5; ++i )
  {
    if ( *v5 != *(v5 - 131) || StrCmpIW(&this[524 * i + 270], &this[524 * i + 8]) )
    {
      LODWORD(v11) = *v5;
      v2 = StringCchPrintfW(value, 260LL, L"%s,%d", &this[524 * i + 270], v11);
      if ( v2 >= 0 )
        v2 = PSPropertyBag_WriteStr(a2, *v3, value);
      v4 = 1;
    }
    v5 += 262;
    ++v3;
  }
  v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, IPropertyBag **))*((_QWORD *)this + 1);
  if ( v9 )
  {
    if ( v4 )
    {
      v2 = (**v9)(v9, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &propBag);
      if ( v2 >= 0 )
      {
        v2 = PSPropertyBag_WriteInt(propBag, L"Theme_CustomizeTheme", 0);
        ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
      }
    }
  }
  return (unsigned int)v2;
}
