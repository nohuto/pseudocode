/*
 * XREFs of ?Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z @ 0x18009ABC0
 * Callers:
 *     <none>
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007BA30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007C014 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180095060 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180096C50 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x18009C574 (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x18009C5B4 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x1800DADCC (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___::_ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___ @ 0x1806B9530 (wil--details--ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___--_ThreadFailur.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DesktopIconLayoutDataModel::Save(DesktopIconLayoutDataModel *this, struct IStream *a2)
{
  unsigned __int16 *v4; // r8
  unsigned __int64 v5; // r9
  int v6; // eax
  const char *v7; // r9
  unsigned int v8; // ebx
  LPVOID *v9; // rsi
  unsigned __int16 *v10; // rbx
  unsigned __int64 v11; // rcx
  LPVOID *DesktopKey; // rax
  int v13; // r14d
  void *v14; // r14
  DWORD LastError; // ebx
  __int64 v17; // rdx
  __int64 v18; // r9
  __int64 v19; // rdx
  int v20; // eax
  int v21; // [rsp+20h] [rbp-60h]
  int v22; // [rsp+20h] [rbp-60h]
  int v23; // [rsp+20h] [rbp-60h]
  void *v24; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v25[2]; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v26[3]; // [rsp+48h] [rbp-38h] BYREF
  int v27; // [rsp+60h] [rbp-20h]
  __int64 v28; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v25[0] = &off_1806C0900;
  v25[1] = this;
  v26[0] = 0LL;
  v26[1] = v25;
  v26[2] = 0LL;
  v27 = 0;
  v28 = 0LL;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v26);
  v6 = DesktopIconLayoutDataModel::ValidateDataModelIntegrity(this, 1, v4, v5, 0LL);
  v8 = v6;
  if ( v6 < 0 )
  {
    v17 = 34LL;
LABEL_32:
    v18 = (unsigned int)v6;
    goto LABEL_33;
  }
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v24,
    0LL,
    0xFA00uLL,
    v7);
  v9 = (LPVOID *)((char *)this + 104);
  if ( (void **)((char *)this + 104) != &v24 )
  {
    if ( *v9 )
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v9);
    *v9 = v24;
    v24 = 0LL;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v24);
  v10 = (unsigned __int16 *)*v9;
  if ( *v9 )
  {
    if ( *((_BYTE *)this + 96) )
    {
      v11 = *((_QWORD *)this + 11);
      if ( v11 >= *((_QWORD *)this + 8) )
      {
        v8 = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x52,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL,
          v21);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x17,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL,
          v22);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF3,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (const char *)0x80070057LL,
          v23);
        v18 = 2147942487LL;
        v17 = 45LL;
LABEL_33:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v17,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
          (const char *)v18,
          v21);
        goto LABEL_34;
      }
      DesktopKey = DesktopData::GetDesktopKey(*(_QWORD *)(*((_QWORD *)this + 7) + 8 * v11), &v24);
      v13 = StringCchPrintfW(v10, 64000LL, L"Current Desktop: %s\r\n", *DesktopKey);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v24);
      if ( v13 != -2147024774 && v13 < 0 )
      {
        v19 = 47LL;
LABEL_25:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v19,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
          (const char *)(unsigned int)v13,
          v21);
        v8 = v13;
LABEL_34:
        wil::details::ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___::_ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___(v25);
        return v8;
      }
    }
    else
    {
      v20 = StringCchPrintfW((unsigned __int16 *)*v9, 64000LL, L"Current Desktop: <none>\r\n");
      v13 = v20;
      if ( v20 != -2147024774 && v20 < 0 )
      {
        v19 = 52LL;
        goto LABEL_25;
      }
    }
  }
  v13 = (**((__int64 (__fastcall ***)(char *, struct IStream *, unsigned __int16 *))this + 1))(
          (char *)this + 8,
          a2,
          v10);
  if ( v13 < 0 )
  {
    v19 = 56LL;
    goto LABEL_25;
  }
  if ( !a2 && v10 )
    OutputDebugStringW(v10);
  if ( *((_BYTE *)this + 98) )
  {
    v14 = *v9;
    if ( *v9 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v14);
      SetLastError(LastError);
    }
    *v9 = 0LL;
  }
  v6 = DesktopIconLayoutDataModel::PostOperationValidate(this);
  v8 = v6;
  if ( v6 < 0 )
  {
    v17 = 71LL;
    goto LABEL_32;
  }
  if ( v27 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v26);
  return 0LL;
}
