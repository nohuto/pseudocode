/*
 * XREFs of ?CreateBorderBrush@CCachedBorderBrush@CWindowBorder@@CAJMHAEBU_D3DCOLORVALUE@@W4BorderStyle@2@W4ShadowStyle@2@PEAV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@@Z
 * Callers:
 *     ?GetBorderBrush@CCachedBorderBrush@CWindowBorder@@SAJMHAEBU_D3DCOLORVALUE@@W4BorderStyle@2@W4ShadowStyle@2@PEAV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@@Z
 * Callees:
 *     ??$As@UICompositionBrush@Composition@UI@Windows@@@?$ComPtr@UICompositionSurfaceBrush@Composition@UI@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UICompositionBrush@Composition@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UICompositionDrawingSurfaceInterop@Composition@UI@Windows@@@?$ComPtr@UICompositionDrawingSurface@Composition@UI@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UICompositionDrawingSurfaceInterop@Composition@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UICompositionSurface@Composition@UI@Windows@@@?$ComPtr@UICompositionDrawingSurface@Composition@UI@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UICompositionSurface@Composition@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$make_shared@VCCachedBorderBrush@CWindowBorder@@AEAMAEAHAEBU_D3DCOLORVALUE@@AEAW4BorderStyle@2@AEAW4ShadowStyle@2@UD2D_VECTOR_2F@@MV?$ComPtr@UICompositionBrush@Composition@UI@Windows@@@WRL@Microsoft@@@std@@YA?AV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@0@AEAMAEAHAEBU_D3DCOLORVALUE@@AEAW4BorderStyle@CWindowBorder@@AEAW4ShadowStyle@4@$$QEAUD2D_VECTOR_2F@@$$QEAM$$QEAV?$ComPtr@UICompositionBrush@Composition@UI@Windows@@@WRL@Microsoft@@@Z
 *     ??4?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DrawImage@ID2D1DeviceContext@@QEAAXPEAUID2D1Effect@@PEBUD2D_POINT_2F@@PEBUD2D_RECT_F@@W4D2D1_INTERPOLATION_MODE@@W4D2D1_COMPOSITE_MODE@@@Z
 *     ?EnsureGraphicsDeviceCreated@CGraphicsDeviceManager@@IEAAJXZ
 *     ?GetShadowParameters@CWindowBorder@@CAXW4ShadowStyle@1@HPEAM111@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_9b895451a2b89393d97211386094df83_::operator()
 *     wil::details::lambda_call__lambda_9b895451a2b89393d97211386094df83___::_lambda_call__lambda_9b895451a2b89393d97211386094df83___
 */

