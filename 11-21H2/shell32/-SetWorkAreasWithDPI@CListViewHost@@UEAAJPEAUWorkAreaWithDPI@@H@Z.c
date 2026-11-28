/*
 * XREFs of ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x180064ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x18005F23C (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x18006227C (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ??0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z @ 0x180062970 (--0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z.c)
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x180062B70 (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x180065548 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180065700 (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXXZ @ 0x1800B2AB8 (-StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXXZ.c)
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x1800B3DB0 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x1800B4060 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800DC004 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QE.c)
 *     ?UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PEA_N@Z @ 0x1800E3EE0 (-UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@Des.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010A308 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@QEAA@XZ @ 0x180168518 (--1-$unique_ptr@$$BY0A@U_GUID@@U-$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@QEAA@XZ.c)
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
  signed __int64 v9; // rsi
  int *v10; // rdi
  unsigned __int64 v11; // r15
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
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // rdx
  unsigned __int64 v35; // rdx
  __int64 v36; // rax
  signed __int64 v37; // r12
  _DWORD *v38; // rbx
  _DWORD *v39; // r15
  char v40; // bl
  void *v41; // rdi
  HANDLE v42; // rax
  unsigned __int64 v44; // r9
  __int64 v45; // rdx
  bool *v46; // [rsp+20h] [rbp-E0h]
  int v47; // [rsp+30h] [rbp-D0h]
  struct tagLVWORKAREAWITHDPI *v49; // [rsp+40h] [rbp-C0h] BYREF
  char v50; // [rsp+48h] [rbp-B8h]
  CListViewHost *v51; // [rsp+50h] [rbp-B0h]
  struct WorkAreaWithDPI *v52; // [rsp+58h] [rbp-A8h]
  _BYTE v53[16]; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v54; // [rsp+70h] [rbp-90h]
  unsigned __int64 v55; // [rsp+78h] [rbp-88h] BYREF
  LPVOID lpMem; // [rsp+80h] [rbp-80h] BYREF
  __int64 v57; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v58[40]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  v3 = (int)a3;
  v4 = a2;
  v52 = a2;
  v5 = this;
  v51 = this;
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
  v54 = 0LL;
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
    v55 = 0LL;
    v17 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F,
      (int)"Shell\\shell32\\IconLayoutEngine\\Common\\DesktopDPIHelpers.h",
      (const char *)0x8007000ELL);
    wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>::~unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>(&v55);
  }
  v18 = v54;
  v54 = v10;
  if ( v18 )
  {
    CZeroInitNew::operator delete(v18);
    v10 = (int *)v54;
  }
  if ( (v17 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A3,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)v17);
  }
  else
  {
    if ( v9 > 0 )
    {
      v19 = v10 + 4;
      v20 = v9;
      do
      {
        v21 = v8;
        v8 = *v19;
        if ( v21 > *v19 )
          v8 = v21;
        v19 += 5;
        --v20;
      }
      while ( v20 );
    }
    v22 = (CListViewHost *)((char *)v5 - 136);
    v55 = 0LL;
    lpMem = 0LL;
    v49 = 0LL;
    v50 = 1;
    v23 = (int)CListViewHost::GetWorkAreasWithDPI((CListViewHost *)((char *)v5 - 136), &v55, &v49) >= 0
       && v55
       && a3 == (_DWORD)v55;
    if ( v50 )
    {
      v24 = lpMem;
      lpMem = v49;
      if ( v24 )
        CZeroInitNew::operator delete(v24);
    }
    if ( !v23 )
    {
      v25 = lpMem;
      lpMem = 0LL;
      if ( v25 )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v25);
      }
LABEL_26:
      BatchPositionChangesHelper::BatchPositionChangesHelper(
        (BatchPositionChangesHelper *)v53,
        (struct IListViewHost *)((unsigned __int64)v5 & ((unsigned __int128)-(__int128)(unsigned __int64)v22 >> 64)),
        1);
      v57 = 0LL;
      v27 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)v5 + 95);
      v28 = **v27;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v57);
      updated = v28(v27, &GUID_c327e26b_13c2_47f7_98e5_79eed1265e41, &v57);
      v17 = updated;
      if ( updated < 0 )
      {
        v45 = 697LL;
      }
      else
      {
        updated = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v57 + 1184LL))(v57, 0LL);
        v17 = updated;
        if ( updated < 0 )
        {
          v45 = 699LL;
        }
        else
        {
          updated = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID))(*(_QWORD *)v57 + 1152LL))(v57, a3, v54);
          v17 = updated;
          if ( updated < 0 )
          {
            v45 = 700LL;
          }
          else
          {
            CListViewHost::_ReleaseImageServices(v22);
            *((_DWORD *)v5 + 161) = v8;
            *((_BYTE *)v5 + 648) = 1;
            v17 = CListViewHost::ReloadImageServices(v22);
            if ( (int)(v17 + 0x80000000) >= 0 && v17 != -2147024875 )
            {
              v44 = v17;
              v45 = 720LL;
LABEL_58:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v45,
                (int)"shell\\shell32\\listviewhost.cpp",
                (const char *)v44);
LABEL_34:
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v57);
              BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v53, v34);
              goto LABEL_43;
            }
            updated = CListViewHost::UpdateIconSpacing((HWND *)v22);
            v17 = updated;
            if ( updated >= 0 )
            {
              wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
                v58,
                "WorkAreaChangeActivity");
              v58[0] = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
              DesktopIconLayoutTelemetry::WorkAreaChangeActivity::StartActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v58);
              v30 = IconLayoutEngine::UpdateWorkAreaGrid(
                      (CListViewHost *)((char *)v5 + 80),
                      v52,
                      v9,
                      (struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v58,
                      v46);
              v17 = v30;
              if ( v30 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x2DA,
                  (int)"shell\\shell32\\listviewhost.cpp",
                  (const char *)(unsigned int)v30);
              }
              else
              {
                LOBYTE(v31) = 1;
                wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
                  &`wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
                  v31,
                  0LL);
                LOBYTE(v32) = 1;
                LOBYTE(v33) = 1;
                wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
                  &`wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
                  v33,
                  v32);
                v17 = 0;
              }
              DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v58);
              goto LABEL_34;
            }
            v45 = 725LL;
          }
        }
      }
      v44 = (unsigned int)updated;
      goto LABEL_58;
    }
    v35 = (unsigned __int64)lpMem;
    v55 = (unsigned __int64)lpMem;
    v36 = 0LL;
    v47 = 0;
    if ( v9 <= 0 )
    {
LABEL_40:
      v40 = 1;
    }
    else
    {
      v37 = 0LL;
      v38 = v10 + 4;
      v39 = (char *)lpMem + 16;
      while ( EqualRect((const RECT *)&v10[5 * v36], (const RECT *)(v35 + 20 * v36)) && *v38 == *v39 )
      {
        v36 = (unsigned int)++v47;
        ++v37;
        v39 += 5;
        v38 += 5;
        v35 = v55;
        if ( v37 >= v9 )
          goto LABEL_40;
      }
      v40 = 0;
    }
    wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>::~unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>(&lpMem);
    if ( !v40 )
    {
      v5 = v51;
      goto LABEL_26;
    }
    v17 = 0;
  }
LABEL_43:
  v41 = v54;
  v54 = 0LL;
  if ( v41 )
  {
    v42 = GetProcessHeap();
    HeapFree(v42, 0, v41);
  }
  return v17;
}
