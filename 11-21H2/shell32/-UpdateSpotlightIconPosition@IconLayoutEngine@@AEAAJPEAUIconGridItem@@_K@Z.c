/*
 * XREFs of ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z @ 0x180605088
 * Callers:
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x1800E00F4 (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     ?UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ @ 0x180605690 (-UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z @ 0x180064B7C (-PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z.c)
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180065700 (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?SetSpotlightIconInitialized@IconLayoutEngine@@QEAAJXZ @ 0x1801344F8 (-SetSpotlightIconInitialized@IconLayoutEngine@@QEAAJXZ.c)
 *     ??$remove@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UIconGridPosition@@@std@@@std@@@std@@UIconGridPosition@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UIconGridPosition@@@std@@@std@@@0@V10@V10@AEBUIconGridPosition@@@Z @ 0x180603FD4 (--$remove@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UIconGridPosition@@@std@@@std@@@st.c)
 *     ??0?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@QEAA@V?$initializer_list@UIconGridPosition@@@1@AEBV?$allocator@UIconGridPosition@@@1@@Z @ 0x180604058 (--0-$vector@UIconGridPosition@@V-$allocator@UIconGridPosition@@@std@@@std@@QEAA@V-$initializer_l.c)
 *     ??1?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@QEAA@XZ @ 0x1806040E4 (--1-$vector@UIconGridPosition@@V-$allocator@UIconGridPosition@@@std@@@std@@QEAA@XZ.c)
 *     ??1SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x1806040F0 (--1SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??8@YA_NAEBUtagPOINTF@@0@Z @ 0x18060411C (--8@YA_NAEBUtagPOINTF@@0@Z.c)
 *     ??8IconGridPosition@@QEBA_NAEBU0@@Z @ 0x18060415C (--8IconGridPosition@@QEBA_NAEBU0@@Z.c)
 *     ?StartActivity@SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAAXXZ @ 0x1806049E0 (-StartActivity@SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAAXXZ.c)
 *     ?Stop@SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAAXUIconGridPosition@@PEBG@Z @ 0x180604A90 (-Stop@SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAAXUIconGridPosition@@PEBG@Z.c)
 *     ?erase@?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UIconGridPosition@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UIconGridPosition@@@std@@@std@@@2@0@Z @ 0x180605D08 (-erase@-$vector@UIconGridPosition@@V-$allocator@UIconGridPosition@@@std@@@std@@QEAA-AV-$_Vector_.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall IconLayoutEngine::UpdateSpotlightIconPosition(__int128 **this, struct IconGridItem *a2, __int64 a3)
{
  __int128 *v6; // rcx
  __int128 *v7; // rdx
  LONG v8; // r14d
  int v9; // eax
  unsigned int v10; // edi
  LONG v12; // r12d
  int v13; // eax
  unsigned int v14; // edi
  LONG v15; // r14d
  int v16; // eax
  unsigned int v17; // edi
  int v18; // eax
  unsigned int v19; // ebx
  __m128 v20; // xmm2
  __m128 v21; // xmm1
  float *v22; // rcx
  int v23; // r14d
  char v24; // r13
  int v25; // r12d
  struct IconGridItem *v26; // rdi
  struct IconGridItem *v27; // r15
  unsigned __int64 *v28; // r9
  char *v29; // rcx
  __int64 v30; // rbx
  _QWORD *v31; // rax
  __int64 v32; // rbx
  _QWORD *v33; // rax
  __int64 v34; // rcx
  const wchar_t *v35; // rdi
  int v36; // eax
  unsigned int v37; // r14d
  __int64 v38; // rbx
  bool v39[8]; // [rsp+20h] [rbp-238h] BYREF
  struct tagPOINT v40; // [rsp+28h] [rbp-230h] BYREF
  __int128 v41; // [rsp+30h] [rbp-228h] BYREF
  __int64 v42; // [rsp+40h] [rbp-218h] BYREF
  int v43; // [rsp+48h] [rbp-210h]
  unsigned __int64 v44; // [rsp+50h] [rbp-208h] BYREF
  int v45; // [rsp+58h] [rbp-200h]
  __int64 v46; // [rsp+60h] [rbp-1F8h] BYREF
  int v47; // [rsp+68h] [rbp-1F0h]
  _QWORD v48[2]; // [rsp+70h] [rbp-1E8h] BYREF
  __int64 v49; // [rsp+80h] [rbp-1D8h] BYREF
  int v50; // [rsp+88h] [rbp-1D0h]
  unsigned __int64 v51; // [rsp+8Ch] [rbp-1CCh]
  int v52; // [rsp+94h] [rbp-1C4h]
  __int64 v53; // [rsp+98h] [rbp-1C0h]
  int v54; // [rsp+A0h] [rbp-1B8h]
  __int64 v55; // [rsp+A4h] [rbp-1B4h]
  int v56; // [rsp+ACh] [rbp-1ACh]
  char v57; // [rsp+B0h] [rbp-1A8h] BYREF
  char v58; // [rsp+B8h] [rbp-1A0h] BYREF
  char v59; // [rsp+C0h] [rbp-198h] BYREF
  _QWORD *v60; // [rsp+C8h] [rbp-190h] BYREF
  _QWORD *v61; // [rsp+D0h] [rbp-188h]
  volatile signed __int32 *v62[40]; // [rsp+E0h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v62,
    (__int64)"SpotlightIconPositioning");
  v62[0] = (volatile signed __int32 *)&DesktopIconLayoutTelemetry::SpotlightIconPositioning::`vftable';
  DesktopIconLayoutTelemetry::SpotlightIconPositioning::StartActivity((DesktopIconLayoutTelemetry::SpotlightIconPositioning *)v62);
  v6 = *this;
  v41 = **this;
  v7 = (__int128 *)((char *)v6 + 24 * (_QWORD)this[1]);
  while ( v6 != v7 )
  {
    if ( *((_DWORD *)v6 + 5) == 1 )
    {
      v41 = *v6;
      break;
    }
    v6 = (__int128 *)((char *)v6 + 24);
  }
  v8 = v41;
  v40 = (struct tagPOINT)v41;
  v39[0] = 0;
  v42 = 0LL;
  v43 = 0;
  v9 = IconLayoutEngine::PhysicalToGridPosition((IconLayoutEngine *)this, &v40, (struct IconGridPosition *)&v42, v39);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x179,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v9);
    DesktopIconLayoutTelemetry::SpotlightIconPositioning::~SpotlightIconPositioning(v62);
    return v10;
  }
  v12 = DWORD2(v41);
  v40.x = DWORD2(v41);
  v40.y = DWORD1(v41);
  v39[0] = 0;
  v46 = 0LL;
  v47 = 0;
  v13 = IconLayoutEngine::PhysicalToGridPosition((IconLayoutEngine *)this, &v40, (struct IconGridPosition *)&v46, v39);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17F,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v13);
    DesktopIconLayoutTelemetry::SpotlightIconPositioning::~SpotlightIconPositioning(v62);
    return v14;
  }
  *(float *)&v46 = *(float *)&v46 + -1.0;
  v40.x = v8;
  v15 = HIDWORD(v41);
  v40.y = HIDWORD(v41);
  v39[0] = 0;
  *(_QWORD *)&v41 = 0LL;
  DWORD2(v41) = 0;
  v16 = IconLayoutEngine::PhysicalToGridPosition((IconLayoutEngine *)this, &v40, (struct IconGridPosition *)&v41, v39);
  v17 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x186,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v16);
    DesktopIconLayoutTelemetry::SpotlightIconPositioning::~SpotlightIconPositioning(v62);
    return v17;
  }
  *((float *)&v41 + 1) = *((float *)&v41 + 1) + -1.0;
  v40.x = v12;
  v40.y = v15;
  v39[0] = 0;
  v44 = 0LL;
  v45 = 0;
  v18 = IconLayoutEngine::PhysicalToGridPosition((IconLayoutEngine *)this, &v40, (struct IconGridPosition *)&v44, v39);
  v19 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18D,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v18);
    DesktopIconLayoutTelemetry::SpotlightIconPositioning::~SpotlightIconPositioning(v62);
    return v19;
  }
  v20 = (__m128)(unsigned int)v44;
  v20.m128_f32[0] = *(float *)&v44 - 1.0;
  v21 = (__m128)HIDWORD(v44);
  v21.m128_f32[0] = *((float *)&v44 + 1) - 1.0;
  v49 = v46;
  v50 = v47;
  v44 = _mm_unpacklo_ps(v20, v21).m128_u64[0];
  v51 = v44;
  v52 = v45;
  v53 = v41;
  v54 = DWORD2(v41);
  v55 = v42;
  v56 = v43;
  v48[0] = &v49;
  v48[1] = &v57;
  std::vector<IconGridPosition>::vector<IconGridPosition>((__int64 *)&v60, (__int64)v48);
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v26 = a2;
  v27 = (struct IconGridItem *)((char *)a2 + 32 * a3);
  while ( v26 != v27 )
  {
    v40 = *(struct tagPOINT *)v26;
    if ( lstrcmpW(*((LPCWSTR *)v26 + 2), L"::{2CC5CA98-6485-489A-920E-B3E88A6CCCE3}") )
    {
      if ( operator==((float *)&v40, (float *)&v44) )
      {
        v28 = &v44;
        v29 = &v57;
      }
      else if ( operator==((float *)&v40, (float *)&v46) )
      {
        v28 = (unsigned __int64 *)&v46;
        v29 = &v58;
      }
      else if ( operator==((float *)&v40, (float *)&v42) )
      {
        v28 = (unsigned __int64 *)&v42;
        v29 = &v59;
      }
      else
      {
        if ( !operator==((float *)&v40, (float *)&v41) )
          goto LABEL_28;
        v28 = (unsigned __int64 *)&v41;
        v29 = (char *)v48;
      }
      v30 = (__int64)v61;
      v31 = std::remove<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<IconGridPosition>>>,IconGridPosition>(
              v29,
              (__int64)v60,
              (__int64)v61,
              (__int64)v28);
      std::vector<IconGridPosition>::erase(&v60, &v40, *v31, v30);
    }
    else
    {
      v23 = v25;
      v24 = 1;
    }
LABEL_28:
    ++v25;
    v26 = (struct IconGridItem *)((char *)v26 + 32);
  }
  v32 = v23;
  if ( v24 )
  {
    v33 = v60;
    if ( v60 != v61 )
    {
      v34 = 32LL * v23;
      *(_QWORD *)((char *)a2 + v34) = *v60;
      *(_DWORD *)((char *)a2 + v34 + 8) = *((_DWORD *)v33 + 2);
    }
    if ( IconGridPosition::operator==((float *)a2 + 8 * v23, (float *)&v44) )
    {
      v35 = L"bottomRight";
    }
    else if ( IconGridPosition::operator==(v22, (float *)&v46) )
    {
      v35 = L"upperRight";
    }
    else if ( IconGridPosition::operator==(v22, (float *)&v42) )
    {
      v35 = L"upperLeft";
    }
    else if ( IconGridPosition::operator==(v22, (float *)&v41) )
    {
      v35 = L"bottomLeft";
    }
    else
    {
      v35 = L"default";
    }
  }
  else
  {
    v35 = L"no icon";
  }
  v36 = IconLayoutEngine::SetSpotlightIconInitialized((IconLayoutEngine *)v22);
  v37 = v36;
  if ( v36 >= 0 )
  {
    v38 = 32 * v32;
    v42 = *(_QWORD *)((char *)a2 + v38);
    v43 = *(_DWORD *)((char *)a2 + v38 + 8);
    DesktopIconLayoutTelemetry::SpotlightIconPositioning::Stop((__int64)v62, (__int64)&v42, (__int64)v35);
    std::vector<IconGridPosition>::~vector<IconGridPosition>();
    DesktopIconLayoutTelemetry::SpotlightIconPositioning::~SpotlightIconPositioning(v62);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D4,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v36);
    std::vector<IconGridPosition>::~vector<IconGridPosition>();
    DesktopIconLayoutTelemetry::SpotlightIconPositioning::~SpotlightIconPositioning(v62);
    return v37;
  }
}
