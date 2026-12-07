/*
 * XREFs of ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z
 * Callers:
 *     ?SetCollection@IconLayoutEngine@@QEAAJPEAUIItemCollection@@PEA_N@Z
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z
 *     _lambda_a969e47f7046c3b249f0eecedef81977_::operator()
 *     _lambda_b54d890229303f020ea9fd3874d7dd12_::operator()
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAA@XZ
 *     ??1?$unique_ptr@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityChangeRollback@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DataModelItemToIdList@IconLayoutEngine@@AEAAJ_NAEBUIconGridItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z
 *     ?GetIconsFromDataModel@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEAUIconGridItem@@_K@Z
 *     ?GridPositionFromDataModelIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXAEBUIconGridItem@@@Z
 *     ?GridToPhysicalPosition@IconLayoutEngine@@AEAA?BUtagPOINT@@AEBUtagPOINTF@@HAEA_N@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsSpotlightIconInitialized@IconLayoutEngine@@AEAA_NXZ
 *     ?IsSpotlightIconPlacedAtLocation@IconLayoutEngine@@AEAA_NW4SpotlightIconPlacedLocation@@@Z
 *     ?IsSpotlightIconPresent@IconLayoutEngine@@AEAA_NXZ
 *     ?PlaceSpotlightIconAtPositionAccordingToVariant@IconLayoutEngine@@AEAAJXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetSpotlightIconPlacedAtLocation@IconLayoutEngine@@AEAAJW4SpotlightIconPlacedLocation@@@Z
 *     ?SetSpotlightIconRollbackedToTopRight@IconLayoutEngine@@AEAAJXZ
 *     ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall IconLayoutEngine::UpdateView(
        IconLayoutEngine *this,
        struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r15
  unsigned int *v7; // r14
  int v8; // eax
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rdx
  IconLayoutEngine *v12; // rcx
  __int64 v13; // r8
  int *v14; // r9
  int v15; // eax
  int *v16; // r9
  int *v17; // r9
  IconLayoutEngine *v18; // rcx
  __int64 v19; // rcx
  IconLayoutEngine *v20; // rcx
  int v21; // eax
  IconLayoutEngine *v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  int v25; // eax
  IconLayoutEngine *v26; // rcx
  IconLayoutEngine *v27; // rcx
  bool v28; // r13
  __int64 (__fastcall ***v29)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v30)(_QWORD, GUID *, __int64 *); // rbx
  int v31; // eax
  unsigned int *v32; // r15
  struct IBindCtx *v33; // rdx
  int v34; // eax
  char v35; // bl
  void *v36; // rcx
  __int64 v37; // rbx
  __int64 (__fastcall *v38)(__int64, void *, __int64 *); // rdi
  int v39; // eax
  __int64 v40; // rax
  __int64 v41; // rdi
  __int64 (__fastcall *v42)(__int64, _QWORD, _QWORD, GUID *, __int64 *); // rbx
  __int64 v43; // rdx
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity *v44; // rcx
  char v46; // [rsp+30h] [rbp-49h] BYREF
  bool v47; // [rsp+31h] [rbp-48h]
  void **v48; // [rsp+38h] [rbp-41h]
  struct _ITEMIDLIST_RELATIVE *v49; // [rsp+40h] [rbp-39h] BYREF
  char v50; // [rsp+48h] [rbp-31h]
  __int64 v51; // [rsp+50h] [rbp-29h] BYREF
  int v52; // [rsp+58h] [rbp-21h]
  __int64 v53; // [rsp+60h] [rbp-19h] BYREF
  __int64 v54; // [rsp+68h] [rbp-11h] BYREF
  void *v55; // [rsp+70h] [rbp-9h] BYREF
  unsigned int v56; // [rsp+78h] [rbp-1h] BYREF
  struct IconGridItem *v57; // [rsp+80h] [rbp+7h] BYREF
  int v58; // [rsp+88h] [rbp+Fh] BYREF
  tagPOINTF v59; // [rsp+90h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  if ( !*(_QWORD *)this || !*((_QWORD *)this + 1) )
  {
    v4 = -2147019873;
    v5 = 718LL;
    goto LABEL_67;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 2) + 24LL))(*((_QWORD *)this + 2), &v58);
  if ( (v4 & 0x80000000) != 0 )
  {
    v5 = 721LL;
LABEL_67:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v4);
    return v4;
  }
  *((_BYTE *)this + 220) = 0;
  v6 = v58;
  wil::make_unique_nothrow<IconGridItem [0]>(&v57, v58);
  v7 = (unsigned int *)v57;
  if ( !v57 )
  {
    v4 = -2147024882;
    v9 = 2147942414LL;
    v10 = 726LL;
    goto LABEL_64;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, struct IconGridItem *, __int64))(**((_QWORD **)this + 2) + 32LL))(
         *((_QWORD *)this + 2),
         v57,
         v6);
  v4 = v8;
  if ( v8 < 0 )
  {
    v9 = (unsigned int)v8;
    v10 = 727LL;
LABEL_64:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v9);
LABEL_65:
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::~unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>((char **)&v57);
    return v4;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility>::GetImpl'::`2'::impl) )
  {
    v15 = IconLayoutEngine::PlaceSpotlightIconAtPositionAccordingToVariant(v12, v11, v13, v14);
    v4 = v15;
    if ( v15 < 0 )
    {
      v9 = (unsigned int)v15;
      v10 = 731LL;
      goto LABEL_64;
    }
  }
  else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityChangeRollback>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityChangeRollback>::GetImpl'::`2'::impl) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl,
      1u,
      3u,
      v17);
    if ( IconLayoutEngine::IsSpotlightIconPresent(v18) && !IconLayoutEngine::IsSpotlightIconPlacedAtLocation(v19, 3) )
    {
      v21 = IconLayoutEngine::SetSpotlightIconRollbackedToTopRight(v20);
      v4 = v21;
      if ( v21 < 0 )
      {
        v9 = (unsigned int)v21;
        v10 = 741LL;
        goto LABEL_64;
      }
    }
  }
  else
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl,
      1u,
      3u,
      v17);
    if ( IconLayoutEngine::IsSpotlightIconPresent(v22) && !IconLayoutEngine::IsSpotlightIconPlacedAtLocation(v23, 0) )
    {
      v25 = IconLayoutEngine::SetSpotlightIconPlacedAtLocation(v24, 0);
      v4 = v25;
      if ( v25 < 0 )
      {
        v9 = (unsigned int)v25;
        v10 = 753LL;
        goto LABEL_64;
      }
    }
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl,
    1u,
    3u,
    v16);
  if ( IconLayoutEngine::IsSpotlightIconPresent(v26) && !IconLayoutEngine::IsSpotlightIconInitialized(v27) )
  {
    IconLayoutEngine::UpdateSpotlightIconPosition((__int128 **)this, (struct IconGridItem *)v7, v6);
  }
  if ( a2 )
  {
    DesktopIconLayoutTelemetry::WorkAreaChangeActivity::GetIconsFromDataModel(
      a2,
      (struct IconGridItem *)v7,
      (const char *)v6);
  }
  v28 = *((_DWORD *)this + 50) != 0;
  v47 = v28;
  v54 = 0LL;
  v29 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 26);
  v30 = **v29;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v54);
  v31 = v30(v29, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v54);
  v4 = v31;
  if ( v31 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      772LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v31);
LABEL_27:
    Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v54);
    goto LABEL_65;
  }
  v32 = &v7[8 * v6];
  while ( 1 )
  {
    if ( v7 == v32 )
    {
      goto LABEL_62;
    }
    v46 = 0;
    IconLayoutEngine::GridToPhysicalPosition(this, (POINT *)&v59, (float *)v7, (bool *)v7[2], &v46);
    if ( !v46 )
    {
      break;
    }
    v55 = 0LL;
    v48 = &v55;
    v49 = 0LL;
    v50 = 1;
    LOBYTE(v33) = v28;
    v34 = IconLayoutEngine::DataModelItemToIdList(this, v33, (const struct IconGridItem *)v7, &v49);
    if ( v34 >= 0 )
    {
      v35 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        794LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)(unsigned int)v34);
      v35 = 0;
    }
    if ( v50 )
    {
      v36 = *v48;
      *v48 = v49;
      if ( v36 )
      {
        CoTaskMemFree(v36);
      }
    }
    if ( v35 )
    {
      v53 = 0LL;
      v37 = v54;
      v38 = *(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v54 + 104LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v53);
      v39 = v38(v37, v55, &v53);
      v4 = v39;
      if ( (int)(v39 + 0x80000000) >= 0 && v39 != -2147467259 )
      {
        v43 = 800LL;
LABEL_52:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v43,
          (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
          (const char *)(unsigned int)v39);
        Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v53);
        wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&v55);
        goto LABEL_27;
      }
      v40 = v53;
      if ( v53 )
      {
LABEL_47:
        v51 = v40;
        v52 = -1;
        v39 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, tagPOINTF *))(**((_QWORD **)this + 22) + 208LL))(
                *((_QWORD *)this + 22),
                &v51,
                &v59);
        v4 = v39;
        if ( v39 < 0 )
        {
          v43 = 825LL;
          goto LABEL_52;
        }
        *((_BYTE *)this + 220) = 1;
      }
      else
      {
        v39 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD, unsigned int *))(*(_QWORD *)v54 + 56LL))(
                v54,
                v55,
                0LL,
                &v56);
        v4 = v39;
        if ( ((v39 + 0x80000000) & 0x80000000) == 0 && v39 != -2147467259 )
        {
          v43 = 809LL;
          goto LABEL_52;
        }
        if ( v39 >= 0 )
        {
          v39 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 26) + 48LL))(
                  *((_QWORD *)this + 26),
                  (char *)this + 216);
          v4 = v39;
          if ( v39 < 0 )
          {
            v43 = 816LL;
            goto LABEL_52;
          }
          v41 = *((_QWORD *)this + 26);
          v42 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)v41 + 56LL);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v53);
          v39 = v42(v41, *((unsigned int *)this + 54), v56, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, &v53);
          v4 = v39;
          if ( v39 < 0 )
          {
            v43 = 818LL;
            goto LABEL_52;
          }
          v40 = v53;
          v28 = v47;
          goto LABEL_47;
        }
      }
      Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v53);
    }
    wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&v55);
    v7 += 8;
  }
  if ( a2 )
  {
    v44 = a2;
    goto LABEL_61;
  }
  if ( **((_DWORD **)this + 35) == 1 )
  {
    v44 = (IconLayoutEngine *)((char *)this + 232);
LABEL_61:
    DesktopIconLayoutTelemetry::WorkAreaChangeActivity::GridPositionFromDataModelIsOffscreen(
      v44,
      (const struct IconGridItem *)v7);
  }
LABEL_62:
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v54);
  wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::~unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>((char **)&v57);
  return 0LL;
}
