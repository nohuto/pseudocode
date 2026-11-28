/*
 * XREFs of ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x18005C964
 * Callers:
 *     ?GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z @ 0x1800596F0 (-GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z.c)
 *     ?SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z @ 0x18005C360 (-SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z.c)
 *     ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18005C810 (-SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x18005C924 (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ?Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z @ 0x180096350 (-Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z.c)
 *     ?GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z @ 0x1800E9020 (-GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ @ 0x1800591A0 (-Clear@-$SimpleList@VDesktopData@@@@QEAAXXZ.c)
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x18005D744 (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x180068D9C (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x1800A61A0 (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x1800B3198 (-IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x18011654C (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801F9EA0 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?DataModelValidationFailure_@DesktopIconLayoutTelemetry@@QEAAXPEBG@Z @ 0x1806074C4 (-DataModelValidationFailure_@DesktopIconLayoutTelemetry@@QEAAXPEBG@Z.c)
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
  unsigned __int64 CurrentThreadId; // rsi
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rdi
  __int64 i; // rcx
  _QWORD *v12; // rcx
  unsigned __int16 *v13; // rdi
  int v14; // eax
  unsigned __int64 v15; // rdx
  unsigned __int8 v16; // cl
  unsigned int v17; // esi
  _QWORD **v18; // rax
  _QWORD *v19; // rcx
  __int64 v21; // r9
  __int64 v22; // rdx
  _QWORD *v23; // rax
  signed __int64 v24; // rdx
  signed __int64 v25; // rax
  __int64 v26; // rcx
  DesktopIconLayoutTelemetry *v27; // rcx
  char *v28; // rbx
  unsigned __int64 v29; // r9
  unsigned __int64 v30; // r8
  __int64 v31; // rdx
  __int64 v32; // rax
  int v33; // ecx
  int v34; // eax
  __int64 v35; // r9
  __int64 v36; // rdx
  int v37; // [rsp+28h] [rbp-41h]
  bool v38; // [rsp+38h] [rbp-31h] BYREF
  char v39[7]; // [rsp+39h] [rbp-30h] BYREF
  _QWORD v40[2]; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v41[2]; // [rsp+50h] [rbp-19h] BYREF
  _QWORD *v42; // [rsp+60h] [rbp-9h]
  DWORD v43; // [rsp+68h] [rbp-1h]
  __int64 v44; // [rsp+70h] [rbp+7h]
  LPVOID pv; // [rsp+78h] [rbp+Fh] BYREF
  void *lpMem; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+57h]

  v40[0] = &off_18060E038;
  v40[1] = this;
  v41[0] = 0LL;
  v41[1] = v40;
  v42 = 0LL;
  v43 = 0;
  v44 = 0LL;
  v7 = wil::details::g_pThreadFailureCallbacks;
  if ( wil::details::g_pThreadFailureCallbacks )
  {
    CurrentThreadId = GetCurrentThreadId();
    v10 = CurrentThreadId % 0xA;
    for ( i = *(_QWORD *)(v7 + 8 * (CurrentThreadId % 0xA)); i; i = *(_QWORD *)(i + 8) )
    {
      if ( *(_DWORD *)i == (_DWORD)CurrentThreadId )
      {
        v12 = (_QWORD *)(i + 16);
        goto LABEL_8;
      }
    }
    v23 = wil::details::ProcessHeapAlloc(0, 0x18uLL, v9);
    v24 = (signed __int64)v23;
    if ( v23 )
    {
      *(_DWORD *)v23 = CurrentThreadId;
      v23[1] = 0LL;
      v12 = v23 + 2;
      v23[2] = 0LL;
      _m_prefetchw((const void *)(v7 + 8 * v10));
      do
      {
        v25 = *(_QWORD *)(v7 + 8 * v10);
        *(_QWORD *)(v24 + 8) = v25;
      }
      while ( v25 != _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 8 * v10), v24, v25) );
    }
    else
    {
      v12 = 0LL;
    }
LABEL_8:
    v41[0] = v12;
    if ( v12 )
    {
      v42 = (_QWORD *)*v12;
      *v12 = v41;
      v43 = GetCurrentThreadId();
    }
  }
  else
  {
    v41[0] = 0LL;
  }
  if ( a5 )
    *a5 = 0;
  v38 = 0;
  wil::make_cotaskmem_string_nothrow(&pv, 0LL, 1024LL);
  v13 = (unsigned __int16 *)pv;
  if ( !pv )
  {
    v17 = -2147024882;
    v21 = 2147942414LL;
    v22 = 248LL;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      (const char *)v21);
    goto LABEL_18;
  }
  v14 = (*(__int64 (__fastcall **)(char *, LPVOID, __int64, bool *))(*((_QWORD *)this + 1) + 16LL))(
          (char *)this + 8,
          pv,
          1024LL,
          &v38);
  v17 = v14;
  if ( v14 < 0 )
  {
    v21 = (unsigned int)v14;
    v22 = 250LL;
    goto LABEL_29;
  }
  if ( v38 )
    goto LABEL_15;
  if ( DesktopIconLayoutTelemetry::IsEnabled(v16, v15) )
  {
    wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
      v26,
      _lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
    DesktopIconLayoutTelemetry::DataModelValidationFailure_(v27, v13);
  }
  SimpleList<DesktopData>::Clear((__int64)this + 56);
  if ( !a2 || !*((_QWORD *)this + 14) )
    goto LABEL_15;
  wil::make_unique_nothrow<GridWorkspace [0]>(&lpMem, *((_QWORD *)this + 15));
  v28 = (char *)lpMem;
  if ( lpMem )
  {
    v29 = 0LL;
    v30 = *((_QWORD *)this + 15);
    if ( v30 )
    {
      v31 = 0LL;
      do
      {
        v32 = *((_QWORD *)this + 14);
        v33 = *(_DWORD *)(v31 + v32 + 16);
        *(_OWORD *)&v28[v31] = *(_OWORD *)(v31 + v32);
        *(_DWORD *)&v28[v31 + 16] = v33;
        ++v29;
        v31 += 20LL;
        v30 = *((_QWORD *)this + 15);
      }
      while ( v29 < v30 );
    }
    v39[0] = 0;
    v34 = (*(__int64 (__fastcall **)(DesktopIconLayoutDataModel *, char *, unsigned __int64, char *))(*(_QWORD *)this + 16LL))(
            this,
            v28,
            v30,
            v39);
    v17 = v34;
    if ( v34 < 0 )
    {
      v35 = (unsigned int)v34;
      v36 = 275LL;
      goto LABEL_49;
    }
    CZeroInitNew::operator delete(v28);
LABEL_15:
    if ( a5 )
      *a5 = v38;
    v17 = 0;
    goto LABEL_18;
  }
  v17 = -2147024882;
  v35 = 2147942414LL;
  v36 = 268LL;
LABEL_49:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v36,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (const char *)v35);
  if ( v28 )
    CZeroInitNew::operator delete(v28);
LABEL_18:
  if ( v13 )
    CoTaskMemFree(v13);
  if ( v43 )
  {
    if ( v43 != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x3AF,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/result.h",
        (const char *)0x8007029CLL,
        v37);
    v43 = 0;
    v18 = (_QWORD **)v41[0];
    while ( 1 )
    {
      v19 = *v18;
      if ( !*v18 )
        break;
      if ( v19 == v41 )
      {
        *v18 = v42;
        return v17;
      }
      v18 = (_QWORD **)(v19 + 2);
      v41[0] = v19 + 2;
    }
  }
  return v17;
}
