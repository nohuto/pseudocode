/*
 * XREFs of ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z
 *     ??1?$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U?$default_delete@$$BY0A@UMatchingWorkspaceMapping@@@wistd@@@wistd@@QEAA@XZ
 *     ??1BatchPositionChangesHelper@@QEAA@XZ
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_IconUnstacking@@@details@wil@@QEAA_NXZ
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXXZ
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ
 *     ?UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PEA_N@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CListViewHost::SetWorkAreasWithDPI(
        CListViewHost *this,
        struct WorkAreaWithDPI *a2,
        unsigned int a3,
        int *a4)
{
  unsigned __int64 v4; // rbx
  CListViewHost *v6; // r12
  int *v7; // r9
  int v8; // r14d
  signed __int64 v9; // rsi
  int *v10; // rdi
  SIZE_T v11; // r15
  int *v12; // rax
  int *v13; // rbx
  int *v14; // rcx
  struct WorkAreaWithDPI *v15; // rdx
  signed __int64 v16; // r8
  unsigned int v17; // ebx
  void *v18; // rcx
  int *v19; // rcx
  signed __int64 v20; // rdx
  int v21; // eax
  CListViewHost *v22; // r13
  bool v23; // bl
  void *v24; // rcx
  void *v25; // rbx
  HANDLE ProcessHeap; // rax
  __int64 (__fastcall ***v27)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v28)(_QWORD, GUID *, __int64 *); // rbx
  int updated; // eax
  __int64 v30; // rdx
  __int64 v31; // r8
  int *v32; // r9
  char *v33; // rdx
  int v34; // r12d
  signed __int64 v35; // r15
  _DWORD *v36; // rbx
  _DWORD *v37; // r14
  char v38; // bl
  int v40; // eax
  int *v41; // r9
  int *v42; // r9
  __int64 v43; // rdx
  void *v44; // rbx
  HANDLE v45; // rax
  unsigned __int64 v46; // r9
  __int64 v47; // rdx
  __int64 v48; // rdx
  int v49; // [rsp+30h] [rbp-D0h]
  _BYTE v51[16]; // [rsp+38h] [rbp-C8h] BYREF
  int v52; // [rsp+48h] [rbp-B8h]
  LPVOID *v53; // [rsp+50h] [rbp-B0h]
  struct tagLVWORKAREAWITHDPI *v54; // [rsp+58h] [rbp-A8h] BYREF
  char v55; // [rsp+60h] [rbp-A0h]
  CListViewHost *v56; // [rsp+68h] [rbp-98h]
  struct WorkAreaWithDPI *v57; // [rsp+70h] [rbp-90h]
  __int64 v58; // [rsp+78h] [rbp-88h] BYREF
  LPVOID v59; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v60; // [rsp+88h] [rbp-78h] BYREF
  LPVOID lpMem[2]; // [rsp+90h] [rbp-70h] BYREF
  volatile signed __int32 *v62[40]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+128h]

  v4 = (int)a3;
  v57 = a2;
  v6 = this;
  v56 = this;
  v52 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
    1u,
    2u,
    v7);
  v8 = 0;
  v49 = 0;
  v59 = 0LL;
  v9 = v4;
  v10 = 0LL;
  v11 = 20 * v4;
  if ( !is_mul_ok(v4, 0x14uLL) )
  {
    v11 = -1LL;
  }
  v12 = (int *)operator new[](v11, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v12;
  if ( v12 )
  {
    memset_0(v12, 0, v11);
    v10 = v13;
    if ( v9 )
    {
      v14 = v13;
      v15 = a2;
      v16 = v9;
      do
      {
        *(_OWORD *)v14 = *(_OWORD *)v15;
        v14[4] = *((_DWORD *)v15 + 4);
        v15 = (struct WorkAreaWithDPI *)((char *)v15 + 24);
        v14 += 5;
        --v16;
      }
      while ( v16 );
    }
    v17 = 0;
  }
  else
  {
    v60 = 0LL;
    v17 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      31LL,
      (__int64)"shell\\shell32\\IconLayoutEngine\\Common\\DesktopDPIHelpers.h",
      (const char *)0x8007000ELL);
    wistd::unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>::~unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>((void **)&v60);
  }
  v18 = v59;
  v59 = v10;
  if ( v18 )
  {
    CZeroInitNew::operator delete(v18);
    v10 = (int *)v59;
  }
  if ( (v17 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 690LL, (__int64)"shell\\shell32\\listviewhost.cpp", (const char *)v17);
    goto LABEL_39;
  }
  if ( v9 > 0 )
  {
    v19 = v10 + 4;
    v20 = v9;
    do
    {
      v21 = *v19;
      if ( v8 > *v19 )
      {
        v21 = v8;
      }
      v8 = v21;
      v19 += 5;
      --v20;
    }
    while ( v20 );
    v49 = v21;
  }
  v22 = (CListViewHost *)((char *)v6 - 136);
  v60 = 0LL;
  lpMem[0] = 0LL;
  v53 = lpMem;
  v54 = 0LL;
  v55 = 1;
  v52 = 1;
  v23 = (int)CListViewHost::GetWorkAreasWithDPI((CListViewHost *)((char *)v6 - 136), &v60, &v54) >= 0
     && v60
     && a3 == (_DWORD)v60;
  if ( v55 )
  {
    v24 = *v53;
    *v53 = v54;
    if ( v24 )
    {
      CZeroInitNew::operator delete(v24);
    }
  }
  if ( v23 )
  {
    v33 = (char *)lpMem[0];
    v60 = (unsigned __int64)lpMem[0];
    v34 = 0;
    if ( v9 <= 0 )
    {
LABEL_36:
      v38 = 1;
    }
    else
    {
      v35 = 0LL;
      v36 = v10 + 4;
      v37 = (char *)lpMem[0] + 16;
      while ( EqualRect((const RECT *)&v10[5 * v34], (const RECT *)&v33[20 * v34]) && *v36 == *v37 )
      {
        ++v34;
        ++v35;
        v37 += 5;
        v36 += 5;
        v33 = (char *)v60;
        if ( v35 >= v9 )
        {
          goto LABEL_36;
        }
      }
      v38 = 0;
    }
    wistd::unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>::~unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>(lpMem);
    if ( !v38 )
    {
      v8 = v49;
      v6 = v56;
      goto LABEL_27;
    }
    v17 = 0;
LABEL_39:
    wistd::unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>::~unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>(&v59);
    return v17;
  }
  v25 = lpMem[0];
  lpMem[0] = 0LL;
  if ( v25 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v25);
  }
LABEL_27:
  BatchPositionChangesHelper::BatchPositionChangesHelper(
    (BatchPositionChangesHelper *)v51,
    (struct IListViewHost *)((unsigned __int64)v6 & ((unsigned __int128)-(__int128)(unsigned __int64)v22 >> 64)),
    1);
  v58 = 0LL;
  v27 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))*((_QWORD *)v6 + 95);
  v28 = **v27;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v58);
  updated = v28(v27, &GUID_c327e26b_13c2_47f7_98e5_79eed1265e41, &v58);
  v17 = updated;
  if ( updated < 0 )
  {
    v47 = 712LL;
LABEL_56:
    v46 = (unsigned int)updated;
    goto LABEL_57;
  }
  updated = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v58 + 1184LL))(v58, 0LL);
  v17 = updated;
  if ( updated < 0 )
  {
    v47 = 714LL;
    goto LABEL_56;
  }
  updated = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v58 + 1192LL))(v58, 1LL);
  v17 = updated;
  if ( updated < 0 )
  {
    v47 = 715LL;
    goto LABEL_56;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_IconUnstacking>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_IconUnstacking>::GetImpl'::`2'::impl,
         v30,
         v31,
         v32) )
  {
    updated = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v58 + 1192LL))(v58, 2LL);
    v17 = updated;
    if ( updated < 0 )
    {
      v47 = 718LL;
      goto LABEL_56;
    }
  }
  updated = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID))(*(_QWORD *)v58 + 1152LL))(v58, a3, v59);
  v17 = updated;
  if ( updated < 0 )
  {
    v47 = 720LL;
    goto LABEL_56;
  }
  CListViewHost::_ReleaseImageServices(v22);
  *((_DWORD *)v6 + 161) = v8;
  *((_BYTE *)v6 + 648) = 1;
  v17 = CListViewHost::ReloadImageServices(v22);
  if ( (int)(v17 + 0x80000000) >= 0 && v17 != -2147024875 )
  {
    v46 = v17;
    v47 = 740LL;
LABEL_57:
    wil::details::in1diag3::Return_Hr(retaddr, v47, (__int64)"shell\\shell32\\listviewhost.cpp", (const char *)v46);
LABEL_65:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v58);
    BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v51, v48);
    goto LABEL_39;
  }
  updated = CListViewHost::UpdateIconSpacing((HWND *)v22);
  v17 = updated;
  if ( updated < 0 )
  {
    v47 = 745LL;
    goto LABEL_56;
  }
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v62,
    (__int64)"WorkAreaChangeActivity");
  v62[0] = (volatile signed __int32 *)&DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::StartActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v62);
  v40 = IconLayoutEngine::UpdateWorkAreaGrid(
          (CListViewHost *)((char *)v6 + 80),
          v57,
          v9,
          (struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v62);
  v17 = v40;
  if ( v40 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      750LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v40);
    DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity(v62);
    goto LABEL_65;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
    1u,
    0,
    v41);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
    1u,
    1u,
    v42);
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity(v62);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v58);
  BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v51, v43);
  v44 = v59;
  v59 = 0LL;
  if ( v44 )
  {
    v45 = GetProcessHeap();
    HeapFree(v45, 0, v44);
  }
  return 0LL;
}
