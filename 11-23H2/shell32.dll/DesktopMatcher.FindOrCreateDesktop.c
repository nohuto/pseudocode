/*
 * XREFs of ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z
 * Callers:
 *     ?SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1DesktopDataForTracelog@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddDesktop@DesktopDictionary@@QEAAJPEAPEAVDesktopData@@@Z
 *     ?Alloc@?$SimpleList@VGridWorkspaceWorker@@@@QEAAJ_K@Z
 *     ?Clear@?$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ
 *     ?DesktopMatchFound_@DesktopIconLayoutTelemetry@@QEAAXPEBGAEBUDesktopDataForTracelog@@@Z
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z
 *     ?GetDesktopKey@DesktopData@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBV?$SimpleList@VGridWorkspaceWorker@@@@@Z
 *     ?GetPtrAt@?$SimpleList@VGridWorkspaceWorker@@@@QEBAJ_KPEAPEAVGridWorkspaceWorker@@@Z
 *     ?Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z
 *     ?NewDesktopCreated_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetGutters@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall DesktopMatcher::FindOrCreateDesktop(
        struct DesktopDictionary *this,
        const struct GridWorkspace *a2,
        unsigned __int64 a3,
        unsigned __int64 *a4,
        bool *a5,
        bool *a6,
        unsigned __int64 a7)
{
  int v10; // eax
  __int64 v11; // r8
  const char *v12; // r9
  unsigned int v13; // ebx
  unsigned __int64 v14; // rsi
  _DWORD *v15; // rbx
  int PtrAt; // eax
  unsigned int v17; // edi
  struct DesktopData *v18; // rcx
  int DesktopIndex; // eax
  bool v20; // r15
  int Desktop; // eax
  int v22; // eax
  int v23; // eax
  unsigned __int64 v24; // rsi
  bool v25; // di
  int v26; // eax
  int v27; // eax
  int v29; // eax
  int v30; // eax
  struct DesktopData *v31; // rdi
  int v32; // eax
  __int64 v33; // r8
  const struct DesktopData *v34; // r9
  int v35; // eax
  int v36; // eax
  __int64 v37; // rcx
  __int64 v38; // rcx
  DesktopIconLayoutTelemetry *v39; // rcx
  int DataForTracelog; // eax
  unsigned __int16 *v41; // rbx
  __int64 v42; // rcx
  DesktopIconLayoutTelemetry *v43; // rcx
  bool v44[8]; // [rsp+30h] [rbp-91h] BYREF
  struct DesktopData *v45; // [rsp+38h] [rbp-89h] BYREF
  unsigned __int64 v46; // [rsp+40h] [rbp-81h] BYREF
  bool *v47; // [rsp+48h] [rbp-79h]
  unsigned __int64 *v48; // [rsp+50h] [rbp-71h]
  bool *v49; // [rsp+58h] [rbp-69h]
  unsigned __int16 *v50; // [rsp+60h] [rbp-61h] BYREF
  int v51[2]; // [rsp+68h] [rbp-59h] BYREF
  __int64 v52; // [rsp+70h] [rbp-51h]
  __int64 v53; // [rsp+78h] [rbp-49h]
  __int128 v54; // [rsp+80h] [rbp-41h] BYREF
  __int128 v55; // [rsp+98h] [rbp-29h]
  __int64 v56; // [rsp+A8h] [rbp-19h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+47h]

  v48 = a4;
  v47 = a5;
  v49 = a6;
  *(_QWORD *)v51 = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  v10 = SimpleList<GridWorkspaceWorker>::Alloc((__int64)v51, a3);
  v13 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      16LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)(unsigned int)v10);
    SimpleList<GridWorkspaceWorker>::Clear((__int64)v51);
    return v13;
  }
  v14 = 0LL;
  if ( !a3 )
  {
LABEL_6:
    DesktopData::GetDesktopKey((void **)&v50, v51, v11, v12);
    if ( !v50 )
    {
      v13 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        24LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
        (const char *)0x8007000ELL);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v50);
      SimpleList<GridWorkspaceWorker>::Clear((__int64)v51);
      return v13;
    }
    DesktopIndex = DesktopDictionary::FindDesktopIndex(this, v50, 0LL, &v46, v44);
    v13 = DesktopIndex;
    if ( DesktopIndex < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        27LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
        (const char *)(unsigned int)DesktopIndex);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v50);
      SimpleList<GridWorkspaceWorker>::Clear((__int64)v51);
      return v13;
    }
    if ( v44[0] )
    {
      v20 = a7 != v46;
      Desktop = DesktopDictionary::GetDesktop(this, v46, &v45);
      v13 = Desktop;
      if ( Desktop < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          38LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
          (const char *)(unsigned int)Desktop);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v50);
        SimpleList<GridWorkspaceWorker>::Clear((__int64)v51);
        return v13;
      }
      v22 = DesktopDictionary::Purge(this, v45, 0LL);
      v13 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          41LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
          (const char *)(unsigned int)v22);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v50);
        SimpleList<GridWorkspaceWorker>::Clear((__int64)v51);
        return v13;
      }
      v23 = DesktopDictionary::FindDesktopIndex(this, v50, 0LL, &v46, v44);
      v13 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          45LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
          (const char *)(unsigned int)v23);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v50);
        SimpleList<GridWorkspaceWorker>::Clear((__int64)v51);
        return v13;
      }
      if ( !v20 )
      {
        goto LABEL_13;
      }
      v54 = 0LL;
      v55 = 0LL;
      v56 = 0LL;
      DataForTracelog = DesktopData::GetDataForTracelog(v45, (void **)&v54);
      if ( DataForTracelog >= 0 )
      {
        v41 = v50;
        if ( DesktopIconLayoutTelemetry::IsEnabled((__int64)retaddr) )
        {
          wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
            v42,
            (void (__cdecl *)())_lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
          DesktopIconLayoutTelemetry::DesktopMatchFound_(v43, v41, (const struct DesktopDataForTracelog *)&v54);
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          50LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
          (const char *)(unsigned int)DataForTracelog);
      }
    }
    else
    {
      v29 = DesktopDictionary::Purge(this, 0LL, 0LL);
      v13 = v29;
      if ( v29 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          60LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
          (const char *)(unsigned int)v29);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v50);
        SimpleList<GridWorkspaceWorker>::Clear((__int64)v51);
        return v13;
      }
      v30 = DesktopDictionary::AddDesktop((void **)this, &v45);
      v13 = v30;
      if ( v30 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          62LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
          (const char *)(unsigned int)v30);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v50);
        SimpleList<GridWorkspaceWorker>::Clear((__int64)v51);
        return v13;
      }
      v31 = v45;
      v32 = DesktopData::Init(v45, a2, a3);
      v13 = v32;
      if ( v32 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          63LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
          (const char *)(unsigned int)v32);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v50);
        SimpleList<GridWorkspaceWorker>::Clear((__int64)v51);
        return v13;
      }
      LOBYTE(v33) = 1;
      v35 = DesktopMatcher::InitializeIconsToCompatibleDesktop(this, v31, v33, v34, 0LL, 0LL);
      v13 = v35;
      if ( v35 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          64LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
          (const char *)(unsigned int)v35);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v50);
        SimpleList<GridWorkspaceWorker>::Clear((__int64)v51);
        return v13;
      }
      v36 = DesktopDictionary::FindDesktopIndex(this, v50, 0LL, &v46, v44);
      v13 = v36;
      if ( v36 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          65LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
          (const char *)(unsigned int)v36);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v50);
        SimpleList<GridWorkspaceWorker>::Clear((__int64)v51);
        return v13;
      }
      v20 = 1;
      v54 = 0LL;
      v55 = 0LL;
      v56 = 0LL;
      if ( (int)DesktopData::GetDataForTracelog(v31, (void **)&v54) >= 0 && DesktopIconLayoutTelemetry::IsEnabled(v37) )
      {
        wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
          v38,
          (void (__cdecl *)())_lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
        DesktopIconLayoutTelemetry::NewDesktopCreated_(v39, (const struct DesktopDataForTracelog *)&v54);
      }
    }
    DesktopDataForTracelog::~DesktopDataForTracelog((DesktopDataForTracelog *)&v54);
LABEL_13:
    v24 = v46;
    v25 = v44[0];
    if ( !v44[0] )
    {
LABEL_16:
      *v47 = v25;
      *v48 = v24;
      *v49 = v20;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v50);
      SimpleList<GridWorkspaceWorker>::Clear((__int64)v51);
      return 0LL;
    }
    v26 = DesktopDictionary::GetDesktop(this, v46, &v45);
    v13 = v26;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        78LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
        (const char *)(unsigned int)v26);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v50);
      SimpleList<GridWorkspaceWorker>::Clear((__int64)v51);
    }
    else
    {
      v27 = DesktopData::SetGutters(v45, a2, a3);
      v13 = v27;
      if ( v27 >= 0 )
      {
        goto LABEL_16;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        79LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
        (const char *)(unsigned int)v27);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v50);
      SimpleList<GridWorkspaceWorker>::Clear((__int64)v51);
    }
    return v13;
  }
  v15 = (_DWORD *)((char *)a2 + 16);
  while ( 1 )
  {
    PtrAt = SimpleList<GridWorkspaceWorker>::GetPtrAt(v51, v14, &v45);
    v17 = PtrAt;
    if ( PtrAt < 0 )
    {
      break;
    }
    v18 = v45;
    *((_QWORD *)v45 + 1) = *((_QWORD *)v15 - 2);
    *((_QWORD *)v18 + 2) = *((_QWORD *)v15 - 1);
    *((_DWORD *)v18 + 6) = *v15;
    ++v14;
    v15 += 5;
    if ( v14 >= a3 )
    {
      goto LABEL_6;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    20LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
    (const char *)(unsigned int)PtrAt);
  SimpleList<GridWorkspaceWorker>::Clear((__int64)v51);
  return v17;
}