// Hidden C++ exception states: #wind=20
__int64 __fastcall CWindowBorder::CCachedBorderBrush::CreateBorderBrush(
        float a1,
        int a2,
        __int64 a3,
        int a4,
        int a5,
        _QWORD *a6)
{
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rdi
  CGraphicsDeviceManager *v10; // rbx
  int v11; // eax
  __int64 v12; // r14
  __int64 (__fastcall *v13)(_QWORD, GUID *, __int64 *); // rbx
  int v14; // eax
  unsigned int v15; // ebx
  __int64 (__fastcall *v16)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  int v19; // eax
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  int v22; // eax
  int v23; // eax
  __int64 v24; // rdx
  float v25; // xmm10_4
  float v26; // xmm8_4
  float v27; // xmm6_4
  __m128 v28; // xmm11
  __m128 v29; // xmm7
  __int64 (__fastcall *v30)(__int64, unsigned __int64, __int64, __int64, int *); // rbx
  int v31; // eax
  int v32; // eax
  __int64 v33; // rbx
  __int64 (__fastcall *v34)(__int64, _QWORD, GUID *, ID2D1DeviceContext **, int *); // rdi
  int v35; // eax
  ID2D1DeviceContext *v36; // rbx
  int v37; // eax
  ID2D1DeviceContext *v38; // rbx
  int v39; // eax
  ID2D1DeviceContext *v40; // rbx
  __int64 (__fastcall *v41)(ID2D1DeviceContext *, GUID *, struct ID2D1Effect **); // rdi
  __int64 v42; // rbx
  __int64 (__fastcall *v43)(__int64, __int128 *); // rdi
  int v44; // eax
  ID2D1DeviceContext *v45; // rbx
  __int64 (__fastcall *v46)(ID2D1DeviceContext *, GUID *, struct ID2D1Effect **); // rdi
  __int64 v47; // rdi
  int v48; // eax
  __m128 v49; // xmm2
  __m128 v50; // xmm2
  __int64 (__fastcall *v51)(__int64, float *, __int64 *); // rbx
  int v52; // eax
  __int64 (__fastcall *v53)(__int64, __int64 *); // rbx
  int v54; // eax
  __int64 v55; // rbx
  __int64 (__fastcall *v56)(__int64, enum D2D1_COMPOSITE_MODE *); // rdi
  int v57; // eax
  const struct D2D_POINT_2F *v58; // r8
  const struct D2D_RECT_F *v59; // r9
  const struct D2D_POINT_2F *v60; // r8
  const struct D2D_RECT_F *v61; // r9
  ID2D1DeviceContext *v62; // rbx
  int v63; // eax
  int v64; // eax
  __int64 *v65; // rax
  __int64 v67; // rdx
  __int64 v68; // rdx
  __int64 v69; // rdx
  __int64 v70; // rdx
  __int64 v71; // rdx
  __int64 v72; // rdx
  __int64 v73; // rdx
  int v74; // [rsp+28h] [rbp-E0h]
  ID2D1DeviceContext *v75; // [rsp+58h] [rbp-B0h] BYREF
  __int64 (__fastcall ***v76)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp-A8h] BYREF
  __int64 (__fastcall ***v77)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp-A0h] BYREF
  __int64 v78; // [rsp+70h] [rbp-98h] BYREF
  struct ID2D1Effect *v79; // [rsp+78h] [rbp-90h] BYREF
  int v80[2]; // [rsp+80h] [rbp-88h] BYREF
  struct ID2D1Effect *v81; // [rsp+88h] [rbp-80h] BYREF
  __int64 v82; // [rsp+90h] [rbp-78h] BYREF
  __int64 v83; // [rsp+98h] [rbp-70h] BYREF
  __int64 v84; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v85; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v86; // [rsp+B0h] [rbp-58h] BYREF
  enum D2D1_COMPOSITE_MODE v87[2]; // [rsp+B8h] [rbp-50h] BYREF
  float v88; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v89; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v90; // [rsp+D0h] [rbp-38h] BYREF
  int v91; // [rsp+E0h] [rbp-28h] BYREF
  int v92; // [rsp+E4h] [rbp-24h]
  int v93; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v94; // [rsp+F0h] [rbp-18h] BYREF
  std::_Ref_count_base *v95; // [rsp+F8h] [rbp-10h]
  __int64 v96; // [rsp+100h] [rbp-8h] BYREF
  __int64 v97; // [rsp+108h] [rbp+0h] BYREF
  int v98; // [rsp+110h] [rbp+8h] BYREF
  int v99; // [rsp+118h] [rbp+10h] BYREF
  float v100; // [rsp+120h] [rbp+18h] BYREF
  _QWORD *v101; // [rsp+128h] [rbp+20h]
  __m256i v102; // [rsp+140h] [rbp+38h]
  __int128 v103; // [rsp+160h] [rbp+58h]
  __int64 v104; // [rsp+170h] [rbp+68h]
  __int128 v105; // [rsp+178h] [rbp+70h] BYREF
  float v106; // [rsp+188h] [rbp+80h]
  float v107; // [rsp+18Ch] [rbp+84h]
  __int128 v108; // [rsp+190h] [rbp+88h] BYREF
  __int128 v109; // [rsp+1A0h] [rbp+98h] BYREF
  float v110; // [rsp+1B0h] [rbp+A8h]
  float v111; // [rsp+1B4h] [rbp+ACh]
  float v112; // [rsp+1B8h] [rbp+B0h] BYREF
  float v113; // [rsp+1BCh] [rbp+B4h]
  __m128 v114; // [rsp+1C0h] [rbp+B8h]
  float v115[2]; // [rsp+1D0h] [rbp+C8h] BYREF
  __m128 v116; // [rsp+1D8h] [rbp+D0h]
  __int128 v117; // [rsp+1E8h] [rbp+E0h] BYREF
  __m256i v118; // [rsp+1F8h] [rbp+F0h]
  __int128 v119; // [rsp+218h] [rbp+110h]
  __int64 v120; // [rsp+228h] [rbp+120h]
  wil::details::in1diag3 *retaddr; // [rsp+2E0h] [rbp+1D8h]

  v100 = a1;
  v99 = a2;
  v98 = a4;
  v101 = a6;
  v9 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6)
                                                             + 32LL);
  v10 = (CGraphicsDeviceManager *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 7);
  v11 = CGraphicsDeviceManager::EnsureGraphicsDeviceCreated(v10);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      51LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\GraphicsDeviceManager.h",
      (const char *)(unsigned int)v11,
      v74);
  }
  v12 = *((_QWORD *)v10 + 5);
  v97 = 0LL;
  v96 = 0LL;
  v13 = **v9;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v97);
  v14 = v13(v9, &GUID_b403ca50_7f8c_4e83_985f_cc45060036d8, &v97);
  v15 = v14;
  if ( v14 < 0 )
  {
    v67 = 325LL;
LABEL_48:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v67,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v14);
LABEL_95:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v96);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v97);
    return v15;
  }
  v16 = **v9;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v96);
  v14 = v16(v9, &GUID_735081dc_5e24_45da_a38f_e32cc349a9a0, &v96);
  v15 = v14;
  if ( v14 < 0 )
  {
    v67 = 326LL;
    goto LABEL_48;
  }
  v76 = 0LL;
  v17 = v96;
  v18 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v96 + 112LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v76);
  v19 = v18(v17, &v76);
  v15 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      330LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v19);
