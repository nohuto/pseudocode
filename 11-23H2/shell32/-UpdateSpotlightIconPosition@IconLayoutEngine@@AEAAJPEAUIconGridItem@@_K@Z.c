/*
 * XREFs of ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z @ 0x1806B77F0
 * Callers:
 *     ?UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ @ 0x1800A79C8 (-UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ.c)
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x1800BC6FC (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A327C (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 *     ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z @ 0x1800A69B8 (-PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility@@@details@wil@@QEAA_NXZ @ 0x180151240 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility@@@.c)
 *     ??$SpotlightIconPlacementRollback@AEAPEBGAEAPEBG@DesktopIconLayoutTelemetry@@SAXAEAPEBG0@Z @ 0x180167410 (--$SpotlightIconPlacementRollback@AEAPEBGAEAPEBG@DesktopIconLayoutTelemetry@@SAXAEAPEBG0@Z.c)
 *     ??$SpotlightIconTriedPlacingAtLocation@AEA_N@DesktopIconLayoutTelemetry@@SAXAEA_N@Z @ 0x18016749C (--$SpotlightIconTriedPlacingAtLocation@AEA_N@DesktopIconLayoutTelemetry@@SAXAEA_N@Z.c)
 *     ??4?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@QEAAAEAV01@V?$initializer_list@UIconGridPosition@@@1@@Z @ 0x180167E40 (--4-$vector@UIconGridPosition@@V-$allocator@UIconGridPosition@@@std@@@std@@QEAAAEAV01@V-$initial.c)
 *     ?CheckSpotlightIconPlacementVariant@IconLayoutEngine@@AEAA_NW4SpotlightIconPlacedLocation@@@Z @ 0x180167EBC (-CheckSpotlightIconPlacementVariant@IconLayoutEngine@@AEAA_NW4SpotlightIconPlacedLocation@@@Z.c)
 *     ?LogSpotlightIconPreviousLocation@IconLayoutEngine@@AEAAJUtagPOINTF@@UIconGridPosition@@111@Z @ 0x18016830C (-LogSpotlightIconPreviousLocation@IconLayoutEngine@@AEAAJUtagPOINTF@@UIconGridPosition@@111@Z.c)
 *     ?SetSpotlightIconPlacedAtLocation@IconLayoutEngine@@AEAAJW4SpotlightIconPlacedLocation@@@Z @ 0x1801686AC (-SetSpotlightIconPlacedAtLocation@IconLayoutEngine@@AEAAJW4SpotlightIconPlacedLocation@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityChangeRollback@@@details@wil@@QEAA_NXZ @ 0x180168EC4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityCha.c)
 *     ??$remove@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UIconGridPosition@@@std@@@std@@@std@@UIconGridPosition@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UIconGridPosition@@@std@@@std@@@0@V10@V10@AEBUIconGridPosition@@@Z @ 0x1806B6788 (--$remove@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UIconGridPosition@@@std@@@std@@@st.c)
 *     ??0?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@QEAA@V?$initializer_list@UIconGridPosition@@@1@AEBV?$allocator@UIconGridPosition@@@1@@Z @ 0x1806B680C (--0-$vector@UIconGridPosition@@V-$allocator@UIconGridPosition@@@std@@@std@@QEAA@V-$initializer_l.c)
 *     ??1?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@QEAA@XZ @ 0x1806B68BC (--1-$vector@UIconGridPosition@@V-$allocator@UIconGridPosition@@@std@@@std@@QEAA@XZ.c)
 *     ??1SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x1806B68C8 (--1SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??8@YA_NAEBUtagPOINTF@@0@Z @ 0x1806B68F4 (--8@YA_NAEBUtagPOINTF@@0@Z.c)
 *     ??8IconGridPosition@@QEBA_NAEBU0@@Z @ 0x1806B6934 (--8IconGridPosition@@QEBA_NAEBU0@@Z.c)
 *     ?SetSpotlightIconInitialized@IconLayoutEngine@@QEAAJXZ @ 0x1806B71FC (-SetSpotlightIconInitialized@IconLayoutEngine@@QEAAJXZ.c)
 *     ?StartActivity@SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAAXXZ @ 0x1806B7254 (-StartActivity@SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAAXXZ.c)
 *     ?Stop@SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAAXUIconGridPosition@@PEBG@Z @ 0x1806B72FC (-Stop@SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAAXUIconGridPosition@@PEBG@Z.c)
 *     ?erase@?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UIconGridPosition@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UIconGridPosition@@@std@@@std@@@2@0@Z @ 0x1806B82E4 (-erase@-$vector@UIconGridPosition@@V-$allocator@UIconGridPosition@@@std@@@std@@QEAA-AV-$_Vector_.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall IconLayoutEngine::UpdateSpotlightIconPosition(__int128 **this, struct IconGridItem *a2, __int64 a3)
{
  __int128 *v5; // rcx
  __int128 *v6; // rdx
  LONG v7; // r14d
  int v8; // r13d
  int v9; // eax
  unsigned int v10; // edi
  LONG v12; // r15d
  int v13; // eax
  unsigned int v14; // edi
  LONG v15; // r14d
  int v16; // eax
  unsigned int v17; // edi
  int v18; // eax
  unsigned int v19; // ebx
  __m128 v20; // xmm7
  __m128 v21; // xmm1
  unsigned __int64 v22; // xmm8_8
  int v23; // ebx
  unsigned __int64 v24; // xmm7_8
  int v25; // edi
  __int64 v26; // xmm9_8
  int v27; // r14d
  __int64 v28; // xmm10_8
  int v29; // r15d
  float *v30; // rcx
  __int64 v31; // rcx
  int v32; // r15d
  char v33; // r14
  struct IconGridItem *v34; // rdi
  struct IconGridItem *v35; // rax
  void *v36; // xmm6_8
  __int64 v37; // rbx
  _QWORD *v38; // rax
  char *v39; // rdx
  int v40; // eax
  unsigned int v41; // ebx
  _QWORD *v42; // rax
  __int64 v43; // rcx
  const wchar_t *v44; // rbx
  bool v45; // al
  int v46; // eax
  unsigned int v47; // r14d
  __int64 v48; // rcx
  __int64 v49; // rcx
  int v50; // eax
  unsigned int v51; // edi
  __int64 v52; // rcx
  int v53; // eax
  unsigned int v54; // edi
  __int64 v55; // rcx
  int v56; // eax
  unsigned int v57; // edi
  __int64 v58; // rax
  char v59[8]; // [rsp+30h] [rbp-328h] BYREF
  struct tagPOINT v60; // [rsp+38h] [rbp-320h] BYREF
  __int128 v61; // [rsp+40h] [rbp-318h] BYREF
  unsigned __int64 v62; // [rsp+50h] [rbp-308h] BYREF
  int v63; // [rsp+58h] [rbp-300h]
  unsigned __int64 v64; // [rsp+60h] [rbp-2F8h] BYREF
  int v65; // [rsp+68h] [rbp-2F0h]
  __int64 v66; // [rsp+70h] [rbp-2E8h] BYREF
  int v67; // [rsp+78h] [rbp-2E0h]
  __int64 v68; // [rsp+80h] [rbp-2D8h] BYREF
  __int64 v69; // [rsp+88h] [rbp-2D0h] BYREF
  int v70; // [rsp+90h] [rbp-2C8h]
  unsigned __int64 v71; // [rsp+98h] [rbp-2C0h] BYREF
  int v72; // [rsp+A0h] [rbp-2B8h]
  unsigned __int64 v73; // [rsp+A4h] [rbp-2B4h]
  int v74; // [rsp+ACh] [rbp-2ACh]
  __int64 v75; // [rsp+B0h] [rbp-2A8h]
  int v76; // [rsp+B8h] [rbp-2A0h]
  __int64 v77; // [rsp+BCh] [rbp-29Ch]
  int v78; // [rsp+C4h] [rbp-294h]
  char v79; // [rsp+C8h] [rbp-290h] BYREF
  __int64 v80; // [rsp+D0h] [rbp-288h] BYREF
  int v81; // [rsp+D8h] [rbp-280h]
  int v82[2]; // [rsp+E0h] [rbp-278h] BYREF
  int v83; // [rsp+E8h] [rbp-270h]
  unsigned __int64 v84; // [rsp+F0h] [rbp-268h] BYREF
  int v85; // [rsp+F8h] [rbp-260h]
  unsigned __int64 v86; // [rsp+100h] [rbp-258h] BYREF
  int v87; // [rsp+108h] [rbp-250h]
  unsigned __int64 v88; // [rsp+10Ch] [rbp-24Ch]
  int v89; // [rsp+114h] [rbp-244h]
  __int64 v90; // [rsp+118h] [rbp-240h]
  int v91; // [rsp+120h] [rbp-238h]
  __int64 v92; // [rsp+124h] [rbp-234h]
  int v93; // [rsp+12Ch] [rbp-22Ch]
  __int64 v94; // [rsp+130h] [rbp-228h] BYREF
  char v95; // [rsp+138h] [rbp-220h] BYREF
  __int64 v96; // [rsp+140h] [rbp-218h] BYREF
  char v97; // [rsp+148h] [rbp-210h] BYREF
  __int64 v98; // [rsp+150h] [rbp-208h] BYREF
  char v99; // [rsp+158h] [rbp-200h] BYREF
  __int64 v100; // [rsp+160h] [rbp-1F8h] BYREF
  char v101; // [rsp+168h] [rbp-1F0h] BYREF
  _QWORD *v102; // [rsp+170h] [rbp-1E8h] BYREF
  _QWORD *v103; // [rsp+178h] [rbp-1E0h]
  _QWORD v104[40]; // [rsp+190h] [rbp-1C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+358h] [rbp+0h]

  v68 = a3;
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v104,
    (__int64)"SpotlightIconPositioning");
  v104[0] = &DesktopIconLayoutTelemetry::SpotlightIconPositioning::`vftable';
  DesktopIconLayoutTelemetry::SpotlightIconPositioning::StartActivity((DesktopIconLayoutTelemetry::SpotlightIconPositioning *)v104);
  v5 = *this;
  v61 = **this;
  v6 = (__int128 *)((char *)v5 + 24 * (_QWORD)this[1]);
  while ( v5 != v6 )
  {
    if ( *((_DWORD *)v5 + 5) == 1 )
    {
      v61 = *v5;
      break;
    }
    v5 = (__int128 *)((char *)v5 + 24);
  }
  v7 = v61;
  v60 = (struct tagPOINT)v61;
  v8 = 0;
  v59[0] = 0;
  v69 = 0LL;
  v70 = 0;
  v9 = IconLayoutEngine::PhysicalToGridPosition(
         (IconLayoutEngine *)this,
         &v60,
         (struct IconGridPosition *)&v69,
         (bool *)v59);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E9,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v9);
    DesktopIconLayoutTelemetry::SpotlightIconPositioning::~SpotlightIconPositioning((DesktopIconLayoutTelemetry::SpotlightIconPositioning *)v104);
    return v10;
  }
  v12 = DWORD2(v61);
  v60.x = DWORD2(v61);
  v60.y = DWORD1(v61);
  v59[0] = 0;
  v64 = 0LL;
  v65 = 0;
  v13 = IconLayoutEngine::PhysicalToGridPosition(
          (IconLayoutEngine *)this,
          &v60,
          (struct IconGridPosition *)&v64,
          (bool *)v59);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1EF,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v13);
    DesktopIconLayoutTelemetry::SpotlightIconPositioning::~SpotlightIconPositioning((DesktopIconLayoutTelemetry::SpotlightIconPositioning *)v104);
    return v14;
  }
  *(float *)&v64 = *(float *)&v64 + -1.0;
  v60.x = v7;
  v15 = HIDWORD(v61);
  v60.y = HIDWORD(v61);
  v59[0] = 0;
  v66 = 0LL;
  v67 = 0;
  v16 = IconLayoutEngine::PhysicalToGridPosition(
          (IconLayoutEngine *)this,
          &v60,
          (struct IconGridPosition *)&v66,
          (bool *)v59);
  v17 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F6,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v16);
    DesktopIconLayoutTelemetry::SpotlightIconPositioning::~SpotlightIconPositioning((DesktopIconLayoutTelemetry::SpotlightIconPositioning *)v104);
    return v17;
  }
  *((float *)&v66 + 1) = *((float *)&v66 + 1) + -1.0;
  v60.x = v12;
  v60.y = v15;
  v59[0] = 0;
  v62 = 0LL;
  v63 = 0;
  v18 = IconLayoutEngine::PhysicalToGridPosition(
          (IconLayoutEngine *)this,
          &v60,
          (struct IconGridPosition *)&v62,
          (bool *)v59);
  v19 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1FD,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v18);
    DesktopIconLayoutTelemetry::SpotlightIconPositioning::~SpotlightIconPositioning((DesktopIconLayoutTelemetry::SpotlightIconPositioning *)v104);
    return v19;
  }
  v20 = (__m128)(unsigned int)v62;
  v20.m128_f32[0] = *(float *)&v62 - 1.0;
  v21 = (__m128)HIDWORD(v62);
  v21.m128_f32[0] = *((float *)&v62 + 1) - 1.0;
  v22 = v64;
  v86 = v64;
  v23 = v65;
  v87 = v65;
  v24 = _mm_unpacklo_ps(v20, v21).m128_u64[0];
  v62 = v24;
  v88 = v24;
  v25 = v63;
  v89 = v63;
  v26 = v66;
  v90 = v66;
  v27 = v67;
  v91 = v67;
  v28 = v69;
  v92 = v69;
  v29 = v70;
  v93 = v70;
  *(_QWORD *)&v61 = &v86;
  *((_QWORD *)&v61 + 1) = &v94;
  std::vector<IconGridPosition>::vector<IconGridPosition>((__int64 *)&v102, (__int64)&v61);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility>::GetImpl'::`2'::impl) )
  {
    if ( IconLayoutEngine::CheckSpotlightIconPlacementVariant((__int64)v30, 1) )
    {
      v71 = v24;
      v72 = v25;
      v73 = v22;
      v74 = v23;
      v75 = v26;
      v76 = v27;
      v77 = v28;
      v78 = v29;
      *(_QWORD *)&v61 = &v71;
      *((_QWORD *)&v61 + 1) = &v79;
      std::vector<IconGridPosition>::operator=((__int64 *)&v102, (__int64)&v61);
    }
    else if ( IconLayoutEngine::CheckSpotlightIconPlacementVariant(v31, 2) )
    {
      v71 = v22;
      v72 = v23;
      v73 = v24;
      v74 = v25;
      v75 = v26;
      v76 = v27;
      v77 = v28;
      v78 = v29;
      *(_QWORD *)&v61 = &v71;
      *((_QWORD *)&v61 + 1) = &v79;
      std::vector<IconGridPosition>::operator=((__int64 *)&v102, (__int64)&v61);
    }
  }
  v32 = 0;
  v33 = 0;
  v34 = a2;
  v35 = (struct IconGridItem *)((char *)a2 + 32 * v68);
  v68 = (__int64)v35;
  while ( v34 != v35 )
  {
    v36 = *(void **)v34;
    v60 = *(struct tagPOINT *)v34;
    if ( lstrcmpW(*((LPCWSTR *)v34 + 2), L"::{2CC5CA98-6485-489A-920E-B3E88A6CCCE3}") )
    {
      if ( operator==((float *)&v60, (float *)&v62) )
      {
        v37 = (__int64)v103;
        v38 = std::remove<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<IconGridPosition>>>,IconGridPosition>(
                &v94,
                (__int64)v102,
                (__int64)v103,
                (__int64)&v62);
        v39 = &v95;
      }
      else if ( operator==((float *)&v60, (float *)&v64) )
      {
        v37 = (__int64)v103;
        v38 = std::remove<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<IconGridPosition>>>,IconGridPosition>(
                &v96,
                (__int64)v102,
                (__int64)v103,
                (__int64)&v64);
        v39 = &v97;
      }
      else if ( operator==((float *)&v60, (float *)&v69) )
      {
        v37 = (__int64)v103;
        v38 = std::remove<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<IconGridPosition>>>,IconGridPosition>(
                &v98,
                (__int64)v102,
                (__int64)v103,
                (__int64)&v69);
        v39 = &v99;
      }
      else
      {
        if ( !operator==((float *)&v60, (float *)&v66) )
          goto LABEL_36;
        v37 = (__int64)v103;
        v38 = std::remove<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<IconGridPosition>>>,IconGridPosition>(
                &v100,
                (__int64)v102,
                (__int64)v103,
                (__int64)&v66);
        v39 = &v101;
      }
      std::vector<IconGridPosition>::erase(&v102, v39, *v38, v37);
    }
    else
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityChangeRollback>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityChangeRollback>::GetImpl'::`2'::impl) )
      {
        v80 = v26;
        v81 = v67;
        *(_QWORD *)v82 = v28;
        v83 = v70;
        v84 = v22;
        v85 = v23;
        *(_QWORD *)&v61 = v24;
        DWORD2(v61) = v63;
        v40 = IconLayoutEngine::LogSpotlightIconPreviousLocation(
                (__int64)v30,
                v36,
                (__int64)&v61,
                (__int64)&v84,
                (__int64)v82,
                (__int64)&v80);
        v41 = v40;
        if ( v40 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x22D,
            (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
            (const char *)(unsigned int)v40);
          std::vector<IconGridPosition>::~vector<IconGridPosition>();
          DesktopIconLayoutTelemetry::SpotlightIconPositioning::~SpotlightIconPositioning((DesktopIconLayoutTelemetry::SpotlightIconPositioning *)v104);
          return v41;
        }
      }
      v32 = v8;
      v33 = 1;
    }
LABEL_36:
    ++v8;
    v34 = (struct IconGridItem *)((char *)v34 + 32);
    v35 = (struct IconGridItem *)v68;
    v23 = v65;
  }
  if ( v33 )
  {
    v42 = v102;
    if ( v102 != v103 )
    {
      v43 = 32LL * v32;
      *(_QWORD *)((char *)a2 + v43) = *v102;
      *(_DWORD *)((char *)a2 + v43 + 8) = *((_DWORD *)v42 + 2);
    }
    if ( IconGridPosition::operator==((float *)a2 + 8 * v32, (float *)&v62) )
    {
      v44 = L"bottomRight";
    }
    else if ( IconGridPosition::operator==(v30, (float *)&v64) )
    {
      v44 = L"upperRight";
    }
    else if ( IconGridPosition::operator==(v30, (float *)&v69) )
    {
      v44 = L"upperLeft";
    }
    else
    {
      v45 = IconGridPosition::operator==(v30, (float *)&v66);
      v44 = L"bottomLeft";
      v30 = (float *)L"default";
      if ( !v45 )
        v44 = L"default";
    }
  }
  else
  {
    v44 = L"no icon";
  }
  v68 = (__int64)v44;
  v46 = IconLayoutEngine::SetSpotlightIconInitialized((IconLayoutEngine *)v30);
  v47 = v46;
  if ( v46 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x255,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v46);
    std::vector<IconGridPosition>::~vector<IconGridPosition>();
    DesktopIconLayoutTelemetry::SpotlightIconPositioning::~SpotlightIconPositioning((DesktopIconLayoutTelemetry::SpotlightIconPositioning *)v104);
    return v47;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility>::GetImpl'::`2'::impl) )
  {
    v59[0] = 0;
    if ( IconLayoutEngine::CheckSpotlightIconPlacementVariant(v48, 1) )
    {
      v59[0] = 1;
      v50 = IconLayoutEngine::SetSpotlightIconPlacedAtLocation(v49, 1);
      v51 = v50;
      if ( v50 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x25D,
          (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
          (const char *)(unsigned int)v50);
        std::vector<IconGridPosition>::~vector<IconGridPosition>();
        DesktopIconLayoutTelemetry::SpotlightIconPositioning::~SpotlightIconPositioning((DesktopIconLayoutTelemetry::SpotlightIconPositioning *)v104);
        return v51;
      }
LABEL_59:
      DesktopIconLayoutTelemetry::SpotlightIconTriedPlacingAtLocation<bool &>(v59);
LABEL_63:
      v58 = 32LL * v32;
      *(_QWORD *)&v61 = *(_QWORD *)((char *)a2 + v58);
      DWORD2(v61) = *(_DWORD *)((char *)a2 + v58 + 8);
      DesktopIconLayoutTelemetry::SpotlightIconPositioning::Stop((__int64)v104, (__int64)&v61, (__int64)v44);
      std::vector<IconGridPosition>::~vector<IconGridPosition>();
      DesktopIconLayoutTelemetry::SpotlightIconPositioning::~SpotlightIconPositioning((DesktopIconLayoutTelemetry::SpotlightIconPositioning *)v104);
      return 0LL;
    }
    else
    {
      if ( !IconLayoutEngine::CheckSpotlightIconPlacementVariant(v49, 2) )
        goto LABEL_63;
      v53 = IconLayoutEngine::SetSpotlightIconPlacedAtLocation(v52, 2);
      v54 = v53;
      if ( v53 >= 0 )
        goto LABEL_59;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x262,
        (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)(unsigned int)v53);
      std::vector<IconGridPosition>::~vector<IconGridPosition>();
      DesktopIconLayoutTelemetry::SpotlightIconPositioning::~SpotlightIconPositioning((DesktopIconLayoutTelemetry::SpotlightIconPositioning *)v104);
      return v54;
    }
  }
  else
  {
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityChangeRollback>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityChangeRollback>::GetImpl'::`2'::impl) )
      goto LABEL_63;
    v60 = (struct tagPOINT)L"upperRight";
    DesktopIconLayoutTelemetry::SpotlightIconPlacementRollback<unsigned short const * &,unsigned short const * &>(
      (__int64 *)&v60,
      &v68);
    v56 = IconLayoutEngine::SetSpotlightIconPlacedAtLocation(v55, 3);
    v57 = v56;
    if ( v56 >= 0 )
      goto LABEL_63;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x26C,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v56);
    std::vector<IconGridPosition>::~vector<IconGridPosition>();
    DesktopIconLayoutTelemetry::SpotlightIconPositioning::~SpotlightIconPositioning((DesktopIconLayoutTelemetry::SpotlightIconPositioning *)v104);
    return v57;
  }
}
