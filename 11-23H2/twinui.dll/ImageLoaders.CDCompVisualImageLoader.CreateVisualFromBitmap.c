/*
 * XREFs of ?CreateVisualFromBitmap@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEAUID2D1Bitmap1@@AEBUtagSIZE@@PEAPEAUIDCompositionVisual@@@Z
 * Callers:
 *     ?CompleteLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXXZ
 * Callees:
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     wil::details::ScopeExitFn__lambda_a069bea4df0969453011711299eff5cf___::_ScopeExitFn__lambda_a069bea4df0969453011711299eff5cf___
 */

__int64 __fastcall ImageLoaders::CDCompVisualImageLoader::CreateVisualFromBitmap(
        ImageLoaders::CDCompVisualImageLoader *this,
        struct ID2D1Bitmap1 *a2,
        const struct tagSIZE *a3,
        struct IDCompositionVisual **a4)
{
  __int64 v5; // rsi
  __int64 (__fastcall *v9)(__int64, __int64 *); // rdi
  __int64 *v10; // rbx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rsi
  __int64 (__fastcall *v14)(__int64, _QWORD, _QWORD, __int64, int, __int64 *); // rdi
  __int64 *v15; // rbx
  int v16; // eax
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, _QWORD, GUID *, __int64 *, int *); // rdi
  int v19; // eax
  __int64 v20; // rsi
  __int64 (__fastcall *v21)(__int64, __int64, _QWORD, __int64 *); // rdi
  __int64 *v22; // rbx
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rcx
  float cx; // xmm0_4
  __m128i v28; // xmm1
  __int64 v30; // [rsp+40h] [rbp-39h] BYREF
  __int64 v31; // [rsp+48h] [rbp-31h] BYREF
  __int64 v32; // [rsp+50h] [rbp-29h] BYREF
  struct IDCompositionVisual *v33; // [rsp+58h] [rbp-21h] BYREF
  int v34; // [rsp+60h] [rbp-19h] BYREF
  int v35; // [rsp+64h] [rbp-15h]
  __int64 *v36; // [rsp+68h] [rbp-11h] BYREF
  char v37; // [rsp+70h] [rbp-9h]
  __int128 v38; // [rsp+78h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  *a4 = 0LL;
  v5 = *((_QWORD *)this + 2);
  v33 = 0LL;
  v9 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 56LL);
  v10 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                      (__int64)&v33,
                      &v38);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v10);
  v11 = v9(v5, v10);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v13 = *((_QWORD *)this + 2);
    v30 = 0LL;
    v14 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int, __int64 *))(*(_QWORD *)v13 + 64LL);
    v15 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        (__int64)&v30,
                        &v38);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
    v16 = v14(v13, (unsigned int)a3->cx, (unsigned int)a3->cy, 87LL, 1, v15);
    v12 = v16;
    if ( v16 >= 0 )
    {
      v17 = v30;
      v31 = 0LL;
      v18 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *, int *))(*(_QWORD *)v30 + 24LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
      v19 = v18(v17, 0LL, &GUID_cafcb56c_6ac3_4889_bf47_9e23bbd260ec, &v31, &v34);
      v12 = v19;
      if ( v19 >= 0 )
      {
        v20 = *((_QWORD *)this + 1);
        v32 = 0LL;
        v36 = &v30;
        v37 = 1;
        v21 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v20 + 496LL);
        v22 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                            (__int64)&v32,
                            &v38);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v22);
        v23 = v21(v20, v31, 0LL, v22);
        v12 = v23;
        if ( v23 >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 1) + 592LL))(*((_QWORD *)this + 1), v32);
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 384LL))(*((_QWORD *)this + 1));
          v25 = *((_QWORD *)this + 1);
          v38 = 0LL;
          (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v25 + 376LL))(v25, &v38);
          v26 = *((_QWORD *)this + 1);
          cx = (float)a3->cx;
          *(float *)&v38 = (float)v34;
          v28 = _mm_cvtsi32_si128(a3->cy);
          *((float *)&v38 + 2) = cx + (float)v34;
          *((float *)&v38 + 1) = (float)v35;
          *((float *)&v38 + 3) = _mm_cvtepi32_ps(v28).m128_f32[0] + (float)v35;
          (*(void (__fastcall **)(__int64, struct ID2D1Bitmap1 *, __int128 *))(*(_QWORD *)v26 + 208LL))(v26, a2, &v38);
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 1) + 392LL))(
            *((_QWORD *)this + 1),
            0LL,
            0LL);
          v37 = 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 32LL))(v30);
          v23 = (*(__int64 (__fastcall **)(struct IDCompositionVisual *, __int64))(*(_QWORD *)v33 + 120LL))(v33, v30);
          v12 = v23;
          if ( v23 >= 0 )
          {
            *a4 = v33;
            v33 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
            v12 = 0;
            goto LABEL_15;
          }
          v24 = 153LL;
        }
        else
        {
          v24 = 139LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v24,
          (__int64)"onecoreuap\\shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
          (const char *)(unsigned int)v23);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
        wil::details::ScopeExitFn__lambda_a069bea4df0969453011711299eff5cf___::_ScopeExitFn__lambda_a069bea4df0969453011711299eff5cf___((__int64)&v36);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          134LL,
          (__int64)"onecoreuap\\shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
          (const char *)(unsigned int)v19);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        129LL,
        (__int64)"onecoreuap\\shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
        (const char *)(unsigned int)v16);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      124LL,
      (__int64)"onecoreuap\\shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
      (const char *)(unsigned int)v11);
  }
LABEL_15:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v33);
  return v12;
}