LABEL_94:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v76);
    goto LABEL_95;
  }
  v77 = 0LL;
  v20 = v97;
  v21 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v97 + 184LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v77);
  v22 = v21(v20, &v77);
  v15 = v22;
  if ( v22 < 0 )
  {
    v68 = 333LL;
LABEL_52:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v68,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v22);
LABEL_93:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v77);
    goto LABEL_94;
  }
  v22 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64))(*v77)[11])(v77, 1LL);
  v15 = v22;
  if ( v22 < 0 )
  {
    v68 = 334LL;
    goto LABEL_52;
  }
  v22 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD))(*v77)[7])(v77, 0LL);
  v15 = v22;
  if ( v22 < 0 )
  {
    v68 = 335LL;
    goto LABEL_52;
  }
  v78 = 0LL;
  v23 = Microsoft::WRL::ComPtr<Windows::UI::Composition::ICompositionSurfaceBrush>::As<Windows::UI::Composition::ICompositionBrush>(
          &v77,
          &v78);
  v15 = v23;
  if ( v23 < 0 )
  {
    v69 = 339LL;
LABEL_56:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v69,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v23);
LABEL_92:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v78);
    goto LABEL_93;
  }
  v23 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64))(*v76)[21])(v76, v78);
  v15 = v23;
  if ( v23 < 0 )
  {
    v69 = 340LL;
    goto LABEL_56;
  }
  LOBYTE(v24) = 1;
  v23 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64))(*v76)[11])(v76, v24);
  v15 = v23;
  if ( v23 < 0 )
  {
    v69 = 341LL;
    goto LABEL_56;
  }
  LODWORD(v108) = 0;
  v88 = 0.0;
  v93 = 0;
  LODWORD(v105) = 0;
  CWindowBorder::GetShadowParameters(a5, a2, (float *)&v108, &v88, &v93, &v105);
  v25 = (float)a2 / 96.0;
  v26 = *(float *)&v108;
  v27 = fmaxf((float)((float)(v25 * a1) + 2.0) + (float)((float)(v25 * a1) + 2.0), *(float *)&v108);
  v28 = (__m128)(unsigned int)v108;
  v28.m128_f32[0] = *(float *)&v108 * 2.0;
  v29 = v28;
  v29.m128_f32[0] = (float)(*(float *)&v108 * 2.0) + v27;
  *(_QWORD *)v80 = 0LL;
  v30 = *(__int64 (__fastcall **)(__int64, unsigned __int64, __int64, __int64, int *))(*(_QWORD *)v12 + 48LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v80);
  v31 = v30(v12, _mm_unpacklo_ps(v29, v29).m128_u64[0], 87LL, 1LL, v80);
  v15 = v31;
  if ( v31 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      365LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v31);
LABEL_91:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v80);
    goto LABEL_92;
  }
  v82 = 0LL;
  v32 = Microsoft::WRL::ComPtr<Windows::UI::Composition::ICompositionDrawingSurface>::As<Windows::UI::Composition::ICompositionDrawingSurfaceInterop>(
          (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v80,
          &v82);
  v15 = v32;
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      368LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v32);
LABEL_90:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v82);
    goto LABEL_91;
  }
  v75 = 0LL;
  v33 = v82;
  v34 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, ID2D1DeviceContext **, int *))(*(_QWORD *)v82 + 24LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v75);
  v35 = v34(v33, 0LL, &GUID_e8f7fe7a_191c_466d_ad95_975678bda998, &v75, &v91);
  v15 = v35;
  if ( v35 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      373LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v35);
