/*
 * XREFs of ?Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     wil::details::ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___::_ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DesktopIconLayoutDataModel::Save(DesktopIconLayoutDataModel *this, struct IStream *a2)
{
  unsigned __int16 *v4; // r8
  const char *v5; // r9
  int v6; // eax
  const char *v7; // r9
  unsigned int v8; // ebx
  LPVOID *v9; // rsi
  unsigned __int16 *v10; // rbx
  unsigned __int64 v11; // rcx
  LPVOID *DesktopKey; // rax
  int v13; // r14d
  __int64 v14; // rdx
  unsigned __int16 *v15; // r8
  const char *v16; // r9
  void *v17; // r14
  DWORD LastError; // ebx
  __int64 v20; // rdx
  __int64 v21; // r9
  __int64 v22; // rdx
  int v23; // eax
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
    v20 = 34LL;
LABEL_32:
    v21 = (unsigned int)v6;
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
    {
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v9);
    }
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
          82LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          23LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          243LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (const char *)0x80070057LL);
        v21 = 2147942487LL;
        v20 = 45LL;
LABEL_33:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v20,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
          (const char *)v21);
        goto LABEL_34;
      }
      DesktopKey = DesktopData::GetDesktopKey(*(_QWORD *)(*((_QWORD *)this + 7) + 8 * v11), &v24);
      v13 = StringCchPrintfW(v10, 64000LL, L"Current Desktop: %s\r\n", *DesktopKey);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v24);
      if ( v13 != -2147024774 && v13 < 0 )
      {
        v22 = 47LL;
LABEL_25:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v22,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
          (const char *)(unsigned int)v13);
        v8 = v13;
LABEL_34:
        wil::details::ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___::_ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___((__int64)v25);
        return v8;
      }
    }
    else
    {
      v23 = StringCchPrintfW((unsigned __int16 *)*v9, 64000LL, L"Current Desktop: <none>\r\n");
      v13 = v23;
      if ( v23 != -2147024774 && v23 < 0 )
      {
        v22 = 52LL;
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
    v22 = 56LL;
    goto LABEL_25;
  }
  if ( !a2 && v10 )
  {
    OutputDebugStringW(v10);
  }
  if ( *((_BYTE *)this + 98) )
  {
    v17 = *v9;
    if ( *v9 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v17);
      SetLastError(LastError);
    }
    *v9 = 0LL;
  }
  v6 = DesktopIconLayoutDataModel::PostOperationValidate(this, v14, v15, v16);
  v8 = v6;
  if ( v6 < 0 )
  {
    v20 = 71LL;
    goto LABEL_32;
  }
  if ( v27 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v26);
  }
  return 0LL;
}
