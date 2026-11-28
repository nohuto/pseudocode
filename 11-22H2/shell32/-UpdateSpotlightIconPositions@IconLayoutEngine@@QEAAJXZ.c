/*
 * XREFs of ?UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ @ 0x1800B0B28
 * Callers:
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1800B0940 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DataModelItemToIdList@IconLayoutEngine@@AEAAJ_NAEBUIconGridItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x180078EC0 (-DataModelItemToIdList@IconLayoutEngine@@AEAAJ_NAEBUIconGridItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@@.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x1800A33B4 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?ShellItemToDataModelItem@IconLayoutEngine@@AEAAJ_NPEAUIShellItem2@@AEAUIconGridItem@@@Z @ 0x1800A9E74 (-ShellItemToDataModelItem@IconLayoutEngine@@AEAAJ_NPEAUIShellItem2@@AEAUIconGridItem@@@Z.c)
 *     ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z @ 0x1800A9F38 (-PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800AFC4C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4.c)
 *     ?IsSpotlightIconPresent@IconLayoutEngine@@AEAA_NXZ @ 0x1800B0BB4 (-IsSpotlightIconPresent@IconLayoutEngine@@AEAA_NXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GridToPhysicalPosition@IconLayoutEngine@@AEAA?BUtagPOINT@@AEBUtagPOINTF@@HAEA_N@Z @ 0x1800D902C (-GridToPhysicalPosition@IconLayoutEngine@@AEAA-BUtagPOINT@@AEBUtagPOINTF@@HAEA_N@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800EF1B4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_ptr@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1801A0090 (--1-$unique_ptr@GU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ.c)
 *     ??1?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAA@XZ @ 0x1801D12F6 (--1-$unique_ptr@$$BY0A@UIconGridItem@@U-$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QE.c)
 *     ?IsSpotlightIconInitialized@IconLayoutEngine@@AEAA_NXZ @ 0x1806B758C (-IsSpotlightIconInitialized@IconLayoutEngine@@AEAA_NXZ.c)
 *     ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z @ 0x1806B8230 (-UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall IconLayoutEngine::UpdateSpotlightIconPositions(IconLayoutEngine *this)
{
  IconLayoutEngine *v2; // rcx
  IconLayoutEngine *v3; // rcx
  unsigned int *v5; // r13
  unsigned int v6; // ebx
  __int64 v7; // rdx
  struct IconGridItem *v8; // rdi
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rbx
  int v11; // eax
  unsigned int v12; // r12d
  unsigned int v13; // eax
  __int64 v14; // rsi
  __int64 (__fastcall *v15)(__int64, _QWORD, _QWORD, GUID *); // rbx
  int v16; // eax
  struct IconGridItem *v17; // r13
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, void *, GUID *, struct IShellItem2 **); // rsi
  int v20; // eax
  int v21; // eax
  __int64 v22; // rdx
  struct IconGridItem *v23; // rbx
  struct IconGridItem *v24; // rsi
  const WCHAR *v25; // rcx
  struct IBindCtx *v26; // rdx
  int v27; // eax
  char v28; // r12
  void *v29; // rcx
  void *v30; // rcx
  __int64 v31; // rbx
  __int64 (__fastcall *v32)(__int64, LPVOID, __int64 *); // rsi
  int v33; // eax
  void *v34; // rcx
  void *v35; // rcx
  bool v36; // zf
  int *v37; // [rsp+28h] [rbp-69h]
  bool *v38; // [rsp+28h] [rbp-69h]
  bool v39[4]; // [rsp+48h] [rbp-49h] BYREF
  _DWORD v40[3]; // [rsp+4Ch] [rbp-45h] BYREF
  struct _ITEMIDLIST_RELATIVE *v41; // [rsp+58h] [rbp-39h] BYREF
  char v42; // [rsp+60h] [rbp-31h]
  __int64 v43; // [rsp+68h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-21h] BYREF
  int v45[2]; // [rsp+78h] [rbp-19h] BYREF
  __int64 v46; // [rsp+80h] [rbp-11h] BYREF
  struct IShellItem2 *v47; // [rsp+88h] [rbp-9h] BYREF
  struct tagPOINTF v48; // [rsp+90h] [rbp-1h] BYREF
  int v49; // [rsp+98h] [rbp+7h]
  struct tagPOINT v50; // [rsp+A0h] [rbp+Fh] BYREF
  struct IconGridItem *v51; // [rsp+A8h] [rbp+17h] BYREF
  int v52; // [rsp+B0h] [rbp+1Fh] BYREF
  IconLayoutEngine *retaddr; // [rsp+F0h] [rbp+5Fh]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl,
    1u,
    3u);
  if ( !IconLayoutEngine::IsSpotlightIconPresent(v2) || IconLayoutEngine::IsSpotlightIconInitialized(v3) )
    return 0LL;
  if ( !*(_QWORD *)this || !*((_QWORD *)this + 1) )
  {
    v6 = -2147019873;
    v7 = 643LL;
    goto LABEL_55;
  }
  v40[0] = 0;
  v5 = (unsigned int *)((char *)this + 216);
  v37 = &v52;
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _DWORD *))(**((_QWORD **)this + 26) + 32LL))(
         *((_QWORD *)this + 26),
         0LL,
         1LL,
         v40);
  if ( (v6 & 0x80000000) != 0 )
  {
    v7 = 647LL;
LABEL_55:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v6,
      (int)v37);
    return v6;
  }
  wil::make_unique_nothrow<IconGridItem [0]>(&v51, v40[0]);
  v8 = v51;
  if ( !v51 )
  {
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28A,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)0x8007000ELL,
      (int)&v52);
    goto LABEL_53;
  }
  v43 = 0LL;
  v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 26);
  v10 = **v9;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v43);
  v11 = v10(v9, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v43);
  v6 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28F,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v11,
      (int)&v52);
    goto LABEL_11;
  }
  v12 = 0;
  v13 = v40[0];
  if ( v40[0] )
  {
    while ( 1 )
    {
      *(_QWORD *)v45 = 0LL;
      v14 = *((_QWORD *)this + 26);
      v15 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *))(*(_QWORD *)v14 + 56LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v45);
      v16 = v15(v14, *v5, v12, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987);
      v6 = v16;
      if ( v16 < 0 )
      {
        v22 = 659LL;
        goto LABEL_26;
      }
      v50 = 0LL;
      v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct tagPOINT *))(*(_QWORD *)v43 + 48LL))(
              v43,
              *(_QWORD *)v45,
              &v50);
      v6 = v16;
      if ( v16 < 0 )
        break;
      v48 = 0LL;
      v49 = 0;
      v39[0] = 0;
      v16 = IconLayoutEngine::PhysicalToGridPosition(this, &v50, (struct IconGridPosition *)&v48, v39);
      v6 = v16;
      if ( v16 < 0 )
      {
        v22 = 667LL;
LABEL_26:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v22,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
          (const char *)(unsigned int)v16,
          (int)v45);
        goto LABEL_27;
      }
      v17 = (struct IconGridItem *)((char *)v8 + 32 * v12);
      *(struct tagPOINTF *)v17 = v48;
      *((_DWORD *)v17 + 2) = v49;
      v47 = 0LL;
      v18 = *(_QWORD *)v45;
      v19 = *(__int64 (__fastcall **)(__int64, void *, GUID *, struct IShellItem2 **))(**(_QWORD **)v45 + 72LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v47);
      v20 = v19(v18, &unk_18072B3B8, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v47);
      if ( v20 != -2147217662 )
      {
        if ( v20 >= 0 )
        {
          v21 = IconLayoutEngine::ShellItemToDataModelItem(retaddr, 1, (IUnknown *)v47, v17);
          v6 = v21;
          if ( v21 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2A6,
              (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
              (const char *)(unsigned int)v21,
              (int)v45);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v47);
LABEL_27:
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v45);
            goto LABEL_11;
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x2A1,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
            (const char *)(unsigned int)v20,
            (int)v45);
        }
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v47);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v45);
      ++v12;
      v13 = v40[0];
      if ( v12 >= v40[0] )
        goto LABEL_28;
      v5 = (unsigned int *)((char *)this + 216);
    }
    v22 = 663LL;
    goto LABEL_26;
  }
LABEL_28:
  IconLayoutEngine::UpdateSpotlightIconPosition(this, v8, v13);
  v23 = v8;
  v24 = (struct IconGridItem *)((char *)v8 + 32 * v40[0]);
  if ( v8 == v24 )
  {
LABEL_51:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v43);
    `eh vector destructor iterator'(v8, 0x20uLL, *((_QWORD *)v8 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
    operator delete((char *)v8 - 8, 32LL * *((_QWORD *)v8 - 1) + 8);
    return 0LL;
  }
  while ( 1 )
  {
    v25 = (const WCHAR *)*((_QWORD *)v23 + 2);
    if ( !v25 || lstrcmpW(v25, L"::{2CC5CA98-6485-489A-920E-B3E88A6CCCE3}") )
      goto LABEL_40;
    v39[0] = 0;
    v38 = v39;
    IconLayoutEngine::GridToPhysicalPosition(this, &v48, (int)v23, (bool *)*((unsigned int *)v23 + 2));
    pv = 0LL;
    *(_QWORD *)&v40[1] = &pv;
    v41 = 0LL;
    v42 = 1;
    LOBYTE(v26) = 1;
    v27 = IconLayoutEngine::DataModelItemToIdList(this, v26, v23, &v41);
    if ( v27 >= 0 )
    {
      v28 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2B6,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)(unsigned int)v27,
        (int)v39);
      v28 = 0;
    }
    if ( v42 )
    {
      v29 = **(void ***)&v40[1];
      **(_QWORD **)&v40[1] = v41;
      if ( v29 )
        CoTaskMemFree(v29);
    }
    if ( v28 )
      break;
    v30 = pv;
    pv = 0LL;
    if ( v30 )
      CoTaskMemFree(v30);
LABEL_40:
    v23 = (struct IconGridItem *)((char *)v23 + 32);
    if ( v23 == v24 )
      goto LABEL_51;
  }
  v46 = 0LL;
  v31 = v43;
  v32 = *(__int64 (__fastcall **)(__int64, LPVOID, __int64 *))(*(_QWORD *)v43 + 104LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v46);
  v6 = v32(v31, pv, &v46);
  if ( (int)(v6 + 0x80000000) >= 0 && v6 != -2147467259 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2BA,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v6,
      (int)v38);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v46);
    wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&pv);
    goto LABEL_11;
  }
  if ( !v46
    || (*(_QWORD *)&v40[1] = v46,
        LODWORD(v41) = -1,
        v33 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, struct tagPOINTF *))(**((_QWORD **)this + 22) + 208LL))(
                *((_QWORD *)this + 22),
                &v40[1],
                &v48),
        v6 = v33,
        v33 >= 0) )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v46);
    v35 = pv;
    v36 = pv == 0LL;
    pv = 0LL;
    if ( !v36 )
      CoTaskMemFree(v35);
    goto LABEL_51;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2C2,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
    (const char *)(unsigned int)v33,
    (int)v38);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v46);
  v34 = pv;
  pv = 0LL;
  if ( v34 )
    CoTaskMemFree(v34);
LABEL_11:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v43);
LABEL_53:
  wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::~unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>(&v51);
  return v6;
}
