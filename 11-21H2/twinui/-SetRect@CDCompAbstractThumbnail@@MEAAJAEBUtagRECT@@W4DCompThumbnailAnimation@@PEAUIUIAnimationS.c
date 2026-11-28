/*
 * XREFs of ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E3FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x1800E4CEC (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x1801EBDEC (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1801EC9DC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801F5160 (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 *     ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801F5B80 (-_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ @ 0x1801F645C (-_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ.c)
 *     ?_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ @ 0x1801F65D0 (-_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ.c)
 *     ?_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@@Z @ 0x1801F66CC (-_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimatio.c)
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
  __m128i v21; // xmm6
  __m128i v22; // xmm7
  double v23; // xmm6_8
  double v24; // xmm7_8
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
  double v38[2]; // [rsp+48h] [rbp-59h] BYREF
  __m128d v39; // [rsp+58h] [rbp-49h] BYREF
  __int128 v40; // [rsp+68h] [rbp-39h] BYREF
  __int64 v41; // [rsp+78h] [rbp-29h] BYREF
  _BYTE v42[64]; // [rsp+80h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]
  __int64 v44; // [rsp+108h] [rbp+67h] BYREF
  int v45; // [rsp+110h] [rbp+6Fh]
  char v46; // [rsp+118h] [rbp+77h]
  __int64 v47; // [rsp+120h] [rbp+7Fh]

  v47 = a4;
  v7 = (CDCompAbstractThumbnail *)(a1 - 24);
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)&v41,
    (struct CDCompAbstractThumbnail *)(a1 - 24));
  LODWORD(v44) = *a2;
  v45 = a2[1];
  v8 = a2[2];
  v9 = a2[3];
  v10 = v8 - v44;
  v11 = (float)(v8 - v44);
  v39.m128d_f64[0] = (float)((float)(v11 * 0.5) + (float)(int)v44);
  v12 = v9 - v45;
  v13 = (float)(v9 - v45);
  v39.m128d_f64[1] = (float)((float)(v13 * 0.5) + (float)v45);
  v46 = 1;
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
        v39.m128d_f64[0] = v39.m128d_f64[0] + (double)(int)(v19 / 2);
        v46 = 0;
      }
    }
    else
    {
      v18 = (int)(MulDiv(*(_DWORD *)(a1 + 28), v10, v16) - v12);
      v14 = HIDWORD(v18);
      LODWORD(v14) = v18 % 2;
      v39.m128d_f64[1] = v39.m128d_f64[1] + (double)(int)(v18 / 2);
    }
  }
  if ( *(_DWORD *)(a1 + 40) == 1 )
  {
    v20 = 2 * *(_DWORD *)(a1 + 32);
    v21 = _mm_cvtsi32_si128(v8 - (int)v44 - v20);
    v22 = _mm_cvtsi32_si128(v9 - v45 - v20);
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
    if ( v46 )
      v24 = v23;
    else
      v23 = v24;
  }
  if ( a3 )
    CDCompAbstractThumbnail::_InitPositionAnimationVariables(v7);
  if ( *(_QWORD *)(a1 + 488) && (v25 = *(_QWORD *)(a1 + 88)) != 0 && *(_QWORD *)(a1 + 472) && *(_QWORD *)(a1 + 96) )
  {
    if ( a3 == 5 )
    {
      v26 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64))(**(_QWORD **)(a1 + 488) + 72LL))(
              *(_QWORD *)(a1 + 488),
              &v40,
              2LL);
      v27 = v26;
      if ( v26 < 0 )
      {
        v28 = 296LL;
LABEL_48:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v28,
          (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (const char *)(unsigned int)v26);
        goto LABEL_27;
      }
      v38[0] = v39.m128d_f64[0] - *(double *)&v40;
      v26 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, double *, __int64))(**(_QWORD **)(a1 + 88) + 24LL))(
              *(_QWORD *)(a1 + 88),
              *(_QWORD *)(a1 + 488),
              v38,
              2LL);
      v27 = v26;
      if ( v26 < 0 )
      {
        v28 = 300LL;
        goto LABEL_48;
      }
      v44 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64 *, __int64))(**(_QWORD **)(a1 + 96) + 24LL))(
        *(_QWORD *)(a1 + 96),
        *(_QWORD *)(a1 + 472),
        &v44,
        2LL);
      v29 = *(_QWORD *)(a1 + 104);
      if ( v29 )
        (*(void (__fastcall **)(__int64, _QWORD, __int64 *, __int64))(*(_QWORD *)v29 + 24LL))(
          v29,
          *(_QWORD *)(a1 + 480),
          &v44,
          2LL);
      goto LABEL_26;
    }
    v26 = (*(__int64 (__fastcall **)(__int64, double *, __int64))(*(_QWORD *)v25 + 32LL))(v25, v38, 2LL);
    v27 = v26;
    if ( v26 < 0 )
    {
      v28 = 315LL;
      goto LABEL_48;
    }
    v39 = _mm_sub_pd(v39, _mm_cvtps_pd((__m128)*(unsigned __int64 *)&v38[0]));
    v44 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
    v31 = CDCompAbstractThumbnail::_CreateStoryboard(v7, &v44, a3, v47);
    v27 = v31;
    if ( v31 < 0 )
    {
      v32 = 319LL;
LABEL_38:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v32,
        (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v31);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
      goto LABEL_27;
    }
    v31 = CDCompAbstractThumbnail::_AddTransition(v7, a3, 0LL, v44, *(_QWORD *)(a1 + 488), &v39, 2);
    v27 = v31;
    if ( v31 < 0 )
    {
      v32 = 320LL;
      goto LABEL_38;
    }
    v31 = CDCompAbstractThumbnail::_SetScale(v7, v33, v34, v44, a3);
    v27 = v31;
    if ( v31 < 0 )
    {
      v32 = 321LL;
      goto LABEL_38;
    }
    v35 = v44;
    v36 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v44 + 96LL);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 432) + 64LL))(*(_QWORD *)(a1 + 432));
    v31 = v36(v35, v37, 0LL);
    v27 = v31;
    if ( v31 < 0 )
    {
      v32 = 322LL;
      goto LABEL_38;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
  }
  else
  {
    CDCompAbstractThumbnail::_ResetPositionAnimationVariables(v7);
    *(__m128d *)(a1 + 520) = v39;
    *(double *)(a1 + 536) = v23;
    *(double *)(a1 + 544) = v24;
    v26 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 - 8) + 32LL))(*(_QWORD *)(a1 - 8));
    v27 = v26;
    if ( v26 < 0 )
    {
      v28 = 279LL;
      goto LABEL_48;
    }
    v26 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 - 8) + 48LL))(*(_QWORD *)(a1 - 8));
    v27 = v26;
    if ( v26 < 0 )
    {
      v28 = 280LL;
      goto LABEL_48;
    }
    v26 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
    v27 = v26;
    if ( v26 < 0 )
    {
      v28 = 281LL;
      goto LABEL_48;
    }
    v26 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 48LL))(*(_QWORD *)(a1 + 48));
    v27 = v26;
    if ( v26 < 0 )
    {
      v28 = 282LL;
      goto LABEL_48;
    }
  }
LABEL_26:
  CDCompAbstractThumbnail::_SetFrameSize(v7);
  v27 = 0;
LABEL_27:
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v42);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v41);
  return v27;
}
