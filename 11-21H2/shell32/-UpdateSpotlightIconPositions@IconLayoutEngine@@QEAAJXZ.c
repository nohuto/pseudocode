/*
 * XREFs of ?UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ @ 0x180605690
 * Callers:
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x180061130 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShellItemToDataModelItem@IconLayoutEngine@@AEAAJ_NPEAUIShellItem2@@AEAUIconGridItem@@@Z @ 0x180064A28 (-ShellItemToDataModelItem@IconLayoutEngine@@AEAAJ_NPEAUIShellItem2@@AEAUIconGridItem@@@Z.c)
 *     ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z @ 0x180064B7C (-PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800657F0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons@@@details@wil@@.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x180093D98 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?DataModelItemToIdList@IconLayoutEngine@@AEAAJ_NAEBUIconGridItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800E0648 (-DataModelItemToIdList@IconLayoutEngine@@AEAAJ_NAEBUIconGridItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@@.c)
 *     ?GridToPhysicalPosition@IconLayoutEngine@@AEAA?BUtagPOINT@@AEBUtagPOINTF@@HAEA_N@Z @ 0x1800E9A18 (-GridToPhysicalPosition@IconLayoutEngine@@AEAA-BUtagPOINT@@AEBUtagPOINTF@@HAEA_N@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA_NXZ @ 0x180116D88 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@Q.c)
 *     ?IsSpotlightIconInitialized@IconLayoutEngine@@AEAA_NXZ @ 0x18013440C (-IsSpotlightIconInitialized@IconLayoutEngine@@AEAA_NXZ.c)
 *     ?IsSpotlightIconPresent@IconLayoutEngine@@AEAA_NXZ @ 0x18013446C (-IsSpotlightIconPresent@IconLayoutEngine@@AEAA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ @ 0x1801ED8A0 (--1-$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1ShellBindContextHelper@wil@@QEAA@XZ @ 0x1801FB40C (--1ShellBindContextHelper@wil@@QEAA@XZ.c)
 *     ??1?$unique_ptr@UAssociationFileElement@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x180210FD4 (--1-$unique_ptr@UAssociationFileElement@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@.c)
 *     ??1?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAA@XZ @ 0x1804A9AD4 (--1-$unique_ptr@$$BY0A@UIconGridItem@@U-$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QE.c)
 *     ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z @ 0x180605088 (-UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall IconLayoutEngine::UpdateSpotlightIconPositions(IconLayoutEngine *this)
{
  IconLayoutEngine *v2; // rcx
  IconLayoutEngine *v3; // rcx
  unsigned int *v4; // r13
  unsigned int v5; // ebx
  __int64 v6; // rdx
  struct IconGridItem *v7; // r14
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rbx
  int v10; // eax
  unsigned int v11; // r12d
  unsigned int v12; // eax
  __int64 v13; // rdi
  __int64 (__fastcall *v14)(__int64, _QWORD, _QWORD, GUID *, int *); // rbx
  int v15; // eax
  struct IconGridItem *v16; // r13
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, void *, GUID *, struct IShellItem2 **); // rdi
  int v19; // eax
  int v20; // eax
  __int64 v21; // rdx
  struct IconGridItem *v22; // rbx
  const WCHAR *v23; // rcx
  struct IBindCtx *v24; // rdx
  int v25; // eax
  char v26; // di
  void *v27; // rcx
  __int64 v28; // rbx
  __int64 (__fastcall *v29)(__int64, _QWORD, struct IShellItem2 **); // rdi
  unsigned __int64 v30; // r9
  __int64 v31; // rdx
  int v32; // eax
  bool v34[4]; // [rsp+48h] [rbp-29h] BYREF
  _DWORD v35[3]; // [rsp+4Ch] [rbp-25h] BYREF
  struct _ITEMIDLIST_RELATIVE *v36; // [rsp+58h] [rbp-19h] BYREF
  char v37; // [rsp+60h] [rbp-11h]
  int v38[2]; // [rsp+68h] [rbp-9h] BYREF
  struct IShellItem2 *v39; // [rsp+70h] [rbp-1h] BYREF
  __int64 v40; // [rsp+78h] [rbp+7h] BYREF
  struct tagPOINTF v41; // [rsp+80h] [rbp+Fh] BYREF
  struct IconGridItem *v42; // [rsp+88h] [rbp+17h] BYREF
  int v43; // [rsp+90h] [rbp+1Fh] BYREF
  IconLayoutEngine *retaddr; // [rsp+D0h] [rbp+5Fh]

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl)
    || !IconLayoutEngine::IsSpotlightIconPresent(v2)
    || IconLayoutEngine::IsSpotlightIconInitialized(v3) )
  {
    return 0LL;
  }
  if ( !*(_QWORD *)this || !*((_QWORD *)this + 1) )
  {
    v5 = -2147019873;
    v6 = 489LL;
    goto LABEL_53;
  }
  v35[0] = 0;
  v4 = (unsigned int *)((char *)this + 216);
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _DWORD *, int *, char *))(**((_QWORD **)this + 26) + 32LL))(
         *((_QWORD *)this + 26),
         0LL,
         1LL,
         v35,
         &v43,
         (char *)this + 216);
  if ( (v5 & 0x80000000) != 0 )
  {
    v6 = 493LL;
LABEL_53:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v5);
    return v5;
  }
  wil::make_unique_nothrow<IconGridItem [0]>(&v42, v35[0]);
  v7 = v42;
  if ( !v42 )
  {
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F0,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_51;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons>::GetImpl'::`2'::impl,
    1u);
  v40 = 0LL;
  v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 26);
  v9 = **v8;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v40);
  v10 = v9(v8, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v40);
  v5 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F5,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_49;
  }
  v11 = 0;
  v12 = v35[0];
  if ( v35[0] )
  {
    while ( 1 )
    {
      *(_QWORD *)v38 = 0LL;
      v13 = *((_QWORD *)this + 26);
      v14 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, int *))(*(_QWORD *)v13 + 56LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)v38);
      v15 = v14(v13, *v4, v11, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, v38);
      v5 = v15;
      if ( v15 < 0 )
      {
        v21 = 505LL;
        goto LABEL_25;
      }
      v41 = 0LL;
      v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct tagPOINTF *))(*(_QWORD *)v40 + 48LL))(
              v40,
              *(_QWORD *)v38,
              &v41);
      v5 = v15;
      if ( v15 < 0 )
        break;
      *(_QWORD *)&v35[1] = 0LL;
      LODWORD(v36) = 0;
      v34[0] = 0;
      v15 = IconLayoutEngine::PhysicalToGridPosition(
              this,
              (const struct tagPOINT *)&v41,
              (struct IconGridPosition *)&v35[1],
              v34);
      v5 = v15;
      if ( v15 < 0 )
      {
        v21 = 513LL;
LABEL_25:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v21,
          (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
          (const char *)(unsigned int)v15);
        goto LABEL_26;
      }
      v16 = (struct IconGridItem *)((char *)v7 + 32 * v11);
      *(_QWORD *)v16 = *(_QWORD *)&v35[1];
      *((_DWORD *)v16 + 2) = (_DWORD)v36;
      v39 = 0LL;
      v17 = *(_QWORD *)v38;
      v18 = *(__int64 (__fastcall **)(__int64, void *, GUID *, struct IShellItem2 **))(**(_QWORD **)v38 + 72LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v39);
      v19 = v18(v17, &unk_180674720, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v39);
      if ( v19 != -2147217662 )
      {
        if ( v19 >= 0 )
        {
          v20 = IconLayoutEngine::ShellItemToDataModelItem(retaddr, 1, (IUnknown *)v39, v16);
          v5 = v20;
          if ( v20 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x20C,
              (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
              (const char *)(unsigned int)v20);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v39);
LABEL_26:
            wil::ShellBindContextHelper::~ShellBindContextHelper((__int64 *)v38);
            goto LABEL_49;
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x207,
            (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
            (const char *)(unsigned int)v19);
        }
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v39);
      wil::ShellBindContextHelper::~ShellBindContextHelper((__int64 *)v38);
      ++v11;
      v12 = v35[0];
      if ( v11 >= v35[0] )
        goto LABEL_27;
      v4 = (unsigned int *)((char *)this + 216);
    }
    v21 = 509LL;
    goto LABEL_25;
  }
LABEL_27:
  IconLayoutEngine::UpdateSpotlightIconPosition((__int128 **)this, v7, v12);
  v22 = (struct IconGridItem *)((char *)v7 + 32 * v35[0]);
  while ( 1 )
  {
    if ( v7 == v22 )
      goto LABEL_48;
    v23 = (const WCHAR *)*((_QWORD *)v7 + 2);
    if ( v23 )
    {
      if ( !lstrcmpW(v23, L"::{2CC5CA98-6485-489A-920E-B3E88A6CCCE3}") )
        break;
    }
LABEL_39:
    v7 = (struct IconGridItem *)((char *)v7 + 32);
  }
  v34[0] = 0;
  IconLayoutEngine::GridToPhysicalPosition(this, (POINT *)&v41, (float *)v7, (bool *)*((unsigned int *)v7 + 2), v34);
  *(_QWORD *)v38 = 0LL;
  *(_QWORD *)&v35[1] = v38;
  v36 = 0LL;
  v37 = 1;
  LOBYTE(v24) = 1;
  v25 = IconLayoutEngine::DataModelItemToIdList(this, v24, v7, &v36);
  if ( v25 >= 0 )
  {
    v26 = 1;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x21C,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v25);
    v26 = 0;
  }
  if ( v37 )
  {
    v27 = **(void ***)&v35[1];
    **(_QWORD **)&v35[1] = v36;
    if ( v27 )
      CoTaskMemFree(v27);
  }
  if ( !v26 )
  {
    wistd::unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)v38);
    goto LABEL_39;
  }
  v39 = 0LL;
  v28 = v40;
  v29 = *(__int64 (__fastcall **)(__int64, _QWORD, struct IShellItem2 **))(*(_QWORD *)v40 + 104LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v39);
  v5 = v29(v28, *(_QWORD *)v38, &v39);
  if ( (int)(v5 + 0x80000000) >= 0 && v5 != -2147467259 )
  {
    v30 = v5;
    v31 = 544LL;
LABEL_46:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v31,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v30);
    wil::ShellBindContextHelper::~ShellBindContextHelper((__int64 *)&v39);
    wistd::unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)v38);
    goto LABEL_49;
  }
  if ( v39 )
  {
    *(_QWORD *)&v35[1] = v39;
    LODWORD(v36) = -1;
    v32 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, struct tagPOINTF *))(**((_QWORD **)this + 22) + 208LL))(
            *((_QWORD *)this + 22),
            &v35[1],
            &v41);
    v5 = v32;
    if ( v32 < 0 )
    {
      v30 = (unsigned int)v32;
      v31 = 552LL;
      goto LABEL_46;
    }
  }
  wil::ShellBindContextHelper::~ShellBindContextHelper((__int64 *)&v39);
  wistd::unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)v38);
LABEL_48:
  v5 = 0;
LABEL_49:
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v40);
LABEL_51:
  wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::~unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>((char **)&v42);
  return v5;
}
