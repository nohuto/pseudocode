/*
 * XREFs of ?DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x1801F97B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18003F220 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z @ 0x180044008 (--0RoVariant@@QEAA@PEAUIInspectable@@_N@Z.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x18004447C (--1RoVariant@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180061794 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800617B0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VShellDragUIOverride@@UIDragUIOverridePriv@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIDragUIOverridePriv@@@Z @ 0x1801F80C0 (--$MakeAndInitialize@VShellDragUIOverride@@UIDragUIOverridePriv@@$$V@Details@WRL@Microsoft@@YAJP.c)
 *     DragViewEventSource::_CallHandler__lambda_4ea34bfbf350e182cf77dfd9de0cfdec___ @ 0x1801F8508 (DragViewEventSource--_CallHandler__lambda_4ea34bfbf350e182cf77dfd9de0cfdec___.c)
 *     DragViewEventSource::_CallHandler__lambda_e3a262e3610f895a25c6a0725a999b1c___ @ 0x1801F8828 (DragViewEventSource--_CallHandler__lambda_e3a262e3610f895a25c6a0725a999b1c___.c)
 *     ?GetOperationType@DragViewEventSource@@AEBA?AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z @ 0x1801FA394 (-GetOperationType@DragViewEventSource@@AEBA-AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z.c)
 *     ?_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z @ 0x1801FA834 (-_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z.c)
 *     ?_GetSourceAppId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAPEAG@Z @ 0x1801FA958 (-_GetSourceAppId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAPEAG@Z.c)
 *     ?_RequestDataForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@AEAUtagPOINT@@@Z @ 0x1801FAB8C (-_RequestDataForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@AEAUtagPOI.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall DragViewEventSource::DragEnter(
        DragViewEventSource *this,
        struct IDragDropArgsPriv *a2,
        struct IDragUIOverridePriv **a3)
{
  RTL_SRWLOCK *v4; // r14
  __int64 result; // rax
  DragViewEventSource *v6; // rcx
  int v7; // esi
  int OperationId; // eax
  int v9; // edi
  DragViewEventSource *v10; // rcx
  int SourceAppId; // eax
  __int64 v12; // rdx
  __int64 (__fastcall *v13)(struct IDragDropArgsPriv *, GUID *, __int64 *); // rbx
  int v14; // eax
  __int64 v15; // rdx
  struct tagPOINT *v16; // r9
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  int v19; // eax
  __int64 (__fastcall ***v20)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v21)(_QWORD, GUID *, __int64 *); // rdi
  int v22; // eax
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, _QWORD, struct IInspectable **); // rdi
  struct IInspectable *v25; // rbx
  struct IInspectableVtbl *lpVtbl; // rcx
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  int v29; // eax
  struct IDragDropArgsPriv *v30; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v31; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v32; // [rsp+30h] [rbp-D0h] BYREF
  __int64 (__fastcall ***v33)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-C8h] BYREF
  __int64 v34; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v35; // [rsp+48h] [rbp-B8h] BYREF
  struct IInspectable *v36[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE *v37; // [rsp+60h] [rbp-A0h]
  __int64 v38; // [rsp+68h] [rbp-98h] BYREF
  int v39; // [rsp+70h] [rbp-90h]
  _BYTE v40[8]; // [rsp+78h] [rbp-88h] BYREF
  struct IInspectableVtbl *v41; // [rsp+80h] [rbp-80h] BYREF
  int v42; // [rsp+88h] [rbp-78h]
  _BYTE v43[8]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v44; // [rsp+98h] [rbp-68h]
  char v45; // [rsp+A8h] [rbp-58h]
  __int128 v46; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE *v47; // [rsp+C0h] [rbp-40h]
  struct _GUID v48; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v49[4]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  v30 = a2;
  *a3 = 0LL;
  v4 = (RTL_SRWLOCK *)((char *)this - 8);
  result = DragViewEventSource::GetOperationType((char *)this - 8);
  v7 = result;
  if ( (_DWORD)result )
  {
    v31 = 0;
    v36[0] = (struct IInspectable *)&v30;
    v36[1] = (struct IInspectable *)&v31;
    v44 = *(_OWORD *)v36;
    v45 = 1;
    OperationId = DragViewEventSource::_GetOperationId(v6, v30, &v48);
    v9 = OperationId;
    if ( OperationId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x189,
        (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
        (const char *)(unsigned int)OperationId);
LABEL_40:
      (*(void (__fastcall **)(struct IDragDropArgsPriv *, _QWORD))(*(_QWORD *)v30 + 48LL))(v30, v31);
      return (unsigned int)v9;
    }
    v35 = 0LL;
    if ( v7 == 1 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&v35,
        0LL);
      SourceAppId = DragViewEventSource::_GetSourceAppId(v10, v30, &v35);
      v9 = SourceAppId;
      if ( SourceAppId < 0 )
      {
        v12 = 399LL;
LABEL_9:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
          (const char *)(unsigned int)SourceAppId);
LABEL_39:
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v35);
        goto LABEL_40;
      }
    }
    SourceAppId = (*(__int64 (__fastcall **)(struct IDragDropArgsPriv *, _BYTE *, _BYTE *))(*(_QWORD *)v30 + 24LL))(
                    v30,
                    v40,
                    v43);
    v9 = SourceAppId;
    if ( SourceAppId < 0 )
    {
      v12 = 405LL;
      goto LABEL_9;
    }
    v34 = 0LL;
    v13 = *(__int64 (__fastcall **)(struct IDragDropArgsPriv *, GUID *, __int64 *))(*(_QWORD *)v30 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    v14 = v13(v30, &GUID_7b840471_5900_4d85_a90b_10cb85fe3552, &v34);
    v9 = v14;
    if ( v14 < 0 )
    {
      v15 = 409LL;
LABEL_36:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
        (const char *)(unsigned int)v14);
      goto LABEL_38;
    }
    if ( v7 == 1 )
    {
      *(_QWORD *)&v46 = &v48;
      *((_QWORD *)&v46 + 1) = &v35;
      v47 = v40;
      v14 = DragViewEventSource::_CallHandler__lambda_4ea34bfbf350e182cf77dfd9de0cfdec___(v4, (__int64)&v46);
      v9 = v14;
      if ( v14 < 0 )
      {
        v15 = 417LL;
        goto LABEL_36;
      }
LABEL_32:
      v14 = DragViewEventSource::_RequestDataForOperation((DragViewEventSource *)v4, v30, &v48, v16);
      v9 = v14;
      if ( v14 >= 0 )
      {
        v14 = Microsoft::WRL::Details::MakeAndInitialize<ShellDragUIOverride,IDragUIOverridePriv,>(a3);
        v9 = v14;
        if ( v14 >= 0 )
        {
          v31 = 2;
          v9 = 0;
          goto LABEL_38;
        }
        v15 = 447LL;
      }
      else
      {
        v15 = 444LL;
      }
      goto LABEL_36;
    }
    v33 = 0LL;
    v17 = v34;
    v18 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v34 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
    v19 = v18(v17, &v33);
    v9 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1A9,
        (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
        (const char *)(unsigned int)v19);
LABEL_30:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
LABEL_38:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
      goto LABEL_39;
    }
    v32 = 0LL;
    v20 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v33;
    v21 = **v33;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
    v22 = v21(v20, &GUID_bb78502a_f79d_54fa_92c9_90c5039fdf7e, &v32);
    v9 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AC,
        (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
        (const char *)(unsigned int)v22);
LABEL_29:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
      goto LABEL_30;
    }
    v38 = 0LL;
    v39 = 0;
    v23 = v32;
    v24 = *(__int64 (__fastcall **)(__int64, _QWORD, struct IInspectable **))(*(_QWORD *)v32 + 48LL);
    v36[0] = (struct IInspectable *)&v38;
    v36[1] = 0LL;
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)v49,
      (const WCHAR *)L"DragSourceTabId");
    v9 = v24(v23, v49[0], &v36[1]);
    v25 = v36[0];
    RoVariant::RoVariant((RoVariant *)&v41, v36[1]);
    lpVtbl = v25->lpVtbl;
    v25->lpVtbl = v41;
    v41 = lpVtbl;
    LODWORD(lpVtbl) = v25[1].lpVtbl;
    LODWORD(v25[1].lpVtbl) = v42;
    v42 = (int)lpVtbl;
    RoVariant::~RoVariant((RoVariant *)&v41);
    if ( v9 >= 0 )
    {
      v46 = 0LL;
      v9 = v39;
      if ( v39 == 7 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v38 + 160LL))(v38, &v46);
        if ( v9 >= 0 )
        {
          v36[0] = (struct IInspectable *)&v48;
          v36[1] = (struct IInspectable *)&v46;
          v37 = v40;
          v29 = DragViewEventSource::_CallHandler__lambda_e3a262e3610f895a25c6a0725a999b1c___(v4, (__int64)v36);
          v9 = v29;
          if ( v29 >= 0 )
          {
            RoVariant::~RoVariant((RoVariant *)&v38);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
            goto LABEL_32;
          }
          v27 = (unsigned int)v29;
          v28 = 441LL;
          goto LABEL_28;
        }
      }
      else if ( v39 >= 0 )
      {
        v9 = -2147316576;
      }
      v27 = (unsigned int)v9;
      v28 = 434LL;
    }
    else
    {
      v27 = (unsigned int)v9;
      v28 = 431LL;
    }
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)v27);
    RoVariant::~RoVariant((RoVariant *)&v38);
    goto LABEL_29;
  }
  return result;
}
