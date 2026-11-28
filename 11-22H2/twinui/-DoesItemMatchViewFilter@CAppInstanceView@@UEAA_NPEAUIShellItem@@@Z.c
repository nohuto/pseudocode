/*
 * XREFs of ?DoesItemMatchViewFilter@CAppInstanceView@@UEAA_NPEAUIShellItem@@@Z @ 0x1802FB770
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAUIPropertyInfoProvider@@PEAUIQueryContinue@@@Z @ 0x1802FB88C (-DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAU.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x1802FF38C (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall CAppInstanceView::DoesItemMatchViewFilter(CAppInstanceView *this, struct IShellItem *a2)
{
  char v4; // si
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  __int64 v6; // rbx
  int (__fastcall *v7)(__int64, __int64, GUID *, struct IPropertyStore **); // rdi
  struct IPropertyInfoProvider *v8; // r9
  struct IQueryContinue *v10; // [rsp+20h] [rbp-28h]
  struct IPropertyStore *v11; // [rsp+60h] [rbp+18h] BYREF
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0;
  if ( !(unsigned int)IShellItem_IsFolder(a2) )
  {
    v12 = 0LL;
    v11 = 0LL;
    if ( !*((_QWORD *)this + 26)
      || (QueryInterface = a2->lpVtbl->QueryInterface,
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12),
          ((int (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
            a2,
            &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
            &v12) >= 0)
      && (v6 = v12,
          v7 = *(int (__fastcall **)(__int64, __int64, GUID *, struct IPropertyStore **))(*(_QWORD *)v12 + 64LL),
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11),
          v7(v6, 8LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v11) >= 0)
      && (unsigned int)DoesPropertyStoreMatchFilter(v11, *((struct IFilterCondition **)this + 26), a2, v8, v10) )
    {
      v4 = 1;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  }
  return v4;
}
