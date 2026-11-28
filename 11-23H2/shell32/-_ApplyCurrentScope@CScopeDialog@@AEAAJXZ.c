/*
 * XREFs of ?_ApplyCurrentScope@CScopeDialog@@AEAAJXZ @ 0x18028DFC8
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x180290630 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 *     ?_UpdateScopeEnumAndBasket@CScopeDialog@@AEAAJH@Z @ 0x18029169C (-_UpdateScopeEnumAndBasket@CScopeDialog@@AEAAJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_DisplayNewScope@CScopeDialog@@AEAAJXZ @ 0x18028E714 (-_DisplayNewScope@CScopeDialog@@AEAAJXZ.c)
 */

__int64 __fastcall CScopeDialog::_ApplyCurrentScope(HWND *this)
{
  char *v1; // rsi
  HRESULT v3; // edi
  _DWORD *v4; // rax
  HWND DlgItem; // rax
  HWND v6; // rax
  LPVOID v8; // [rsp+30h] [rbp-18h] BYREF

  v1 = (char *)(this + 19);
  if ( this[19]
    || (v3 = CoCreateInstance(
               &GUID_6746c347_576b_4f73_9012_cdfeea251bc4,
               0LL,
               1u,
               &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
               &v8),
        v3 >= 0)
    && (v3 = (*(__int64 (__fastcall **)(LPVOID, GUID *, char *))(*(_QWORD *)v8 + 24LL))(
               v8,
               &GUID_801cc45e_43ce_4774_b22d_f557f090d81c,
               v1),
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8),
        v3 >= 0)
    && (v4 = this[20]) != 0LL
    && *v4 )
  {
    DlgItem = GetDlgItem(this[6], 1);
    EnableWindow(DlgItem, 1);
    v6 = GetDlgItem(this[6], 265);
    EnableWindow(v6, 1);
    return (unsigned int)CScopeDialog::_DisplayNewScope((CScopeDialog *)this);
  }
  return (unsigned int)v3;
}
