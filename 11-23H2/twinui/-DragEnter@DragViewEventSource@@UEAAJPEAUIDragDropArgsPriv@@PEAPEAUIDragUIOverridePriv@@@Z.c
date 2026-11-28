/*
 * XREFs of ?DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x180214F90
 * Callers:
 *     <none>
 * Callees:
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z @ 0x180008BC4 (--0RoVariant@@QEAA@PEAUIInspectable@@_N@Z.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x180008DFC (--1RoVariant@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180037D20 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180098BA8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VShellDragUIOverride@@UIDragUIOverridePriv@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIDragUIOverridePriv@@@Z @ 0x180213870 (--$MakeAndInitialize@VShellDragUIOverride@@UIDragUIOverridePriv@@$$V@Details@WRL@Microsoft@@YAJP.c)
 *     DragViewEventSource::_CallHandler__lambda_4ea34bfbf350e182cf77dfd9de0cfdec___ @ 0x180213CDC (DragViewEventSource--_CallHandler__lambda_4ea34bfbf350e182cf77dfd9de0cfdec___.c)
 *     DragViewEventSource::_CallHandler__lambda_e3a262e3610f895a25c6a0725a999b1c___ @ 0x180213FFC (DragViewEventSource--_CallHandler__lambda_e3a262e3610f895a25c6a0725a999b1c___.c)
 *     wil::details::lambda_call__lambda_e6cb275440c59565c9c3777978997897___::_lambda_call__lambda_e6cb275440c59565c9c3777978997897___ @ 0x1802143F4 (wil--details--lambda_call__lambda_e6cb275440c59565c9c3777978997897___--_lambda_call__lambda_e6cb.c)
 *     ?GetOperationType@DragViewEventSource@@AEBA?AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z @ 0x180215C04 (-GetOperationType@DragViewEventSource@@AEBA-AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z.c)
 *     ?_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z @ 0x180216094 (-_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z.c)
 *     ?_GetSourceAppId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAPEAG@Z @ 0x1802161C4 (-_GetSourceAppId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAPEAG@Z.c)
 *     ?_RequestDataForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@AEAUtagPOINT@@@Z @ 0x180216400 (-_RequestDataForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@AEAUtagPOI.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall DragViewEventSource::DragEnter(
        DragViewEventSource *this,
        struct IDragDropArgsPriv *a2,
        struct IDragUIOverridePriv **a3)
{
  RTL_SRWLOCK *v4; // rsi
  DragViewEventSource *v5; // rcx
  int OperationType; // edi
  int OperationId; // eax
  DragViewEventSource *v8; // rcx
  int v9; // ebx
  int SourceAppId; // eax
  __int64 v11; // rdx
  __int64 (__fastcall *v12)(struct IDragDropArgsPriv *, GUID *, __int64 *); // rbx
  int v13; // eax
  __int64 v14; // rdx
  struct tagPOINT *v15; // r9
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  int v18; // eax
  __int64 (__fastcall ***v19)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v20)(_QWORD, GUID *, __int64 *); // rdi
  int v21; // eax
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, _QWORD, struct IInspectable **); // rdi
  int v24; // edi
  struct IInspectable *v25; // rbx
  struct IInspectableVtbl *lpVtbl; // rdx
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  int v29; // eax
  LPVOID pv; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v32; // [rsp+28h] [rbp-D8h] BYREF
  __int64 (__fastcall ***v33)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-D0h] BYREF
  __int64 v34; // [rsp+38h] [rbp-C8h] BYREF
  struct IDragDropArgsPriv *v35; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v36; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v37; // [rsp+50h] [rbp-B0h] BYREF
  char *v38; // [rsp+58h] [rbp-A8h]
  struct IInspectable *v39[2]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE *v40; // [rsp+70h] [rbp-90h]
  _BYTE v41[8]; // [rsp+78h] [rbp-88h] BYREF
  struct IInspectableVtbl *v42; // [rsp+80h] [rbp-80h] BYREF
  int v43; // [rsp+88h] [rbp-78h]
  _BYTE v44[8]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v45; // [rsp+98h] [rbp-68h] BYREF
  char v46; // [rsp+A8h] [rbp-58h]
  __int128 v47; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE *v48; // [rsp+C0h] [rbp-40h]
  struct _GUID v49; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v50[4]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  v35 = a2;
  *a3 = 0LL;
  v4 = (RTL_SRWLOCK *)((char *)this - 8);
  OperationType = DragViewEventSource::GetOperationType((char *)this - 8);
  if ( !OperationType )
    return 0LL;
  v36 = 0;
  v39[0] = (struct IInspectable *)&v35;
  v39[1] = (struct IInspectable *)&v36;
  v45 = *(_OWORD *)v39;
  v46 = 1;
  OperationId = DragViewEventSource::_GetOperationId(v5, v35, &v49);
  v9 = OperationId;
  if ( OperationId < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x189,
      (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)OperationId);
LABEL_39:
    wil::details::lambda_call__lambda_e6cb275440c59565c9c3777978997897___::_lambda_call__lambda_e6cb275440c59565c9c3777978997897___((_QWORD **)&v45);
    return (unsigned int)v9;
  }
  pv = 0LL;
  if ( OperationType == 1 )
  {
    pv = 0LL;
    SourceAppId = DragViewEventSource::_GetSourceAppId(v8, v35, (unsigned __int16 **)&pv);
    v9 = SourceAppId;
    if ( SourceAppId < 0 )
    {
      v11 = 399LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
        (const char *)(unsigned int)SourceAppId);
LABEL_38:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
      goto LABEL_39;
    }
  }
  SourceAppId = (*(__int64 (__fastcall **)(struct IDragDropArgsPriv *, _BYTE *, _BYTE *))(*(_QWORD *)v35 + 24LL))(
                  v35,
                  v41,
                  v44);
  v9 = SourceAppId;
  if ( SourceAppId < 0 )
  {
    v11 = 405LL;
    goto LABEL_7;
  }
  v32 = 0LL;
  v12 = *(__int64 (__fastcall **)(struct IDragDropArgsPriv *, GUID *, __int64 *))(*(_QWORD *)v35 + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  v13 = v12(v35, &GUID_7b840471_5900_4d85_a90b_10cb85fe3552, &v32);
  v9 = v13;
  if ( v13 < 0 )
  {
    v14 = 409LL;
LABEL_36:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_37;
  }
  if ( OperationType == 1 )
  {
    *(_QWORD *)&v47 = &v49;
    *((_QWORD *)&v47 + 1) = &pv;
    v48 = v41;
    v13 = DragViewEventSource::_CallHandler__lambda_4ea34bfbf350e182cf77dfd9de0cfdec___(v4, (__int64)&v47);
    v9 = v13;
    if ( v13 < 0 )
    {
      v14 = 417LL;
      goto LABEL_36;
    }
    goto LABEL_32;
  }
  v33 = 0LL;
  v16 = v32;
  v17 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v32 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
  v18 = v17(v16, &v33);
  v9 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A9,
      (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v18);
LABEL_17:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
LABEL_37:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    goto LABEL_38;
  }
  v34 = 0LL;
  v19 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v33;
  v20 = **v33;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  v21 = v20(v19, &GUID_bb78502a_f79d_54fa_92c9_90c5039fdf7e, &v34);
  v9 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AC,
      (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v21);
LABEL_20:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    goto LABEL_17;
  }
  v37 = 0LL;
  LODWORD(v38) = 0;
  v22 = v34;
  v23 = *(__int64 (__fastcall **)(__int64, _QWORD, struct IInspectable **))(*(_QWORD *)v34 + 48LL);
  v39[0] = (struct IInspectable *)&v37;
  v39[1] = 0LL;
  Windows::Internal::StringReference::_ConstructorHelper(
    (Windows::Internal::StringReference *)v50,
    (const WCHAR *)L"DragSourceTabId");
  v24 = v23(v22, v50[0], &v39[1]);
  v25 = v39[0];
  RoVariant::RoVariant((RoVariant *)&v42, v39[1]);
  lpVtbl = v25->lpVtbl;
  v25->lpVtbl = v42;
  v42 = lpVtbl;
  LODWORD(lpVtbl) = v25[1].lpVtbl;
  LODWORD(v25[1].lpVtbl) = v43;
  v43 = (int)lpVtbl;
  RoVariant::~RoVariant((RoVariant *)&v42);
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AF,
      (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v24);
    RoVariant::~RoVariant((RoVariant *)&v37);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
    v9 = v24;
    goto LABEL_39;
  }
  v47 = 0LL;
  v9 = (int)v38;
  if ( (_DWORD)v38 != 7 )
  {
    if ( (int)v38 >= 0 )
      v9 = -2147316576;
    goto LABEL_27;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v37 + 160LL))(v37, &v47);
  if ( v9 < 0 )
  {
LABEL_27:
    v27 = (unsigned int)v9;
    v28 = 434LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)v27);
    RoVariant::~RoVariant((RoVariant *)&v37);
    goto LABEL_20;
  }
  v39[0] = (struct IInspectable *)&v49;
  v39[1] = (struct IInspectable *)&v47;
  v40 = v41;
  v29 = DragViewEventSource::_CallHandler__lambda_e3a262e3610f895a25c6a0725a999b1c___(v4, (__int64)v39);
  v9 = v29;
  if ( v29 < 0 )
  {
    v27 = (unsigned int)v29;
    v28 = 441LL;
    goto LABEL_28;
  }
  RoVariant::~RoVariant((RoVariant *)&v37);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
LABEL_32:
  v13 = DragViewEventSource::_RequestDataForOperation((DragViewEventSource *)v4, v35, &v49, v15);
  v9 = v13;
  if ( v13 < 0 )
  {
    v14 = 444LL;
    goto LABEL_36;
  }
  v13 = Microsoft::WRL::Details::MakeAndInitialize<ShellDragUIOverride,IDragUIOverridePriv,>(a3);
  v9 = v13;
  if ( v13 < 0 )
  {
    v14 = 447LL;
    goto LABEL_36;
  }
  v36 = 2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  if ( pv )
    CoTaskMemFree(pv);
  (*(void (__fastcall **)(struct IDragDropArgsPriv *, _QWORD))(*(_QWORD *)v35 + 48LL))(v35, v36);
  return 0LL;
}
