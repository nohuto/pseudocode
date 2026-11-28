/*
 * XREFs of ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800A6900
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x18008D9DC (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18008DB24 (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 *     ?StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXXZ @ 0x18008E090 (-StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXXZ.c)
 *     ?UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PEA_N@Z @ 0x18008F230 (-UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@Des.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x180091670 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800917BC (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x1800937D4 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x1800A4B44 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800AB660 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QE.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x1800B547C (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ??0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z @ 0x1800B54DC (--0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800B6260 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_IconUnstacking@@@details@wil@@QEAA_NXZ @ 0x1800DA804 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_IconUnstacking@@@details@wil@@QEA.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EFA98 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U?$default_delete@$$BY0A@UMatchingWorkspaceMapping@@@wistd@@@wistd@@QEAA@XZ @ 0x18055F0F8 (--1-$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U-$default_delete@$$BY0A@UMatchingWorkspaceMap.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CListViewHost::SetWorkAreasWithDPI(CListViewHost *this, struct WorkAreaWithDPI *a2, unsigned int a3)
{
  unsigned __int64 v3; // rbx
  struct WorkAreaWithDPI *v4; // r13
  CListViewHost *v5; // r12
  __int64 v6; // r8
  __int64 v7; // rdx
  int v8; // r14d
  __int64 v9; // rsi
  int *v10; // rdi
  unsigned __int64 v11; // r15
  int *v12; // rax
  int *v13; // rbx
  int *v14; // rcx
  struct WorkAreaWithDPI *v15; // rdx
  __int64 v16; // r8
  unsigned int v17; // ebx
  void *v18; // rcx
  int *v19; // rcx
  __int64 v20; // rdx
  int v21; // eax
  CListViewHost *v22; // r13
  bool v23; // bl
  void *v24; // rcx
  void *v25; // rbx
  HANDLE ProcessHeap; // rax
  __int64 (__fastcall ***v27)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v28)(_QWORD, GUID *, __int64 *); // rbx
  int updated; // eax
  char *v30; // rdx
  int v31; // r12d
  __int64 v32; // r15
  _DWORD *v33; // rbx
  _DWORD *v34; // r14
  char v35; // bl
  int v37; // eax
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // rdx
  void *v41; // rbx
  HANDLE v42; // rax
  unsigned __int64 v43; // r9
  __int64 v44; // rdx
  int v45; // [rsp+20h] [rbp-E0h]
  int v46; // [rsp+30h] [rbp-D0h]
  _BYTE v48[16]; // [rsp+38h] [rbp-C8h] BYREF
  int v49; // [rsp+48h] [rbp-B8h]
  LPVOID *v50; // [rsp+50h] [rbp-B0h]
  struct tagLVWORKAREAWITHDPI *v51; // [rsp+58h] [rbp-A8h] BYREF
  char v52; // [rsp+60h] [rbp-A0h]
  CListViewHost *v53; // [rsp+68h] [rbp-98h]
  struct WorkAreaWithDPI *v54; // [rsp+70h] [rbp-90h]
  __int64 v55; // [rsp+78h] [rbp-88h] BYREF
  LPVOID v56; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v57; // [rsp+88h] [rbp-78h] BYREF
  LPVOID lpMem[2]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v59[40]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+128h]

  v3 = (int)a3;
  v4 = a2;
  v54 = a2;
  v5 = this;
  v53 = this;
  v49 = 0;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
    a2,
    0LL);
  LOBYTE(v6) = 2;
  LOBYTE(v7) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
    v7,
    v6);
  v8 = 0;
  v46 = 0;
  v56 = 0LL;
  v9 = v3;
  v10 = 0LL;
  v11 = 20 * v3;
  if ( !is_mul_ok(v3, 0x14uLL) )
    v11 = -1LL;
  v12 = (int *)operator new[](v11, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v12;
  if ( v12 )
  {
    memset_0(v12, 0, v11);
    v10 = v13;
    if ( v9 )
    {
      v14 = v13;
      v15 = v4;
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
    v57 = 0LL;
    v17 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F,
      (unsigned int)"shell\\shell32\\IconLayoutEngine\\Common\\DesktopDPIHelpers.h",
      (const char *)0x8007000ELL,
      v45);
    wistd::unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>::~unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>(&v57);
  }
  v18 = v56;
  v56 = v10;
  if ( v18 )
  {
    CZeroInitNew::operator delete(v18);
    v10 = (int *)v56;
  }
  if ( (v17 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B1,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)v17,
      v45);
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
        v21 = v8;
      v8 = v21;
      v19 += 5;
      --v20;
    }
    while ( v20 );
    v46 = v21;
  }
  v22 = (CListViewHost *)((char *)v5 - 136);
  v57 = 0LL;
  lpMem[0] = 0LL;
  v50 = lpMem;
  v51 = 0LL;
  v52 = 1;
  v49 = 1;
  v23 = (int)CListViewHost::GetWorkAreasWithDPI((CListViewHost *)((char *)v5 - 136), &v57, &v51) >= 0
     && v57
     && a3 == (_DWORD)v57;
  if ( v52 )
  {
    v24 = *v50;
    *v50 = v51;
    if ( v24 )
      CZeroInitNew::operator delete(v24);
  }
  if ( v23 )
  {
    v30 = (char *)lpMem[0];
    v57 = (unsigned __int64)lpMem[0];
    v31 = 0;
    if ( v9 <= 0 )
    {
LABEL_36:
      v35 = 1;
    }
    else
    {
      v32 = 0LL;
      v33 = v10 + 4;
      v34 = (char *)lpMem[0] + 16;
      while ( EqualRect((const RECT *)&v10[5 * v31], (const RECT *)&v30[20 * v31]) && *v33 == *v34 )
      {
        ++v31;
        ++v32;
        v34 += 5;
        v33 += 5;
        v30 = (char *)v57;
        if ( v32 >= v9 )
          goto LABEL_36;
      }
      v35 = 0;
    }
    wistd::unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>::~unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>(lpMem);
    if ( !v35 )
    {
      v8 = v46;
      v5 = v53;
      goto LABEL_27;
    }
    v17 = 0;
LABEL_39:
    wistd::unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>::~unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>(&v56);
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
    (BatchPositionChangesHelper *)v48,
    (struct IListViewHost *)((unsigned __int64)v5 & ((unsigned __int128)-(__int128)(unsigned __int64)v22 >> 64)),
    1);
  v55 = 0LL;
  v27 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)v5 + 95);
  v28 = **v27;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v55);
  updated = v28(v27, &GUID_c327e26b_13c2_47f7_98e5_79eed1265e41, &v55);
  v17 = updated;
  if ( updated < 0 )
  {
    v44 = 711LL;
LABEL_56:
    v43 = (unsigned int)updated;
    goto LABEL_57;
  }
  updated = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v55 + 1184LL))(v55, 0LL);
  v17 = updated;
  if ( updated < 0 )
  {
    v44 = 713LL;
    goto LABEL_56;
  }
  updated = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v55 + 1192LL))(v55, 1LL);
  v17 = updated;
  if ( updated < 0 )
  {
    v44 = 714LL;
    goto LABEL_56;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_IconUnstacking>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_IconUnstacking>::GetImpl'::`2'::impl) )
  {
    updated = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v55 + 1192LL))(v55, 2LL);
    v17 = updated;
    if ( updated < 0 )
    {
      v44 = 717LL;
      goto LABEL_56;
    }
  }
  updated = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID))(*(_QWORD *)v55 + 1152LL))(v55, a3, v56);
  v17 = updated;
  if ( updated < 0 )
  {
    v44 = 719LL;
    goto LABEL_56;
  }
  CListViewHost::_ReleaseImageServices(v22);
  *((_DWORD *)v5 + 161) = v8;
  *((_BYTE *)v5 + 648) = 1;
  v17 = CListViewHost::ReloadImageServices(v22);
  if ( (int)(v17 + 0x80000000) >= 0 && v17 != -2147024875 )
  {
    v43 = v17;
    v44 = 739LL;
LABEL_57:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v44,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)v43,
      v45);
LABEL_65:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v55);
    BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v48);
    goto LABEL_39;
  }
  updated = CListViewHost::UpdateIconSpacing(v22);
  v17 = updated;
  if ( updated < 0 )
  {
    v44 = 744LL;
    goto LABEL_56;
  }
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v59,
    (__int64)"WorkAreaChangeActivity");
  v59[0] = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::StartActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v59);
  v37 = IconLayoutEngine::UpdateWorkAreaGrid(
          (CListViewHost *)((char *)v5 + 80),
          v54,
          v9,
          (struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v59);
  v17 = v37;
  if ( v37 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2ED,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v37,
      v45);
    DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v59);
    goto LABEL_65;
  }
  LOBYTE(v38) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
    v38,
    0LL);
  LOBYTE(v39) = 1;
  LOBYTE(v40) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
    v40,
    v39);
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v59);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v55);
  BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v48);
  v41 = v56;
  v56 = 0LL;
  if ( v41 )
  {
    v42 = GetProcessHeap();
    HeapFree(v42, 0, v41);
  }
  return 0LL;
}
