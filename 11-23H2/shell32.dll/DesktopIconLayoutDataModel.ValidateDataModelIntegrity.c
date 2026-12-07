/*
 * XREFs of ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z
 * Callers:
 *     ?GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z
 *     ?GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ
 *     ?Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z
 *     ?SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z
 *     ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U?$default_delete@$$BY0A@UMatchingWorkspaceMapping@@@wistd@@@wistd@@QEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ
 *     ?DataModelValidationFailure_@DesktopIconLayoutTelemetry@@QEAAXPEBG@Z
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     wil::details::ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___::_ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall DesktopIconLayoutDataModel::ValidateDataModelIntegrity(
        DesktopIconLayoutDataModel *this,
        char a2,
        unsigned __int16 *a3,
        const char *a4,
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
  __int64 v18; // rcx
  _QWORD **v19; // rcx
  _QWORD *v20; // rax
  _QWORD *v21; // rax
  signed __int64 v22; // rdx
  signed __int64 v23; // rax
  __int64 v24; // rcx
  DesktopIconLayoutTelemetry *v25; // rcx
  char *v26; // rbx
  unsigned __int64 v27; // r9
  unsigned __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // rax
  int v31; // ecx
  int v32; // eax
  unsigned int v33; // esi
  bool v34; // [rsp+38h] [rbp-31h] BYREF
  char v35[7]; // [rsp+39h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v37[2]; // [rsp+48h] [rbp-21h] BYREF
  _QWORD v38[2]; // [rsp+58h] [rbp-11h] BYREF
  _QWORD *v39; // [rsp+68h] [rbp-1h]
  DWORD v40; // [rsp+70h] [rbp+7h]
  __int64 v41; // [rsp+78h] [rbp+Fh]
  void *lpMem; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+57h]

  v37[0] = &off_1806C0900;
  v37[1] = this;
  v38[0] = 0LL;
  v38[1] = v37;
  v39 = 0LL;
  v40 = 0;
  v41 = 0LL;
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
    v21 = wil::details::ProcessHeapAlloc(0, 0x18uLL);
    v22 = (signed __int64)v21;
    if ( v21 )
    {
      *(_DWORD *)v21 = CurrentThreadId;
      v21[1] = 0LL;
      v11 = v21 + 2;
      v21[2] = 0LL;
      do
      {
        v23 = *(_QWORD *)(v7 + 8 * v9);
        *(_QWORD *)(v22 + 8) = v23;
      }
      while ( v23 != _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 8 * v9), v22, v23) );
    }
    else
    {
      v11 = 0LL;
    }
LABEL_6:
    v38[0] = v11;
    if ( v11 )
    {
      v39 = (_QWORD *)*v11;
      *v11 = v38;
      v40 = GetCurrentThreadId();
    }
  }
  else
  {
    v38[0] = 0LL;
  }
  if ( a5 )
  {
    *a5 = 0;
  }
  v34 = 0;
  wil::make_cotaskmem_string_nothrow((wil *)&pv, 0LL, 0x400uLL, a4);
  v12 = (unsigned __int16 *)pv;
  if ( !pv )
  {
    v13 = -2147024882;
    v14 = 2147942414LL;
    v15 = 248LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      (const char *)v14);
LABEL_13:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
    wil::details::ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___::_ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___((__int64)v37);
    return v13;
  }
  v17 = (*(__int64 (__fastcall **)(char *, LPVOID, __int64, bool *))(*((_QWORD *)this + 1) + 16LL))(
          (char *)this + 8,
          pv,
          1024LL,
          &v34);
  v13 = v17;
  if ( v17 < 0 )
  {
    v14 = (unsigned int)v17;
    v15 = 250LL;
    goto LABEL_12;
  }
  if ( !v34 )
  {
    if ( DesktopIconLayoutTelemetry::IsEnabled(v18) )
    {
      wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
        v24,
        (void (__cdecl *)())_lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
      DesktopIconLayoutTelemetry::DataModelValidationFailure_(v25, v12);
    }
    SimpleList<DesktopData>::Clear((__int64)this + 56);
    if ( a2 )
    {
      if ( *((_QWORD *)this + 14) )
      {
        wil::make_unique_nothrow<GridWorkspace [0]>(&lpMem, *((_QWORD *)this + 15));
        v26 = (char *)lpMem;
        if ( !lpMem )
        {
          v13 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            268LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
            (const char *)0x8007000ELL);
          wistd::unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>::~unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>(&lpMem);
          goto LABEL_13;
        }
        v27 = 0LL;
        v28 = *((_QWORD *)this + 15);
        if ( v28 )
        {
          v29 = 0LL;
          do
          {
            v30 = *((_QWORD *)this + 14);
            v31 = *(_DWORD *)(v29 + v30 + 16);
            *(_OWORD *)&v26[v29] = *(_OWORD *)(v29 + v30);
            *(_DWORD *)&v26[v29 + 16] = v31;
            ++v27;
            v29 += 20LL;
            v28 = *((_QWORD *)this + 15);
          }
          while ( v27 < v28 );
        }
        v35[0] = 0;
        v32 = (*(__int64 (__fastcall **)(DesktopIconLayoutDataModel *, char *, unsigned __int64, char *))(*(_QWORD *)this + 16LL))(
                this,
                v26,
                v28,
                v35);
        v33 = v32;
        if ( v32 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            275LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
            (const char *)(unsigned int)v32);
          CZeroInitNew::operator delete(v26);
          v13 = v33;
          goto LABEL_13;
        }
        CZeroInitNew::operator delete(v26);
      }
    }
  }
  if ( a5 )
  {
    *a5 = v34;
  }
  CoTaskMemFree(v12);
  if ( v40 )
  {
    if ( v40 != GetCurrentThreadId() )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        945LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/result.h",
        (const char *)0x8007029CLL);
    }
    v40 = 0;
    v19 = (_QWORD **)v38[0];
    while ( 1 )
    {
      v20 = *v19;
      if ( !*v19 )
      {
        break;
      }
      if ( v20 == v38 )
      {
        *v19 = v39;
        return 0LL;
      }
      v19 = (_QWORD **)(v20 + 2);
      v38[0] = v20 + 2;
    }
  }
  return 0LL;
}
