/*
 * XREFs of ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x18009C5B4
 * Callers:
 *     ?Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z @ 0x18009ABC0 (-Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z.c)
 *     ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18009C470 (-SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x18009C574 (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ?GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z @ 0x1800CE500 (-GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z @ 0x1800CE5F0 (-GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z.c)
 *     ?SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z @ 0x1800CE7D0 (-SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800878E0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x18008FC88 (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry.c)
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x180090894 (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x180094708 (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x1800B0BC4 (-IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z.c)
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ @ 0x1800CFAAC (-Clear@-$SimpleList@VDesktopData@@@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z @ 0x1800E16D4 (-make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18025B2A8 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1?$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U?$default_delete@$$BY0A@UMatchingWorkspaceMapping@@@wistd@@@wistd@@QEAA@XZ @ 0x18055E818 (--1-$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U-$default_delete@$$BY0A@UMatchingWorkspaceMap.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___::_ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___ @ 0x1806B9530 (wil--details--ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___--_ThreadFailur.c)
 *     ?DataModelValidationFailure_@DesktopIconLayoutTelemetry@@QEAAXPEBG@Z @ 0x1806B9550 (-DataModelValidationFailure_@DesktopIconLayoutTelemetry@@QEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall DesktopIconLayoutDataModel::ValidateDataModelIntegrity(
        DesktopIconLayoutDataModel *this,
        char a2,
        unsigned __int16 *a3,
        __int64 a4,
        bool *a5)
{
  __int64 v7; // rbx
  unsigned __int64 CurrentThreadId; // r15
  unsigned __int64 v9; // rdi
  __int64 i; // rcx
  _QWORD *v11; // rcx
  unsigned __int16 *v12; // rdi
  unsigned int v13; // ebx
  __int64 v14; // r9
  __int64 v15; // rdx
  int v17; // eax
  unsigned __int64 v18; // rdx
  unsigned __int8 v19; // cl
  _QWORD **v20; // rcx
  _QWORD *v21; // rax
  _QWORD *v22; // rax
  signed __int64 v23; // rdx
  signed __int64 v24; // rax
  __int64 v25; // rcx
  DesktopIconLayoutTelemetry *v26; // rcx
  char *v27; // rbx
  unsigned __int64 v28; // r9
  unsigned __int64 v29; // r8
  __int64 v30; // rdx
  __int64 v31; // rax
  int v32; // ecx
  int v33; // eax
  unsigned int v34; // esi
  int v35; // [rsp+28h] [rbp-41h]
  bool v36; // [rsp+38h] [rbp-31h] BYREF
  char v37[7]; // [rsp+39h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v39[2]; // [rsp+48h] [rbp-21h] BYREF
  _QWORD v40[2]; // [rsp+58h] [rbp-11h] BYREF
  _QWORD *v41; // [rsp+68h] [rbp-1h]
  DWORD v42; // [rsp+70h] [rbp+7h]
  __int64 v43; // [rsp+78h] [rbp+Fh]
  void *lpMem; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+57h]

  v39[0] = &off_1806C0900;
  v39[1] = this;
  v40[0] = 0LL;
  v40[1] = v39;
  v41 = 0LL;
  v42 = 0;
  v43 = 0LL;
  v7 = wil::details::g_pThreadFailureCallbacks;
  if ( wil::details::g_pThreadFailureCallbacks )
  {
    CurrentThreadId = GetCurrentThreadId();
    v9 = CurrentThreadId % 0xA;
    for ( i = *(_QWORD *)(v7 + 8 * (CurrentThreadId % 0xA)); i; i = *(_QWORD *)(i + 8) )
    {
      if ( *(_DWORD *)i == (_DWORD)CurrentThreadId )
      {
        v11 = (_QWORD *)(i + 16);
        goto LABEL_6;
      }
    }
    v22 = wil::details::ProcessHeapAlloc(0, 0x18uLL);
    v23 = (signed __int64)v22;
    if ( v22 )
    {
      *(_DWORD *)v22 = CurrentThreadId;
      v22[1] = 0LL;
      v11 = v22 + 2;
      v22[2] = 0LL;
      do
      {
        v24 = *(_QWORD *)(v7 + 8 * v9);
        *(_QWORD *)(v23 + 8) = v24;
      }
      while ( v24 != _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 8 * v9), v23, v24) );
    }
    else
    {
      v11 = 0LL;
    }
LABEL_6:
    v40[0] = v11;
    if ( v11 )
    {
      v41 = (_QWORD *)*v11;
      *v11 = v40;
      v42 = GetCurrentThreadId();
    }
  }
  else
  {
    v40[0] = 0LL;
  }
  if ( a5 )
    *a5 = 0;
  v36 = 0;
  wil::make_cotaskmem_string_nothrow((wil *)&pv, 0LL, 0x400uLL);
  v12 = (unsigned __int16 *)pv;
  if ( !pv )
  {
    v13 = -2147024882;
    v14 = 2147942414LL;
    v15 = 248LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      (const char *)v14,
      v35);
LABEL_13:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
    wil::details::ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___::_ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___(v39);
    return v13;
  }
  v17 = (*(__int64 (__fastcall **)(char *, LPVOID, __int64, bool *))(*((_QWORD *)this + 1) + 16LL))(
          (char *)this + 8,
          pv,
          1024LL,
          &v36);
  v13 = v17;
  if ( v17 < 0 )
  {
    v14 = (unsigned int)v17;
    v15 = 250LL;
    goto LABEL_12;
  }
  if ( !v36 )
  {
    if ( DesktopIconLayoutTelemetry::IsEnabled(v19, v18) )
    {
      wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
        v25,
        (void (__cdecl *)())_lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
      DesktopIconLayoutTelemetry::DataModelValidationFailure_(v26, v12);
    }
    SimpleList<DesktopData>::Clear((char *)this + 56);
    if ( a2 )
    {
      if ( *((_QWORD *)this + 14) )
      {
        wil::make_unique_nothrow<GridWorkspace [0]>(&lpMem, *((_QWORD *)this + 15));
        v27 = (char *)lpMem;
        if ( !lpMem )
        {
          v13 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x10C,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
            (const char *)0x8007000ELL,
            v35);
          wistd::unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>::~unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>(&lpMem);
          goto LABEL_13;
        }
        v28 = 0LL;
        v29 = *((_QWORD *)this + 15);
        if ( v29 )
        {
          v30 = 0LL;
          do
          {
            v31 = *((_QWORD *)this + 14);
            v32 = *(_DWORD *)(v30 + v31 + 16);
            *(_OWORD *)&v27[v30] = *(_OWORD *)(v30 + v31);
            *(_DWORD *)&v27[v30 + 16] = v32;
            ++v28;
            v30 += 20LL;
            v29 = *((_QWORD *)this + 15);
          }
          while ( v28 < v29 );
        }
        v37[0] = 0;
        v33 = (*(__int64 (__fastcall **)(DesktopIconLayoutDataModel *, char *, unsigned __int64, char *))(*(_QWORD *)this + 16LL))(
                this,
                v27,
                v29,
                v37);
        v34 = v33;
        if ( v33 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x113,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
            (const char *)(unsigned int)v33,
            v35);
          CZeroInitNew::operator delete(v27);
          v13 = v34;
          goto LABEL_13;
        }
        CZeroInitNew::operator delete(v27);
      }
    }
  }
  if ( a5 )
    *a5 = v36;
  CoTaskMemFree(v12);
  if ( v42 )
  {
    if ( v42 != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x3B1,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/result.h",
        (const char *)0x8007029CLL,
        v35);
    v42 = 0;
    v20 = (_QWORD **)v40[0];
    while ( 1 )
    {
      v21 = *v20;
      if ( !*v20 )
        break;
      if ( v21 == v40 )
      {
        *v20 = v41;
        return 0LL;
      }
      v20 = (_QWORD **)(v21 + 2);
      v40[0] = v21 + 2;
    }
  }
  return 0LL;
}
