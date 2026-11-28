/*
 * XREFs of ?SubscribeToServices@ShellDropTarget@@UEAAJPEAUIServiceProvider@@@Z @ 0x180028620
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DragViewEventSource_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800287E0 (-DragViewEventSource_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?DragViewTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180028B9C (-DragViewTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ShellDropTarget::SubscribeToServices(ShellDropTarget *this, struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  _QWORD *v5; // rsi
  int v6; // eax
  unsigned int v7; // ebx
  const struct _GUID *v8; // rcx
  int Instance; // eax
  void *v10; // rbx
  __int64 (__fastcall *v11)(void *, GUID *, char *); // rsi
  const struct _GUID *v12; // rcx
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v16; // [rsp+40h] [rbp+8h] BYREF

  QueryService = a2->QueryService;
  v5 = (_QWORD *)((char *)this + 144);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 18);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, _QWORD *))QueryService)(
         a2,
         &GUID_4b2a4af0_50dc_4266_b0ae_1d4013d069b7,
         &GUID_4b2a4af0_50dc_4266_b0ae_1d4013d069b7,
         v5);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C,
      (int)"shell\\twinui\\dragdrop\\lib\\shelldragtarget.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  Instance = DragViewEventSource_CreateInstance(v8, &v16);
  v7 = Instance;
  if ( Instance < 0 )
  {
    v14 = 64LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (int)"shell\\twinui\\dragdrop\\lib\\shelldragtarget.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_7;
  }
  Instance = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v16 + 24LL))(v16, *v5);
  v7 = Instance;
  if ( Instance < 0 )
  {
    v14 = 65LL;
    goto LABEL_14;
  }
  v10 = v16;
  v11 = **(__int64 (__fastcall ***)(void *, GUID *, char *))v16;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 16);
  Instance = v11(v10, &GUID_e0b21fdb_324b_4ca2_af6e_1cb498bcaefd, (char *)this + 128);
  v7 = Instance;
  if ( Instance < 0 )
  {
    v14 = 66LL;
    goto LABEL_14;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 17);
  Instance = DragViewTracker_CreateInstance(v12, (void **)this + 17);
  v7 = Instance;
  if ( Instance < 0 )
  {
    v14 = 68LL;
    goto LABEL_14;
  }
  v7 = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return v7;
}
