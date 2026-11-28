/*
 * XREFs of ?_RowClicked@CSharePointView@@AEAAHPEAUIHTMLElement@@H@Z @ 0x18056DC9C
 * Callers:
 *     ?_OnClickEvent@CSharePointView@@AEAAJHPEAUtagVARIANT@@@Z @ 0x18056D324 (-_OnClickEvent@CSharePointView@@AEAAJHPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_SelectRow@CSharePointView@@AEAAXJH@Z @ 0x18056DFA8 (-_SelectRow@CSharePointView@@AEAAXJH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSharePointView::_RowClicked(CSharePointView *this, struct IHTMLElement *a2, int a3)
{
  struct IHTMLElement *v4; // rdi
  unsigned int v6; // ebx
  int v7; // r14d
  __int64 v8; // rax
  __int64 *v10; // [rsp+20h] [rbp-40h] BYREF
  struct IHTMLElement *v11; // [rsp+28h] [rbp-38h] BYREF
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  int v13; // [rsp+38h] [rbp-28h] BYREF
  LPCWSTR pszStr1; // [rsp+40h] [rbp-20h] BYREF
  BSTR bstrString; // [rsp+48h] [rbp-18h] BYREF

  v4 = a2;
  v6 = 0;
  v7 = 0;
  v13 = -1;
  pszStr1 = 0LL;
  ((void (__fastcall *)(struct IHTMLElement *))a2->lpVtbl->AddRef)(a2);
  while ( ((int (__fastcall *)(struct IHTMLElement *, LPCWSTR *))v4->lpVtbl->get_tagName)(v4, &pszStr1) >= 0 )
  {
    if ( !pszStr1 )
      goto LABEL_22;
    if ( !StrCmpICW(pszStr1, L"TR")
      || ((int (__fastcall *)(struct IHTMLElement *, struct IHTMLElement **))v4->lpVtbl->get_parentElement)(v4, &v11) < 0
      || !v11 )
    {
      break;
    }
    ((void (__fastcall *)(struct IHTMLElement *))v4->lpVtbl->Release)(v4);
    v4 = v11;
    SysFreeString((BSTR)pszStr1);
    pszStr1 = 0LL;
  }
  if ( !pszStr1 || StrCmpICW(pszStr1, L"TR") )
    goto LABEL_22;
  bstrString = 0LL;
  if ( ((int (__fastcall *)(struct IHTMLElement *, BSTR *))v4->lpVtbl->get_id)(v4, &bstrString) >= 0 && bstrString )
  {
    if ( ((__int64 (__fastcall *)(struct IHTMLElement *, GUID *, __int64 *))v4->lpVtbl->QueryInterface)(
           v4,
           &GUID_3050f23c_98b5_11cf_bb82_00aa00bdce0b,
           &v12) >= 0
      && v12 )
    {
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 152LL))(v12, &v13);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    v6 = 1;
    if ( v13 == *((_DWORD *)this + 470) && !a3 )
      v7 = 1;
  }
  else
  {
    v6 = 0;
  }
  SysFreeString(bstrString);
  if ( v6 )
  {
    *((_DWORD *)this + 470) = v13;
    goto LABEL_23;
  }
  if ( !v7 )
LABEL_22:
    CSharePointView::_SelectRow(this, *((_DWORD *)this + 470), 0);
LABEL_23:
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 **))this + 237))(
         *((_QWORD *)this + 237),
         &GUID_000214f1_0000_0000_c000_000000000046,
         &v10) >= 0 )
  {
    v8 = *v10;
    if ( a3 )
      (*(void (__fastcall **)(__int64 *, CSharePointView *))(v8 + 24))(v10, this);
    else
      (*(void (__fastcall **)(__int64 *, CSharePointView *, __int64))(v8 + 32))(v10, this, 2LL);
    (*(void (__fastcall **)(__int64 *))(*v10 + 16))(v10);
  }
  ((void (__fastcall *)(struct IHTMLElement *))v4->lpVtbl->Release)(v4);
  SysFreeString((BSTR)pszStr1);
  return v6;
}