LABEL_89:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v75);
    goto LABEL_90;
  }
  v109 = _xmm;
  v110 = (float)v91;
  v111 = (float)v92;
  (*(void (__fastcall **)(ID2D1DeviceContext *, __int128 *))(*(_QWORD *)v75 + 240LL))(v75, &v109);
  *(_QWORD *)&v90 = &v75;
  *((_QWORD *)&v90 + 1) = &v82;
  v109 = v90;
  LOBYTE(v110) = 1;
  v81 = 0LL;
  v79 = 0LL;
  v112 = v26;
  v113 = v26;
  v114.m128_f32[0] = v27 + v26;
  v114.m128_f32[1] = v27 + v26;
  v114.m128_f32[2] = v25 * a1;
  v114.m128_f32[3] = v25 * a1;
  if ( a5 )
  {
    v84 = 0LL;
    v36 = v75;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v84);
    *(_QWORD *)&v108 = _mm_unpacklo_ps(v29, v29).m128_u64[0];
    v37 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, __int128 *, _QWORD, _QWORD, _DWORD, __int64 *))(*(_QWORD *)v36 + 96LL))(
            v36,
            &v108,
            0LL,
            0LL,
            0,
            &v84);
    v15 = v37;
    if ( v37 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        398LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
        (const char *)(unsigned int)v37);
LABEL_65:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v84);
LABEL_88:
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v79);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v81);
      wil::details::lambda_call__lambda_9b895451a2b89393d97211386094df83___::_lambda_call__lambda_9b895451a2b89393d97211386094df83___((__int64)&v109);
      goto LABEL_89;
    }
    v94 = 0LL;
    v38 = v75;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v94);
    v108 = _xmm;
    v39 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, __int128 *, _QWORD, __int64 *))(*(_QWORD *)v38 + 64LL))(
            v38,
            &v108,
            0LL,
            &v94);
    v15 = v39;
    if ( v39 < 0 )
    {
      v70 = 403LL;
    }
    else
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v84 + 384LL))(v84);
      v108 = 0LL;
      (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v84 + 376LL))(v84, &v108);
      (*(void (__fastcall **)(__int64, float *, __int64))(*(_QWORD *)v84 + 152LL))(v84, &v112, v94);
      v39 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v84 + 392LL))(v84, 0LL, 0LL);
      v15 = v39;
      if ( v39 < 0 )
      {
        v70 = 408LL;
      }
      else
      {
        v40 = v75;
        v41 = *(__int64 (__fastcall **)(ID2D1DeviceContext *, GUID *, struct ID2D1Effect **))(*(_QWORD *)v75 + 504LL);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v81);
        v39 = v41(v40, &CLSID_D2D1Shadow, &v81);
        v15 = v39;
        if ( v39 >= 0 )
        {
          *(_QWORD *)&v90 = 0LL;
          v42 = v84;
          v43 = *(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v84 + 456LL);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v90);
          v44 = v43(v42, &v90);
          v15 = v44;
          if ( v44 < 0 )
          {
            v71 = 414LL;
          }
          else
          {
            (*(void (__fastcall **)(struct ID2D1Effect *, _QWORD, _QWORD, __int64))(*(_QWORD *)v81 + 112LL))(
              v81,
              0LL,
              v90,
              1LL);
            *(float *)&v108 = v26 / 3.0;
            (*(void (__fastcall **)(struct ID2D1Effect *, _QWORD, _QWORD, __int128 *, int))(*(_QWORD *)v81 + 72LL))(
              v81,
              0LL,
              0LL,
              &v108,
              4);
            *(_QWORD *)&v108 = 0LL;
            DWORD2(v108) = 0;
            HIDWORD(v108) = v93;
            (*(void (__fastcall **)(struct ID2D1Effect *, __int64, _QWORD, __int128 *, int))(*(_QWORD *)v81 + 72LL))(
              v81,
              1LL,
              0LL,
              &v108,
              16);
            if ( a5 == 1 )
            {
LABEL_23:
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v90);
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v94);
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v84);
              goto LABEL_24;
            }
            v45 = v75;
            v46 = *(__int64 (__fastcall **)(ID2D1DeviceContext *, GUID *, struct ID2D1Effect **))(*(_QWORD *)v75 + 504LL);
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v79);
            v44 = v46(v45, &CLSID_D2D1Shadow, &v79);
            v15 = v44;
            if ( v44 >= 0 )
            {
              (*(void (__fastcall **)(struct ID2D1Effect *, _QWORD, _QWORD, __int64))(*(_QWORD *)v79 + 112LL))(
                v79,
                0LL,
                v90,
                1LL);
              v88 = v88 / 3.0;
              (*(void (__fastcall **)(struct ID2D1Effect *, _QWORD, _QWORD, float *, int))(*(_QWORD *)v79 + 72LL))(
                v79,
                0LL,
                0LL,
                &v88,
                4);
              *(_QWORD *)&v108 = 0LL;
              DWORD2(v108) = 0;
              HIDWORD(v108) = v105;
              (*(void (__fastcall **)(struct ID2D1Effect *, __int64, _QWORD, __int128 *, int))(*(_QWORD *)v79 + 72LL))(
                v79,
                1LL,
                0LL,
                &v108,
                16);
              goto LABEL_23;
            }
            v71 = 422LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v71,
            (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
            (const char *)(unsigned int)v44);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v90);
          goto LABEL_64;
        }
        v70 = 411LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v70,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v39);
