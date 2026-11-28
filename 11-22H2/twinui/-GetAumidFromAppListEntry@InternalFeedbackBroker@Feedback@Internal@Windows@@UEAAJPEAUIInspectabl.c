/*
 * XREFs of ?GetAumidFromAppListEntry@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAUIInspectable@@PEAPEAUHSTRING__@@@Z @ 0x1802587E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ @ 0x180109F94 (-HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::GetAumidFromAppListEntry(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        struct IInspectable *a2,
        HSTRING *a3)
{
  __int64 result; // rax
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rbx
  HRESULT v7; // eax
  unsigned __int32 v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, HSTRING *); // rdi
  __int64 v12; // [rsp+20h] [rbp-10h] BYREF
  struct IInspectable *v13; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  HSTRING string; // [rsp+58h] [rbp+28h] BYREF

  result = Windows::Internal::Feedback::HasPackageQueryCapability(this, (__int64)a2, (bool *)a3);
  if ( (int)result >= 0 )
  {
    if ( a3 )
      *a3 = 0LL;
    if ( a2 && a3 )
    {
      v13 = a2;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v13);
      v12 = 0LL;
      string = 0LL;
      QueryInterface = a2->lpVtbl->QueryInterface;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      v7 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))QueryInterface)(
             a2,
             &GUID_4c7545fd_63ed_4409_8f55_7170e531b880,
             &v12);
      v8 = v7;
      if ( v7 < 0 )
      {
        v9 = 132LL;
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v9,
          (int)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
          (const char *)(unsigned int)v7);
        WindowsDeleteString(string);
        string = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v13);
        return v8;
      }
      v10 = v12;
      v11 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v12 + 48LL);
      WindowsDeleteString(string);
      string = 0LL;
      v7 = v11(v10, &string);
      v8 = v7;
      if ( v7 < 0 )
      {
        v9 = 133LL;
        goto LABEL_12;
      }
      v7 = WindowsDuplicateString(string, a3);
      v8 = v7;
      if ( v7 < 0 )
      {
        v9 = 134LL;
        goto LABEL_12;
      }
      WindowsDeleteString(string);
      string = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v13);
      return 0LL;
    }
    else
    {
      return 2147942487LL;
    }
  }
  return result;
}
