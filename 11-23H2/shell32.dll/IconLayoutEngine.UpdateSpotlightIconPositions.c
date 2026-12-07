/*
 * XREFs of ?UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ
 * Callers:
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z
 *     ??1?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAA@XZ
 *     ??1?$unique_ptr@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DataModelItemToIdList@IconLayoutEngine@@AEAAJ_NAEBUIconGridItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z
 *     ?GridToPhysicalPosition@IconLayoutEngine@@AEAA?BUtagPOINT@@AEBUtagPOINTF@@HAEA_N@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsSpotlightIconInitialized@IconLayoutEngine@@AEAA_NXZ
 *     ?IsSpotlightIconPresent@IconLayoutEngine@@AEAA_NXZ
 *     ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShellItemToDataModelItem@IconLayoutEngine@@AEAAJ_NPEAUIShellItem2@@AEAUIconGridItem@@@Z
 *     ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall IconLayoutEngine::UpdateSpotlightIconPositions(
        IconLayoutEngine *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  IconLayoutEngine *v5; // rcx
  IconLayoutEngine *v6; // rcx
  unsigned int *v8; // r13
  unsigned int v9; // ebx
  __int64 v10; // rdx
  struct IconGridItem *v11; // rdi
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v13)(_QWORD, GUID *, __int64 *); // rbx
  int v14; // eax
  unsigned int v15; // r12d
  unsigned int v16; // eax
  __int64 v17; // rsi
  __int64 (__fastcall *v18)(__int64, _QWORD, _QWORD, GUID *, int *); // rbx
  int v19; // eax
  struct IconGridItem *v20; // r13
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, void *, GUID *, struct IShellItem2 **); // rsi
  int v23; // eax
  int v24; // eax
  __int64 v25; // rdx
  struct IconGridItem *v26; // rbx
  struct IconGridItem *v27; // rsi
  const WCHAR *v28; // rcx
  struct IBindCtx *v29; // rdx
  int v30; // eax
  char v31; // r12
  void *v32; // rcx
  void *v33; // rcx
  __int64 v34; // rbx
  __int64 (__fastcall *v35)(__int64, LPVOID, __int64 *); // rsi
  int v36; // eax
  void *v37; // rcx
  void *v38; // rcx
  bool v39; // zf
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

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl,
    1u,
    3u,
    a4);
  if ( !IconLayoutEngine::IsSpotlightIconPresent(v5) || IconLayoutEngine::IsSpotlightIconInitialized(v6) )
  {
    return 0LL;
  }
  if ( !*(_QWORD *)this || !*((_QWORD *)this + 1) )
  {
    v9 = -2147019873;
    v10 = 643LL;
    goto LABEL_55;
  }
  v41[0] = 0;
  v8 = (unsigned int *)((char *)this + 216);
  v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _DWORD *, int *, char *))(**((_QWORD **)this + 26) + 32LL))(
         *((_QWORD *)this + 26),
         0LL,
         1LL,
         v41,
         &v53,
         (char *)this + 216);
  if ( (v9 & 0x80000000) != 0 )
  {
    v10 = 647LL;
LABEL_55:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v9);
    return v9;
  }
  wil::make_unique_nothrow<IconGridItem [0]>(&v52, v41[0]);
  v11 = v52;
  if ( !v52 )
  {
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      650LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_53;
  }
  v44 = 0LL;
  v12 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 26);
  v13 = **v12;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v44);
  v14 = v13(v12, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v44);
  v9 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      655LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_11;
  }
  v15 = 0;
  v16 = v41[0];
  if ( v41[0] )
  {
    while ( 1 )
    {
      *(_QWORD *)v46 = 0LL;
      v17 = *((_QWORD *)this + 26);
      v18 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, int *))(*(_QWORD *)v17 + 56LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v46);
      v19 = v18(v17, *v8, v15, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, v46);
      v9 = v19;
      if ( v19 < 0 )
      {
        v25 = 659LL;
        goto LABEL_26;
      }
      v51 = 0LL;
      v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct tagPOINT *))(*(_QWORD *)v44 + 48LL))(
              v44,
              *(_QWORD *)v46,
              &v51);
      v9 = v19;
      if ( v19 < 0 )
      {
        break;
      }
      v49 = 0LL;
      v50 = 0;
      v40[0] = 0;
      v19 = IconLayoutEngine::PhysicalToGridPosition(this, &v51, (struct IconGridPosition *)&v49, v40);
      v9 = v19;
      if ( v19 < 0 )
      {
        v25 = 667LL;
LABEL_26:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v25,
          (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
          (const char *)(unsigned int)v19);
        goto LABEL_27;
      }
      v20 = (struct IconGridItem *)((char *)v11 + 32 * v15);
      *(struct tagPOINTF *)v20 = v49;
      *((_DWORD *)v20 + 2) = v50;
      v48 = 0LL;
      v21 = *(_QWORD *)v46;
      v22 = *(__int64 (__fastcall **)(__int64, void *, GUID *, struct IShellItem2 **))(**(_QWORD **)v46 + 72LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v48);
      v23 = v22(v21, &unk_18072B4E0, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v48);
      if ( v23 != -2147217662 )
      {
        if ( v23 >= 0 )
        {
          v24 = IconLayoutEngine::ShellItemToDataModelItem(retaddr, 1, (IUnknown *)v48, v20);
          v9 = v24;
          if ( v24 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              678LL,
              (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
              (const char *)(unsigned int)v24);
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
            673LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
            (const char *)(unsigned int)v23);
        }
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v48);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v46);
      ++v15;
      v16 = v41[0];
      if ( v15 >= v41[0] )
      {
        goto LABEL_28;
      }
      v8 = (unsigned int *)((char *)this + 216);
    }
    v25 = 663LL;
    goto LABEL_26;
  }
LABEL_28:
  IconLayoutEngine::UpdateSpotlightIconPosition((__int128 **)this, v11, v16);
  v26 = v11;
  v27 = (struct IconGridItem *)((char *)v11 + 32 * v41[0]);
  if ( v11 == v27 )
  {
LABEL_51:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v44);
    `eh vector destructor iterator'(
      (char *)v11,
      32LL,
      *((_QWORD *)v11 - 1),
      (void (*)(void *))IconGridItem::~IconGridItem);
    operator delete((char *)v11 - 8);
    return 0LL;
  }
  while ( 1 )
  {
    v28 = (const WCHAR *)*((_QWORD *)v26 + 2);
    if ( !v28 || lstrcmpW(v28, L"::{2CC5CA98-6485-489A-920E-B3E88A6CCCE3}") )
    {
      goto LABEL_40;
    }
    v40[0] = 0;
    IconLayoutEngine::GridToPhysicalPosition(this, (POINT *)&v49, (float *)v26, (bool *)*((unsigned int *)v26 + 2), v40);
    pv = 0LL;
    *(_QWORD *)&v41[1] = &pv;
    v42 = 0LL;
    v43 = 1;
    LOBYTE(v29) = 1;
    v30 = IconLayoutEngine::DataModelItemToIdList(this, v29, v26, &v42);
    if ( v30 >= 0 )
    {
      v31 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        694LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)(unsigned int)v30);
      v31 = 0;
    }
    if ( v43 )
    {
      v32 = **(void ***)&v41[1];
      **(_QWORD **)&v41[1] = v42;
      if ( v32 )
      {
        CoTaskMemFree(v32);
      }
    }
    if ( v31 )
    {
      break;
    }
    v33 = pv;
    pv = 0LL;
    if ( v33 )
    {
      CoTaskMemFree(v33);
    }
LABEL_40:
    v26 = (struct IconGridItem *)((char *)v26 + 32);
    if ( v26 == v27 )
    {
      goto LABEL_51;
    }
  }
  v47 = 0LL;
  v34 = v44;
  v35 = *(__int64 (__fastcall **)(__int64, LPVOID, __int64 *))(*(_QWORD *)v44 + 104LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v47);
  v9 = v35(v34, pv, &v47);
  if ( (int)(v9 + 0x80000000) >= 0 && v9 != -2147467259 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      698LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v9);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v47);
    wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&pv);
    goto LABEL_11;
  }
  if ( !v47
    || (*(_QWORD *)&v41[1] = v47,
        LODWORD(v42) = -1,
        v36 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, struct tagPOINTF *))(**((_QWORD **)this + 22) + 208LL))(
                *((_QWORD *)this + 22),
                &v41[1],
                &v49),
        v9 = v36,
        v36 >= 0) )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v47);
    v38 = pv;
    v39 = pv == 0LL;
    pv = 0LL;
    if ( !v39 )
    {
      CoTaskMemFree(v38);
    }
    goto LABEL_51;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    706LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
    (const char *)(unsigned int)v36);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v47);
  v37 = pv;
  pv = 0LL;
  if ( v37 )
  {
    CoTaskMemFree(v37);
  }
LABEL_11:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v44);
LABEL_53:
  wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::~unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>((char **)&v52);
  return v9;
}
