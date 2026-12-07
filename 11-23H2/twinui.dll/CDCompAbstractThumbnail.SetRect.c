/*
 * XREFs of ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z
 *     ??1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 *     ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ
 *     ?_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ
 *     ?_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ
 *     ?_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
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
  int Storyboard; // eax
  __int64 v32; // rdx
  struct IUIAnimationStoryboard2 *v33; // rbx
  HRESULT (__stdcall *Schedule)(IUIAnimationStoryboard2 *, UI_ANIMATION_SECONDS, UI_ANIMATION_SCHEDULING_RESULT *); // rdi
  __int64 v35; // rdx
  double v36[2]; // [rsp+48h] [rbp-69h] BYREF
  __m64 v37[2]; // [rsp+58h] [rbp-59h] BYREF
  __m128d v38; // [rsp+68h] [rbp-49h] BYREF
  __int128 v39; // [rsp+78h] [rbp-39h] BYREF
  __int64 v40; // [rsp+88h] [rbp-29h] BYREF
  _BYTE v41[64]; // [rsp+90h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]
  struct IUIAnimationStoryboard2 *v43; // [rsp+118h] [rbp+67h] BYREF
  int v44; // [rsp+120h] [rbp+6Fh] BYREF
  int v45; // [rsp+124h] [rbp+73h]
  char v46; // [rsp+128h] [rbp+77h]
  __int64 v47; // [rsp+130h] [rbp+7Fh]

  v47 = a4;
  v7 = (CDCompAbstractThumbnail *)(a1 - 24);
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)&v40,
    (struct CDCompAbstractThumbnail *)(a1 - 24));
  LODWORD(v43) = *a2;
  v44 = a2[1];
  v8 = a2[2];
  v9 = a2[3];
  v10 = v8 - (_DWORD)v43;
  v11 = (float)(v8 - (int)v43);
  v38.m128d_f64[0] = (float)((float)(v11 * 0.5) + (float)(int)v43);
  v12 = v9 - v44;
  v13 = (float)(v9 - v44);
  v38.m128d_f64[1] = (float)((float)(v13 * 0.5) + (float)v44);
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
        v38.m128d_f64[0] = v38.m128d_f64[0] + (double)(int)(v19 / 2);
        v46 = 0;
      }
    }
    else
    {
      v18 = (int)(MulDiv(*(_DWORD *)(a1 + 28), v10, v16) - v12);
      v14 = HIDWORD(v18);
      LODWORD(v14) = v18 % 2;
      v38.m128d_f64[1] = v38.m128d_f64[1] + (double)(int)(v18 / 2);
    }
  }
  if ( *(_DWORD *)(a1 + 40) == 1 )
  {
    v20 = 2 * *(_DWORD *)(a1 + 32);
    v21 = _mm_cvtsi32_si128(v8 - (int)v43 - v20);
    v22 = _mm_cvtsi32_si128(v9 - v44 - v20);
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
    {
      v24 = v23;
    }
    else
    {
      v23 = v24;
    }
  }
  if ( a3 )
  {
    CDCompAbstractThumbnail::_InitPositionAnimationVariables(v7);
  }
  v25 = *(_QWORD *)(a1 + 488);
  if ( !v25 || !*(_QWORD *)(a1 + 88) || !*(_QWORD *)(a1 + 472) || !*(_QWORD *)(a1 + 96) )
  {
    CDCompAbstractThumbnail::_ResetPositionAnimationVariables(v7);
    *(__m128d *)(a1 + 520) = v38;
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
    v26 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)v25 + 72LL))(v25, &v39, 2LL);
    v27 = v26;
    if ( v26 < 0 )
    {
      v28 = 298LL;
LABEL_47:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v28,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v26);
      goto LABEL_48;
    }
    v36[0] = v38.m128d_f64[0] - *(double *)&v39;
    v26 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, double *, __int64))(**(_QWORD **)(a1 + 88) + 24LL))(
            *(_QWORD *)(a1 + 88),
            *(_QWORD *)(a1 + 488),
            v36,
            2LL);
    v27 = v26;
    if ( v26 < 0 )
    {
      v28 = 302LL;
      goto LABEL_47;
    }
    v44 = 0;
    v45 = 0;
    (*(void (__fastcall **)(_QWORD, _QWORD, int *, __int64))(**(_QWORD **)(a1 + 96) + 24LL))(
      *(_QWORD *)(a1 + 96),
      *(_QWORD *)(a1 + 472),
      &v44,
      2LL);
    v29 = *(_QWORD *)(a1 + 104);
    if ( v29 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, int *, __int64))(*(_QWORD *)v29 + 24LL))(
        v29,
        *(_QWORD *)(a1 + 480),
        &v44,
        2LL);
    }
LABEL_26:
    CDCompAbstractThumbnail::_SetFrameSize(v7);
    DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v41);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v40);
    return 0LL;
  }
  v26 = (*(__int64 (__fastcall **)(_QWORD, __m64 *, __int64))(**(_QWORD **)(a1 + 88) + 32LL))(
          *(_QWORD *)(a1 + 88),
          v37,
          2LL);
  v27 = v26;
  if ( v26 < 0 )
  {
    v28 = 317LL;
    goto LABEL_47;
  }
  v38 = _mm_sub_pd(v38, _mm_cvtps_pd(v37[0]));
  v43 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
  Storyboard = CDCompAbstractThumbnail::_CreateStoryboard((__int64)v7, (__int64 *)&v43, a3, v47);
  v27 = Storyboard;
  if ( Storyboard >= 0 )
  {
    Storyboard = CDCompAbstractThumbnail::_AddTransition(
                   v7,
                   a3,
                   0LL,
                   v43,
                   *(struct IUIAnimationVariable2 **)(a1 + 488),
                   v38.m128d_f64,
                   2u);
    v27 = Storyboard;
    if ( Storyboard >= 0 )
    {
      Storyboard = CDCompAbstractThumbnail::_SetScale((__int64)v7, v23, v24, v43, a3);
      v27 = Storyboard;
      if ( Storyboard >= 0 )
      {
        v33 = v43;
        Schedule = v43->lpVtbl->Schedule;
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 432) + 64LL))(*(_QWORD *)(a1 + 432));
        Storyboard = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64, _QWORD))Schedule)(
                       v33,
                       v35,
                       0LL);
        v27 = Storyboard;
        if ( Storyboard >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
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
    v32,
    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    (const char *)(unsigned int)Storyboard);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
LABEL_48:
  CDCompAbstractThumbnail::CAutoBatcher::~CAutoBatcher((CDCompAbstractThumbnail::CAutoBatcher *)&v40);
  return v27;
}
