/*
 * XREFs of ?_GetItemAt@@YAJPEAUIObjectArray@@IPEAPEAUIShellItem@@@Z @ 0x180325AF8
 * Callers:
 *     ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z @ 0x180326568 (-_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CB0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall _GetItemAt(struct IObjectArray *a1, unsigned int a2, struct IShellItem **a3)
{
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rbx
  int v7; // ebx
  __int64 (__fastcall ***v8)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall ***v11)(_QWORD, GUID *, struct IShellItem **); // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  v11 = 0LL;
  GetAt = a1->lpVtbl->GetAt;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v11);
  v7 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, struct IShellItem **)))GetAt)(
         a1,
         a2,
         &GUID_00000000_0000_0000_c000_000000000046,
         &v11);
  if ( v7 >= 0 )
  {
    v7 = (**v11)(v11, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a3);
    if ( v7 < 0 )
    {
      v12 = 0LL;
      v8 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v11;
      v9 = (__int64 (__fastcall *)(_QWORD, GUID *, __int64 *))**v11;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      v7 = v9(v8, &GUID_908075ae_1b69_4112_8126_42aa8074cddc, &v12);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, struct IShellItem **))(*(_QWORD *)v12 + 32LL))(v12, a3);
        if ( v7 >= 0 && !*a3 )
          v7 = -2147467259;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v11);
  return (unsigned int)v7;
}
