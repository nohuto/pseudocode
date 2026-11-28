/*
 * XREFs of ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180104550
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x18010319E (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x18010379C (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x1801052B0 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     ?_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ @ 0x180105640 (-_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ.c)
 *     ?_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ @ 0x18010567E (-_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ.c)
 *     ??1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ @ 0x180209A30 (--1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1802110A0 (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 *     ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ @ 0x180211A54 (-_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@@Z @ 0x180212410 (-_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimatio.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::SetRect(__int64 a1, _DWORD *a2, unsigned int a3, __int64 a4)
{
  CDCompAbstractThumbnail *v7; // r14
  int v8; // r15d
  int v9; // ebx
  unsigned int v10; // r12d
  float v11; // xmm6_4
  unsigned int v12; // r13d
  float v13; // xmm7_4
  __int64 v14; // rdx
  float v15; // xmm6_4
  int v16; // ecx
  float v17; // xmm2_4
  __int64 v18; // kr00_8
  __int64 v19; // kr08_8
  int v20; // eax
  __m128i v21; // xmm7
  __m128i v22; // xmm6
  double v23; // xmm7_8
  double v24; // xmm6_8
  __int64 v25; // rcx
  int v26; // eax
  unsigned int v27; // ebx
  __int64 v28; // rdx
  __int64 v29; // rcx
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // rbx
  __int64 (__fastcall *v36)(__int64, __int64, _QWORD); // rdi
  __int64 v37; // rdx
  double v38[2]; // [rsp+48h] [rbp-69h] BYREF
  __m64 v39[2]; // [rsp+58h] [rbp-59h] BYREF
  __m128d v40; // [rsp+68h] [rbp-49h] BYREF
  __int128 v41; // [rsp+78h] [rbp-39h] BYREF
  __int64 v42; // [rsp+88h] [rbp-29h] BYREF
  _BYTE v43[64]; // [rsp+90h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]
  __int64 v45; // [rsp+118h] [rbp+67h] BYREF
  int v46; // [rsp+120h] [rbp+6Fh] BYREF
  int v47; // [rsp+124h] [rbp+73h]
  char v48; // [rsp+128h] [rbp+77h]
  __int64 v49; // [rsp+130h] [rbp+7Fh]

  v49 = a4;
  v7 = (CDCompAbstractThumbnail *)(a1 - 24);
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)&v42,
    (struct CDCompAbstractThumbnail *)(a1 - 24));
  LODWORD(v45) = *a2;
  v46 = a2[1];
  v8 = a2[2];
  v9 = a2[3];
  v10 = v8 - v45;
  v11 = (float)(v8 - v45);
  v40.m128d_f64[0] = (float)((float)(v11 * 0.5) + (float)(int)v45);
  v12 = v9 - v46;
  v13 = (float)(v9 - v46);
  v40.m128d_f64[1] = (float)((float)(v13 * 0.5) + (float)v46);
  v48 = 1;
  if ( (*(unsigned __int8 (__fastcall **)(CDCompAbstractThumbnail *))(*(_QWORD *)v7 + 48LL))(v7) )
  {
    v15 = v11 / v13;
    v16 = *(_DWORD *)(a1 + 24);
    v17 = (float)v16 / (float)*(int *)(a1 + 28);
    if ( (float)(v15 - v17) <= 0.1 )
    {
      if ( (float)(v17 - v15) > 0.1 )
      {
        v19 = (int)(MulDiv(v16, v12, *(_DWORD *)(a1 + 28)) - v10);
        v14 = HIDWORD(v19);
        LODWORD(v14) = v19 % 2;
        v40.m128d_f64[0] = v40.m128d_f64[0] + (double)(int)(v19 / 2);
        v48 = 0;
      }
    }
    else
    {
      v18 = (int)(MulDiv(*(_DWORD *)(a1 + 28), v10, v16) - v12);
      v14 = HIDWORD(v18);
      LODWORD(v14) = v18 % 2;
      v40.m128d_f64[1] = v40.m128d_f64[1] + (double)(int)(v18 / 2);
    }
  }
  if ( *(_DWORD *)(a1 + 40) == 1 )
  {
    v20 = 2 * *(_DWORD *)(a1 + 32);
    v21 = _mm_cvtsi32_si128(v8 - (int)v45 - v20);
    v22 = _mm_cvtsi32_si128(v9 - v46 - v20);
  }
  else
  {
    v21 = _mm_cvtsi32_si128(v10);
    v22 = _mm_cvtsi32_si128(v12);
  }
  v23 = _mm_cvtepi32_pd(v21).m128d_f64[0] / (double)*(int *)(a1 + 24);
  v24 = _mm_cvtepi32_pd(v22).m128d_f64[0] / (double)*(int *)(a1 + 28);
  if ( (*(unsigned __int8 (__fastcall **)(CDCompAbstractThumbnail *, __int64))(*(_QWORD *)v7 + 48LL))(v7, v14) )
  {
    if ( v48 )
      v24 = v23;
    else
      v23 = v24;
  }
  if ( a3 )
    CDCompAbstractThumbnail::_InitPositionAnimationVariables(v7);
  v25 = *(_QWORD *)(a1 + 488);
  if ( !v25 || !*(_QWORD *)(a1 + 88) || !*(_QWORD *)(a1 + 472) || !*(_QWORD *)(a1 + 96) )
  {
    CDCompAbstractThumbnail::_ResetPositionAnimationVariables(v7);
    *(__m128d *)(a1 + 520) = v40;
    *(double *)(a1 + 536) = v23;
    *(double *)(a1 + 544) = v24;
    v26 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 - 8) + 32LL))(*(_QWORD *)(a1 - 8));
    v27 = v26;
    if ( v26 < 0 )
    {
      v28 = 281LL;
      goto LABEL_47;
    }
    v26 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 - 8) + 48LL))(*(_QWORD *)(a1 - 8));
    v27 = v26;
    if ( v26 < 0 )
    {
      v28 = 282LL;
      goto LABEL_47;
    }
    v26 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
    v27 = v26;
    if ( v26 < 0 )
    {
      v28 = 283LL;
      goto LABEL_47;
    }
    v26 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 48LL))(*(_QWORD *)(a1 + 48));
    v27 = v26;
    if ( v26 < 0 )
    {
      v28 = 284LL;
      goto LABEL_47;
    }
    goto LABEL_26;
  }
  if ( a3 == 5 )
  {
    v26 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)v25 + 72LL))(v25, &v41, 2LL);
    v27 = v26;
    if ( v26 < 0 )
    {
      v28 = 298LL;
LABEL_47:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v28,
        (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v26);
      goto LABEL_48;
    }
    v38[0] = v40.m128d_f64[0] - *(double *)&v41;
    v26 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, double *, __int64))(**(_QWORD **)(a1 + 88) + 24LL))(
            *(_QWORD *)(a1 + 88),
            *(_QWORD *)(a1 + 488),
            v38,
            2LL);
    v27 = v26;
    if ( v26 < 0 )
    {
      v28 = 302LL;
      goto LABEL_47;
    }
    v46 = 0;
    v47 = 0;
    (*(void (__fastcall **)(_QWORD, _QWORD, int *, __int64))(**(_QWORD **)(a1 + 96) + 24LL))(
      *(_QWORD *)(a1 + 96),
      *(_QWORD *)(a1 + 472),
      &v46,
      2LL);
    v29 = *(_QWORD *)(a1 + 104);
    if ( v29 )
      (*(void (__fastcall **)(__int64, _QWORD, int *, __int64))(*(_QWORD *)v29 + 24LL))(
        v29,
        *(_QWORD *)(a1 + 480),
        &v46,
        2LL);
LABEL_26:
    CDCompAbstractThumbnail::_SetFrameSize(v7);
    DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v43);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v42);
    return 0LL;
  }
  v26 = (*(__int64 (__fastcall **)(_QWORD, __m64 *, __int64))(**(_QWORD **)(a1 + 88) + 32LL))(
          *(_QWORD *)(a1 + 88),
          v39,
          2LL);
  v27 = v26;
  if ( v26 < 0 )
  {
    v28 = 317LL;
    goto LABEL_47;
  }
  v40 = _mm_sub_pd(v40, _mm_cvtps_pd(v39[0]));
  v45 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
  v31 = CDCompAbstractThumbnail::_CreateStoryboard(v7, &v45, a3, v49);
  v27 = v31;
  if ( v31 >= 0 )
  {
    v31 = CDCompAbstractThumbnail::_AddTransition(v7, a3, 0LL, v45, *(_QWORD *)(a1 + 488), &v40, 2);
    v27 = v31;
    if ( v31 >= 0 )
    {
      v31 = CDCompAbstractThumbnail::_SetScale(v7, v33, v34, v45, a3);
      v27 = v31;
      if ( v31 >= 0 )
      {
        v35 = v45;
        v36 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v45 + 96LL);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 432) + 64LL))(*(_QWORD *)(a1 + 432));
        v31 = v36(v35, v37, 0LL);
        v27 = v31;
        if ( v31 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
          goto LABEL_26;
        }
        v32 = 324LL;
      }
      else
      {
        v32 = 323LL;
      }
    }
    else
    {
      v32 = 322LL;
    }
  }
  else
  {
    v32 = 321LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v32,
    (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    (const char *)(unsigned int)v31);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
LABEL_48:
  CDCompAbstractThumbnail::CAutoBatcher::~CAutoBatcher((CDCompAbstractThumbnail::CAutoBatcher *)&v42);
  return v27;
}
