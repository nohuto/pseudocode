/*
 * XREFs of ?Initialize@DragViewEventSource@@UEAAJPEAUIDragViewEventHandler@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?DragViewTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DragViewEventSource::Initialize(DragViewEventSource *this, struct IDragViewEventHandler *a2)
{
  const struct _GUID *v4; // rcx
  int Instance; // eax
  unsigned int v6; // ebx
  __int64 v7; // rbx
  int ActivationFactory; // eax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, char *); // rsi
  __int64 v12; // rdx
  __int64 v13; // [rsp+20h] [rbp-40h] BYREF
  struct IDragViewEventHandler *v14; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-30h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 8);
  Instance = DragViewTracker_CreateInstance(v4, (void **)this + 8);
  v6 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      341LL,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)Instance);
    return v6;
  }
  v13 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.ViewManagement.ApplicationViewTransferContext",
    0x39u,
    0x38u);
  v7 = v16;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  ActivationFactory = RoGetActivationFactory(v7, (__int64)&GUID_15a89d92_dd79_4b0b_bc47_d5f195f14661, (__int64)&v13);
  v6 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v12 = 345LL;
  }
  else
  {
    v9 = v13;
    v10 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v13 + 48LL);
    wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
      (HSTRING *)this + 9,
      0LL);
    ActivationFactory = v10(v9, (char *)this + 72);
    v6 = ActivationFactory;
    if ( ActivationFactory >= 0 )
    {
      if ( *((struct IDragViewEventHandler **)this + 7) != a2 )
      {
        v14 = a2;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v14);
        v14 = (struct IDragViewEventHandler *)*((_QWORD *)this + 7);
        *((_QWORD *)this + 7) = a2;
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v14);
      }
      v6 = 0;
      goto LABEL_7;
    }
    v12 = 349LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
    (const char *)(unsigned int)ActivationFactory);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return v6;
}