LABEL_64:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v94);
    goto LABEL_65;
  }
LABEL_24:
  v105 = 0LL;
  (*(void (__fastcall **)(ID2D1DeviceContext *, __int128 *))(*(_QWORD *)v75 + 376LL))(v75, &v105);
  v113 = v113 - (float)(v26 * 0.5);
  v114.m128_f32[1] = v114.m128_f32[1] - (float)(v26 * 0.5);
  v83 = 0LL;
  v47 = *(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 7) + 16LL);
  *(_QWORD *)&v105 = 0LL;
  DWORD2(v105) = v29.m128_i32[0];
  HIDWORD(v105) = v29.m128_i32[0];
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v83);
  v48 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v47 + 40LL))(v47, &v105, &v83);
  v15 = v48;
  if ( v48 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      444LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v48);
LABEL_87:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v83);
    goto LABEL_88;
  }
  v49 = (__m128)COERCE_UNSIGNED_INT((float)((a2 + 48) / 96));
  if ( !a4 )
  {
    v49.m128_f32[0] = v49.m128_f32[0] + 1.0;
  }
  v50 = _mm_shuffle_ps(v49, v49, 0);
  v115[0] = v50.m128_f32[0] + v112;
  v115[1] = v50.m128_f32[0] + v113;
  v116 = _mm_sub_ps(v114, v50);
  v86 = 0LL;
  v51 = *(__int64 (__fastcall **)(__int64, float *, __int64 *))(*(_QWORD *)v47 + 48LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v86);
  v52 = v51(v47, v115, &v86);
  v15 = v52;
  if ( v52 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      466LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v52);
LABEL_86:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v86);
    goto LABEL_87;
  }
  v85 = 0LL;
  v53 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v47 + 80LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v85);
  v54 = v53(v47, &v85);
  v15 = v54;
  if ( v54 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      469LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v54);
