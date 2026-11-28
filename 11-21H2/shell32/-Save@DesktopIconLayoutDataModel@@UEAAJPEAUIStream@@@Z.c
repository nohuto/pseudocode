/*
 * XREFs of ?Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z @ 0x180096350
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x18005C924 (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x18005C964 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x18005D24C (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180095648 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180095850 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A4250 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DesktopIconLayoutDataModel::Save(DesktopIconLayoutDataModel *this, struct IStream *a2)
{
  unsigned __int16 *v4; // r8
  __int64 v5; // r9
  int Desktop; // eax
  const char *v7; // r9
  int v8; // ebx
  unsigned __int16 **v9; // rsi
  unsigned __int16 *v10; // r14
  WCHAR *v11; // r14
  LPVOID *DesktopKey; // rax
  __int64 v13; // rdx
  unsigned __int16 *v14; // r8
  unsigned __int64 v15; // r9
  unsigned __int16 *v16; // r14
  DWORD v17; // ebx
  __int64 v19; // rdx
  DWORD LastError; // ebx
  unsigned __int64 v21; // r9
  struct DesktopData *v22; // [rsp+30h] [rbp-50h] BYREF
  LPVOID v23; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v24[2]; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v25[3]; // [rsp+50h] [rbp-30h] BYREF
  int v26; // [rsp+68h] [rbp-18h]
  __int64 v27; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v24[0] = &off_18060E038;
  v24[1] = this;
  v25[0] = 0LL;
  v25[1] = v24;
  v25[2] = 0LL;
  v26 = 0;
  v27 = 0LL;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v25);
  Desktop = DesktopIconLayoutDataModel::ValidateDataModelIntegrity(this, 1, v4, v5, 0LL);
  v8 = Desktop;
  if ( Desktop < 0 )
  {
    v19 = 34LL;
LABEL_32:
    v21 = (unsigned int)Desktop;
    goto LABEL_33;
  }
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v22,
    0LL,
    0xFA00uLL,
    v7);
  v9 = (unsigned __int16 **)((char *)this + 104);
  if ( (struct DesktopData **)((char *)this + 104) != &v22 )
  {
    v10 = *v9;
    if ( *v9 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v10);
      SetLastError(LastError);
    }
    *v9 = (unsigned __int16 *)v22;
    v22 = 0LL;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v22);
  v11 = *v9;
  if ( !*v9 )
  {
LABEL_11:
    Desktop = (**((__int64 (__fastcall ***)(char *, struct IStream *, WCHAR *))this + 1))((char *)this + 8, a2, v11);
    v8 = Desktop;
    if ( Desktop < 0 )
    {
      v19 = 56LL;
    }
    else
    {
      if ( !a2 && v11 )
        OutputDebugStringW(v11);
      if ( *((_BYTE *)this + 98) )
      {
        v16 = *v9;
        if ( *v9 )
        {
          v17 = GetLastError();
          CoTaskMemFree(v16);
          SetLastError(v17);
        }
        *v9 = 0LL;
      }
      Desktop = DesktopIconLayoutDataModel::PostOperationValidate(this, v13, v14, v15);
      v8 = Desktop;
      if ( Desktop >= 0 )
      {
        v8 = 0;
        goto LABEL_19;
      }
      v19 = 71LL;
    }
    goto LABEL_32;
  }
  if ( !*((_BYTE *)this + 96) )
  {
    Desktop = StringCchPrintfW(*v9, 64000LL, L"Current Desktop: <none>\r\n");
    v8 = Desktop;
    if ( Desktop != -2147024774 && Desktop < 0 )
    {
      v19 = 52LL;
      goto LABEL_32;
    }
    goto LABEL_11;
  }
  Desktop = DesktopDictionary::GetDesktop(
              (DesktopIconLayoutDataModel *)((char *)this + 8),
              *((_QWORD *)this + 11),
              &v22);
  v8 = Desktop;
  if ( Desktop < 0 )
  {
    v19 = 45LL;
    goto LABEL_32;
  }
  DesktopKey = DesktopData::GetDesktopKey((__int64)v22, &v23);
  v8 = StringCchPrintfW(v11, 64000LL, L"Current Desktop: %s\r\n", *DesktopKey);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v23);
  if ( v8 == -2147024774 || v8 >= 0 )
    goto LABEL_11;
  v21 = (unsigned int)v8;
  v19 = 47LL;
LABEL_33:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v19,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (const char *)v21);
LABEL_19:
  if ( v26 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v25);
  return (unsigned int)v8;
}
