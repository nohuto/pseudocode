/*
 * XREFs of ?EndSubItemEdit@CSummaryPage@@UEAAJHHHPEAUIPropertyControl@@@Z @ 0x1803A47D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x1800412F8 (-IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetItemData@CSummaryPage@@AEAAJHPEAPEAUPROPLISTVIEWDATA@@@Z @ 0x1803A5728 (-_GetItemData@CSummaryPage@@AEAAJHPEAPEAUPROPLISTVIEWDATA@@@Z.c)
 */

__int64 __fastcall CSummaryPage::EndSubItemEdit(
        CSummaryPage *this,
        int a2,
        __int64 a3,
        int a4,
        struct IPropertyControl *a5)
{
  WPARAM v6; // r14
  IUnknown **v8; // rbx
  HWND v9; // rcx
  HWND v10; // rbx
  HWND Parent; // rax
  LPVOID pv; // [rsp+30h] [rbp-71h] BYREF
  IUnknown *v14; // [rsp+38h] [rbp-69h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-61h] BYREF
  LPARAM lParam; // [rsp+50h] [rbp-51h] BYREF
  int v17; // [rsp+58h] [rbp-49h]
  LPVOID v18; // [rsp+68h] [rbp-39h]
  int v19; // [rsp+B0h] [rbp+Fh] BYREF
  PROPVARIANT pvar; // [rsp+B8h] [rbp+17h] BYREF

  v6 = a2;
  (*(void (__fastcall **)(struct IPropertyControl *))(*(_QWORD *)a5 + 104LL))(a5);
  if ( !a4
    && (*(int (__fastcall **)(struct IPropertyControl *, int *))(*(_QWORD *)a5 + 152LL))(a5, &v19) >= 0
    && v19
    && (int)CSummaryPage::_GetItemData((CSummaryPage *)((char *)this - 16), v6, (struct PROPLISTVIEWDATA **)&pv) >= 0
    && (*(int (__fastcall **)(struct IPropertyControl *, GUID *, IUnknown **))(*(_QWORD *)a5 + 128LL))(
         a5,
         &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
         &v14) >= 0 )
  {
    if ( (*(int (__fastcall **)(struct IPropertyControl *, GUID *, IUnknown **))(*(_QWORD *)a5 + 128LL))(
           a5,
           &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
           &punk) >= 0 )
    {
      v8 = (IUnknown **)pv;
      IUnknown_Set((IUnknown **)pv + 3, punk);
      IUnknown_Set(v8 + 2, v14);
      *((_BYTE *)v8 + 40) = 1;
      memset(&pvar, 0, sizeof(pvar));
      if ( (int)IUnknown_GetPropVariant(v14, &pvar) >= 0 )
      {
        if ( ((int (__fastcall *)(IUnknown *, PROPVARIANT *, _QWORD, LPVOID *))(*v8)->lpVtbl[7].AddRef)(
               *v8,
               &pvar,
               0LL,
               &pv) >= 0 )
        {
          v9 = (HWND)*((_QWORD *)this + 9);
          v18 = pv;
          v17 = 1;
          SendMessageW(v9, 0x1074u, v6, (LPARAM)&lParam);
          CoTaskMemFree(pv);
        }
        PropVariantClear(&pvar);
      }
      v10 = (HWND)*((_QWORD *)this + 8);
      Parent = GetParent(v10);
      SendMessageW(Parent, 0x468u, (WPARAM)v10, 0LL);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    ((void (__fastcall *)(IUnknown *))v14->lpVtbl->Release)(v14);
  }
  return 0LL;
}