LABEL_85:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v85);
    goto LABEL_86;
  }
  *(_QWORD *)v87 = 0LL;
  v55 = v85;
  v56 = *(__int64 (__fastcall **)(__int64, enum D2D1_COMPOSITE_MODE *))(*(_QWORD *)v85 + 136LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v87);
  v57 = v56(v55, v87);
  v15 = v57;
  if ( v57 < 0 )
  {
    v72 = 472LL;
LABEL_76:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v72,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v57);
    goto LABEL_84;
  }
  v57 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v83 + 88LL))(v83, v86, 3LL);
  v15 = v57;
  if ( v57 < 0 )
  {
    v72 = 476LL;
    goto LABEL_76;
  }
  v57 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v87 + 72LL))(*(_QWORD *)v87);
  v15 = v57;
  if ( v57 < 0 )
  {
    v72 = 477LL;
    goto LABEL_76;
  }
  *(_QWORD *)&v105 = 0LL;
  DWORD2(v105) = v29.m128_i32[0];
  HIDWORD(v105) = v29.m128_i32[0];
  v104 = 0LL;
  v102.m256i_i64[0] = v85;
  v102.m256i_i32[2] = 0;
  *(_OWORD *)((char *)&v102.m256i_u64[1] + 4) = _xmm;
  v102.m256i_i32[7] = 0;
  v103 = 0x3F80000000000000uLL;
  v117 = v105;
  v118 = v102;
  v119 = 0x3F80000000000000uLL;
  v120 = 0LL;
  (*(void (__fastcall **)(ID2D1DeviceContext *, __int128 *, _QWORD))(*(_QWORD *)v75 + 320LL))(v75, &v117, 0LL);
  if ( v81 )
  {
    ID2D1DeviceContext::DrawImage(v75, v81, v58, v59);
    if ( v79 )
    {
      v105 = _xmm;
      v106 = (float)v91;
      v107 = (float)((float)v92 - (float)(v26 * 0.5)) + (float)(v25 + v25);
      (*(void (__fastcall **)(ID2D1DeviceContext *, __int128 *))(*(_QWORD *)v75 + 240LL))(v75, &v105);
      ID2D1DeviceContext::DrawImage(v75, v79, v60, v61);
      v105 = _xmm;
      v106 = (float)v91;
      v107 = (float)v92;
      (*(void (__fastcall **)(ID2D1DeviceContext *, __int128 *))(*(_QWORD *)v75 + 240LL))(v75, &v105);
    }
  }
  if ( *(float *)(a3 + 12) > 0.0 )
  {
    *(_QWORD *)&v105 = 0LL;
    v62 = v75;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v105);
    v63 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, __int64, _QWORD, __int128 *))(*(_QWORD *)v62 + 64LL))(
            v62,
            a3,
            0LL,
            &v105);
    v15 = v63;
    if ( v63 >= 0 )
    {
      (*(void (__fastcall **)(ID2D1DeviceContext *, float *, _QWORD))(*(_QWORD *)v75 + 152LL))(v75, &v112, v105);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v105);
      goto LABEL_38;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      506LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v63);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v105);
LABEL_84:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v87);
    goto LABEL_85;
  }
LABEL_38:
  (*(void (__fastcall **)(ID2D1DeviceContext *))(*(_QWORD *)v75 + 328LL))(v75);
  v89 = 0LL;
  v64 = Microsoft::WRL::ComPtr<Windows::UI::Composition::ICompositionDrawingSurface>::As<Windows::UI::Composition::ICompositionSurface>(
          (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v80,
          &v89);
  v15 = v64;
  if ( v64 < 0 )
  {
    v73 = 514LL;
LABEL_83:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v73,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v64);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v89);
    goto LABEL_84;
  }
  v64 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64))(*v77)[13])(v77, v89);
  v15 = v64;
  if ( v64 < 0 )
  {
    v73 = 515LL;
    goto LABEL_83;
  }
  v64 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v76)[27])(v76);
  v15 = v64;
  if ( v64 < 0 )
  {
    v73 = 526LL;
    goto LABEL_83;
  }
  v64 = Microsoft::WRL::ComPtr<Windows::UI::Composition::ICompositionSurfaceBrush>::As<Windows::UI::Composition::ICompositionBrush>(
          &v76,
          &v78);
  v15 = v64;
  if ( v64 < 0 )
  {
    v73 = 529LL;
    goto LABEL_83;
  }
  LODWORD(v105) = v28.m128_i32[0];
  *(float *)&v90 = v26;
  *((float *)&v90 + 1) = v26 * 0.5;
  v65 = std::make_shared<CWindowBorder::CCachedBorderBrush,float &,int &,_D3DCOLORVALUE const &,enum CWindowBorder::BorderStyle &,enum CWindowBorder::ShadowStyle &,D2D_VECTOR_2F,float,Microsoft::WRL::ComPtr<Windows::UI::Composition::ICompositionBrush>>(
          &v94,
          &v100,
          &v99,
          (_OWORD *)a3,
          &v98,
          &a5,
          &v90,
          (int *)&v105,
          &v78);
  std::shared_ptr<CWindowBorder::CCachedBorderBrush>::operator=(v101, v65);
  if ( v95 )
  {
    std::_Ref_count_base::_Decref(v95);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v89);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v87);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v85);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v86);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v83);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v79);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v81);
  LOBYTE(v110) = 0;
  lambda_9b895451a2b89393d97211386094df83_::operator()((__int64 **)&v109);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v75);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v82);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v80);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v78);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v77);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v76);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v96);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v97);
  return 0LL;
}
