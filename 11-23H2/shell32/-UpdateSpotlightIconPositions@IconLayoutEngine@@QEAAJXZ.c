/*
 * XREFs of ?UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ @ 0x1800A79C8
 * Callers:
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1800A77E0 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x180093C28 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?ShellItemToDataModelItem@IconLayoutEngine@@AEAAJ_NPEAUIShellItem2@@AEAUIconGridItem@@@Z @ 0x1800A68F4 (-ShellItemToDataModelItem@IconLayoutEngine@@AEAAJ_NPEAUIShellItem2@@AEAUIconGridItem@@@Z.c)
 *     ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z @ 0x1800A69B8 (-PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z.c)
 *     ?IsSpotlightIconPresent@IconLayoutEngine@@AEAA_NXZ @ 0x1800A7A54 (-IsSpotlightIconPresent@IconLayoutEngine@@AEAA_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800A7AF0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4.c)
 *     ?DataModelItemToIdList@IconLayoutEngine@@AEAAJ_NAEBUIconGridItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800BCCB8 (-DataModelItemToIdList@IconLayoutEngine@@AEAAJ_NAEBUIconGridItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GridToPhysicalPosition@IconLayoutEngine@@AEAA?BUtagPOINT@@AEBUtagPOINTF@@HAEA_N@Z @ 0x1800D97CC (-GridToPhysicalPosition@IconLayoutEngine@@AEAA-BUtagPOINT@@AEBUtagPOINTF@@HAEA_N@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800EF79C (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_ptr@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1801A0500 (--1-$unique_ptr@GU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ.c)
 *     ??1?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAA@XZ @ 0x1801D1766 (--1-$unique_ptr@$$BY0A@UIconGridItem@@U-$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QE.c)
 *     ?IsSpotlightIconInitialized@IconLayoutEngine@@AEAA_NXZ @ 0x1806B6B4C (-IsSpotlightIconInitialized@IconLayoutEngine@@AEAA_NXZ.c)
 *     ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z @ 0x1806B77F0 (-UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall IconLayoutEngine::UpdateSpotlightIconPositions(IconLayoutEngine *this, __int64 a2, __int64 a3)
{
  IconLayoutEngine *v4; // rcx
  IconLayoutEngine *v5; // rcx
  unsigned int *v7; // r13
  unsigned int v8; // ebx
  __int64 v9; // rdx
  struct IconGridItem *v10; // rdi
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v12)(_QWORD, GUID *, __int64 *); // rbx
  int v13; // eax
  unsigned int v14; // r12d
  unsigned int v15; // eax
  __int64 v16; // rsi
  __int64 (__fastcall *v17)(__int64, _QWORD, _QWORD, GUID *); // rbx
  int v18; // eax
  struct IconGridItem *v19; // r13
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, void *, GUID *, struct IShellItem2 **); // rsi
  int v22; // eax
  int v23; // eax
  __int64 v24; // rdx
  struct IconGridItem *v25; // rbx
  struct IconGridItem *v26; // rsi
  const WCHAR *v27; // rcx
  int v28; // eax
  char v29; // r12
  void *v30; // rcx
  void *v31; // rcx
  __int64 v32; // rbx
  __int64 (__fastcall *v33)(__int64, LPVOID, __int64 *); // rsi
  int v34; // eax
  void *v35; // rcx
  void *v36; // rcx
  bool v37; // zf
  int *v38; // [rsp+28h] [rbp-69h]
  bool *v39; // [rsp+28h] [rbp-69h]
  bool v40[4]; // [rsp+48h] [rbp-49h] BYREF
  _DWORD v41[3]; // [rsp+4Ch] [rbp-45h] BYREF
  struct _ITEMIDLIST_RELATIVE *v42; // [rsp+58h] [rbp-39h] BYREF
  char v43; // [rsp+60h] [rbp-31h]
  __int64 v44; // [rsp+68h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-21h] BYREF
  int v46[2]; // [rsp+78h] [rbp-19h] BYREF
  __int64 v47; // [rsp+80h] [rbp-11h] BYREF
  struct IShellItem2 *v48; // [rsp+88h] [rbp-9h] BYREF
  struct tagPOINTF v49; // [rsp+90h] [rbp-1h] BYREF
  int v50; // [rsp+98h] [rbp+7h]
  struct tagPOINT v51; // [rsp+A0h] [rbp+Fh] BYREF
  struct IconGridItem *v52; // [rsp+A8h] [rbp+17h] BYREF
  int v53; // [rsp+B0h] [rbp+1Fh] BYREF
  IconLayoutEngine *retaddr; // [rsp+F0h] [rbp+5Fh]

  LOBYTE(a3) = 3;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl,
    a2,
    a3);
  if ( !IconLayoutEngine::IsSpotlightIconPresent(v4) || IconLayoutEngine::IsSpotlightIconInitialized(v5) )
    return 0LL;
  if ( !*(_QWORD *)this || !*((_QWORD *)this + 1) )
  {
    v8 = -2147019873;
    v9 = 643LL;
    goto LABEL_55;
  }
  v41[0] = 0;
  v7 = (unsigned int *)((char *)this + 216);
  v38 = &v53;
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _DWORD *))(**((_QWORD **)this + 26) + 32LL))(
         *((_QWORD *)this + 26),
         0LL,
         1LL,
         v41);
  if ( (v8 & 0x80000000) != 0 )
  {
    v9 = 647LL;
LABEL_55:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v8,
      (int)v38);
    return v8;
  }
  wil::make_unique_nothrow<IconGridItem [0]>(&v52, v41[0]);
  v10 = v52;
  if ( !v52 )
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28A,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)0x8007000ELL,
      (int)&v53);
    goto LABEL_53;
  }
  v44 = 0LL;
  v11 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 26);
  v12 = **v11;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v44);
  v13 = v12(v11, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v44);
  v8 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28F,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v13,
      (int)&v53);
    goto LABEL_11;
  }
  v14 = 0;
  v15 = v41[0];
  if ( v41[0] )
  {
    while ( 1 )
    {
      *(_QWORD *)v46 = 0LL;
      v16 = *((_QWORD *)this + 26);
      v17 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *))(*(_QWORD *)v16 + 56LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v46);
      v18 = v17(v16, *v7, v14, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987);
      v8 = v18;
      if ( v18 < 0 )
      {
        v24 = 659LL;
        goto LABEL_26;
      }
      v51 = 0LL;
      v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct tagPOINT *))(*(_QWORD *)v44 + 48LL))(
              v44,
              *(_QWORD *)v46,
              &v51);
      v8 = v18;
      if ( v18 < 0 )
        break;
      v49 = 0LL;
      v50 = 0;
      v40[0] = 0;
      v18 = IconLayoutEngine::PhysicalToGridPosition(this, &v51, (struct IconGridPosition *)&v49, v40);
      v8 = v18;
      if ( v18 < 0 )
      {
        v24 = 667LL;
LABEL_26:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v24,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
          (const char *)(unsigned int)v18,
          (int)v46);
        goto LABEL_27;
      }
      v19 = (struct IconGridItem *)((char *)v10 + 32 * v14);
      *(struct tagPOINTF *)v19 = v49;
      *((_DWORD *)v19 + 2) = v50;
      v48 = 0LL;
      v20 = *(_QWORD *)v46;
      v21 = *(__int64 (__fastcall **)(__int64, void *, GUID *, struct IShellItem2 **))(**(_QWORD **)v46 + 72LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v48);
      v22 = v21(v20, &unk_18072B4E0, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v48);
      if ( v22 != -2147217662 )
      {
        if ( v22 >= 0 )
        {
          v23 = IconLayoutEngine::ShellItemToDataModelItem(retaddr, 1, (IUnknown *)v48, v19);
          v8 = v23;
          if ( v23 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2A6,
              (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
              (const char *)(unsigned int)v23,
              (int)v46);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v48);
LABEL_27:
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v46);
            goto LABEL_11;
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x2A1,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
            (const char *)(unsigned int)v22,
            (int)v46);
        }
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v48);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v46);
      ++v14;
      v15 = v41[0];
      if ( v14 >= v41[0] )
        goto LABEL_28;
      v7 = (unsigned int *)((char *)this + 216);
    }
    v24 = 663LL;
    goto LABEL_26;
  }
LABEL_28:
  IconLayoutEngine::UpdateSpotlightIconPosition(this, v10, v15);
  v25 = v10;
  v26 = (struct IconGridItem *)((char *)v10 + 32 * v41[0]);
  if ( v10 == v26 )
  {
LABEL_51:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v44);
    `eh vector destructor iterator'(v10, 0x20uLL, *((_QWORD *)v10 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
    operator delete((char *)v10 - 8, 32LL * *((_QWORD *)v10 - 1) + 8);
    return 0LL;
  }
  while ( 1 )
  {
    v27 = (const WCHAR *)*((_QWORD *)v25 + 2);
    if ( !v27 || lstrcmpW(v27, L"::{2CC5CA98-6485-489A-920E-B3E88A6CCCE3}") )
      goto LABEL_40;
    v40[0] = 0;
    v39 = v40;
    IconLayoutEngine::GridToPhysicalPosition(this, &v49, (int)v25, (bool *)*((unsigned int *)v25 + 2));
    pv = 0LL;
    *(_QWORD *)&v41[1] = &pv;
    v42 = 0LL;
    v43 = 1;
    v28 = IconLayoutEngine::DataModelItemToIdList(this, 1, v25, &v42);
    if ( v28 >= 0 )
    {
      v29 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2B6,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)(unsigned int)v28,
        (int)v40);
      v29 = 0;
    }
    if ( v43 )
    {
      v30 = **(void ***)&v41[1];
      **(_QWORD **)&v41[1] = v42;
      if ( v30 )
        CoTaskMemFree(v30);
    }
    if ( v29 )
      break;
    v31 = pv;
    pv = 0LL;
    if ( v31 )
      CoTaskMemFree(v31);
LABEL_40:
    v25 = (struct IconGridItem *)((char *)v25 + 32);
    if ( v25 == v26 )
      goto LABEL_51;
  }
  v47 = 0LL;
  v32 = v44;
  v33 = *(__int64 (__fastcall **)(__int64, LPVOID, __int64 *))(*(_QWORD *)v44 + 104LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v47);
  v8 = v33(v32, pv, &v47);
  if ( (int)(v8 + 0x80000000) >= 0 && v8 != -2147467259 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2BA,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v8,
      (int)v39);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v47);
    wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&pv);
    goto LABEL_11;
  }
  if ( !v47
    || (*(_QWORD *)&v41[1] = v47,
        LODWORD(v42) = -1,
        v34 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, struct tagPOINTF *))(**((_QWORD **)this + 22) + 208LL))(
                *((_QWORD *)this + 22),
                &v41[1],
                &v49),
        v8 = v34,
        v34 >= 0) )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v47);
    v36 = pv;
    v37 = pv == 0LL;
    pv = 0LL;
    if ( !v37 )
      CoTaskMemFree(v36);
    goto LABEL_51;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2C2,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
    (const char *)(unsigned int)v34,
    (int)v39);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v47);
  v35 = pv;
  pv = 0LL;
  if ( v35 )
    CoTaskMemFree(v35);
LABEL_11:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v44);
LABEL_53:
  wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::~unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>(&v52);
  return v8;
}
