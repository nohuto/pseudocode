/*
 * XREFs of ?OnPreViewCreated@CPickerController@@UEAAJPEAUIShellView@@@Z @ 0x180322D00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x1803218F4 (-GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterConditi.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPickerController::OnPreViewCreated(CPickerController *this, struct IShellView *a2)
{
  HRESULT (__stdcall *QueryInterface)(IShellView *, const IID *const, void **); // rbx
  HRESULT (__stdcall *v5)(IShellView *, const IID *const, void **); // rbx
  __int64 v7; // [rsp+48h] [rbp+28h] BYREF
  __int64 v8; // [rsp+50h] [rbp+30h] BYREF
  __int64 v9; // [rsp+58h] [rbp+38h] BYREF

  v9 = 0LL;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  if ( ((int (__fastcall *)(struct IShellView *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_a5da0c32_4f6c_4aaa_a6bc_a7c1fe27a059,
         &v9) >= 0 )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    if ( (int)CViewFilterFactory::GetViewFilterCondition(
                (CPickerController *)((char *)this + 312),
                (const struct _GUID *)0x389,
                &v7) >= 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 24LL))(v9, v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  }
  v8 = 0LL;
  v5 = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
  if ( ((int (__fastcall *)(struct IShellView *, GUID *, __int64 *))v5)(
         a2,
         &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
         &v8) >= 0 )
    (*(void (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)v8 + 216LL))(v8, (char *)this + 804, 1LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return 0LL;
}
