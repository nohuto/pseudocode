/*
 * XREFs of ?CreateVisualFromBitmap@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEAUID2D1Bitmap1@@AEBUtagSIZE@@PEAPEAUIDCompositionVisual@@@Z @ 0x18041C098
 * Callers:
 *     ?CompleteLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXXZ @ 0x180419E70 (-CompleteLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ImageLoaders::CDCompVisualImageLoader::CreateVisualFromBitmap(
        ImageLoaders::CDCompVisualImageLoader *this,
        struct ID2D1Bitmap1 *a2,
        const struct tagSIZE *a3,
        struct IDCompositionVisual **a4)
{
  __int64 v4; // rsi
  __int64 (__fastcall *v8)(__int64, __int64 *); // rdi
  __int64 *v9; // rbx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rsi
  __int64 (__fastcall *v13)(__int64, _QWORD, _QWORD, __int64, int, __int64 *); // rdi
  __int64 *v14; // rbx
  char v15; // r15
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
  struct IDCompositionVisual *v29; // rax
  __int64 v31; // [rsp+40h] [rbp-39h] BYREF
  struct IDCompositionVisual *v32; // [rsp+48h] [rbp-31h] BYREF
  __int64 v33; // [rsp+50h] [rbp-29h] BYREF
  __int64 v34; // [rsp+58h] [rbp-21h] BYREF
  int v35; // [rsp+60h] [rbp-19h] BYREF
  int v36; // [rsp+64h] [rbp-15h]
  struct ID2D1Bitmap1 *v37; // [rsp+68h] [rbp-11h]
  __int128 v38; // [rsp+70h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v37 = a2;
  *a4 = 0LL;
  v4 = *((_QWORD *)this + 2);
  v32 = 0LL;
  v8 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 56LL);
  v9 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v32, &v38);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v9);
  v10 = v8(v4, v9);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v12 = *((_QWORD *)this + 2);
    v31 = 0LL;
    v13 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int, __int64 *))(*(_QWORD *)v12 + 64LL);
    v14 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v31, &v38);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
    v15 = 1;
    v16 = v13(v12, (unsigned int)a3->cx, (unsigned int)a3->cy, 87LL, 1, v14);
    v11 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x81,
        (int)"onecoreuap\\shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
        (const char *)(unsigned int)v16);
LABEL_16:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      goto LABEL_17;
    }
    v17 = v31;
    v33 = 0LL;
    v18 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *, int *))(*(_QWORD *)v31 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
    v19 = v18(v17, 0LL, &GUID_cafcb56c_6ac3_4889_bf47_9e23bbd260ec, &v33, &v35);
    v11 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x86,
        (int)"onecoreuap\\shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
        (const char *)(unsigned int)v19);
LABEL_15:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
      goto LABEL_16;
    }
    v20 = *((_QWORD *)this + 1);
    v34 = 0LL;
    v21 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v20 + 496LL);
    v22 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v34, &v38);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v22);
    v23 = v21(v20, v33, 0LL, v22);
    v11 = v23;
    if ( v23 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 1) + 592LL))(*((_QWORD *)this + 1), v34);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 384LL))(*((_QWORD *)this + 1));
      v25 = *((_QWORD *)this + 1);
      v38 = 0LL;
      (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v25 + 376LL))(v25, &v38);
      v26 = *((_QWORD *)this + 1);
      cx = (float)a3->cx;
      *(float *)&v38 = (float)v35;
      v28 = _mm_cvtsi32_si128(a3->cy);
      *((float *)&v38 + 2) = cx + (float)v35;
      *((float *)&v38 + 1) = (float)v36;
      *((float *)&v38 + 3) = _mm_cvtepi32_ps(v28).m128_f32[0] + (float)v36;
      (*(void (__fastcall **)(__int64, struct ID2D1Bitmap1 *, __int128 *))(*(_QWORD *)v26 + 208LL))(v26, v37, &v38);
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 1) + 392LL))(
        *((_QWORD *)this + 1),
        0LL,
        0LL);
      v15 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 32LL))(v31);
      v23 = (*(__int64 (__fastcall **)(struct IDCompositionVisual *, __int64))(*(_QWORD *)v32 + 120LL))(v32, v31);
      v11 = v23;
      if ( v23 >= 0 )
      {
        v29 = v32;
        v32 = 0LL;
        v11 = 0;
        *a4 = v29;
LABEL_13:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
        if ( v15 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 32LL))(v31);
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
      (void *)v24,
      (int)"onecoreuap\\shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
      (const char *)(unsigned int)v23);
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x7C,
    (int)"onecoreuap\\shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
    (const char *)(unsigned int)v10);
LABEL_17:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v32);
  return v11;
}
