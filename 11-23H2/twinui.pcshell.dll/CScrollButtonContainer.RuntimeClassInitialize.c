/*
 * XREFs of ?RuntimeClassInitialize@CScrollButtonContainer@@QEAAJAEBUScrollViewerHostMetrics@@W4ScrollButtonContainerFlags@@PEAUIWeakReference@WeakReference@@PEAUIDWriteTextFormat@@PEAUISwitchThumbnailFactory@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCScrollButtonContainer@@V1@AEBUScrollViewerHostMetrics@@AEAW4ScrollButtonContainerFlags@@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIDWriteTextFormat@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCScrollButtonContainer@@AEBUScrollViewerHostMetrics@@AEAW4ScrollButtonContainerFlags@@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIDWriteTextFormat@@AEAPEAUISwitchThumbnailFactory@@@Z
 * Callees:
 *     ??$MakeAndInitialize@V?$CWeakReference@VCScrollButtonContainer@@@WeakReference@@V12@AEAPEAVCScrollButtonContainer@@@Details@WRL@Microsoft@@YAJPEAPEAV?$CWeakReference@VCScrollButtonContainer@@@WeakReference@@AEAPEAVCScrollButtonContainer@@@Z
 *     ??4?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWeakReference@WeakReference@@@Z
 *     ?CGlyphButtonElement_CreateInstance@@YAJGW4GlyphButtonFlags@@AEBUGlyphButtonMetrics@@IPEAUIWeakReference@WeakReference@@PEAUIDWriteTextFormat@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapDecoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CScrollButtonContainer::RuntimeClassInitialize(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v8; // r15
  __int64 (__fastcall *v9)(__int64, _QWORD, __int64, GUID *, __int64); // rdi
  char v10; // bp
  int v11; // ebx
  __int64 v12; // rdx
  int v14; // eax
  __int64 v15; // rbx
  __int64 v16; // r13
  int Instance; // eax
  unsigned int v18; // edi
  __int64 v19; // rdx
  int v20; // r9d
  int v21; // eax
  __int64 v22; // [rsp+38h] [rbp-50h]
  __int64 v23; // [rsp+38h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v25; // [rsp+90h] [rbp+8h] BYREF

  *(_OWORD *)(a1 + 240) = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 256) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(a1 + 272) = *(_OWORD *)(a2 + 32);
  *(_OWORD *)(a1 + 288) = *(_OWORD *)(a2 + 48);
  *(_OWORD *)(a1 + 304) = *(_OWORD *)(a2 + 64);
  *(_OWORD *)(a1 + 320) = *(_OWORD *)(a2 + 80);
  *(_OWORD *)(a1 + 336) = *(_OWORD *)(a2 + 96);
  *(_OWORD *)(a1 + 352) = *(_OWORD *)(a2 + 112);
  *(_OWORD *)(a1 + 368) = *(_OWORD *)(a2 + 128);
  *(_OWORD *)(a1 + 384) = *(_OWORD *)(a2 + 144);
  *(_QWORD *)(a1 + 400) = *(_QWORD *)(a2 + 160);
  *(_DWORD *)(a1 + 232) = a3;
  Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::operator=((__int64 *)(a1 + 424), (struct IWeakReference *)a4);
  v8 = a6;
  v9 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *, __int64))(*(_QWORD *)a6 + 120LL);
  Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)(a1 + 88));
  v10 = 1;
  v25 = 0x100000001LL;
  v11 = v9(v8, 0LL, 0x100000001LL, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, a1 + 88);
  if ( v11 < 0 )
  {
    v12 = 58LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\scrollbuttoncontainerelement.cpp",
      (const char *)(unsigned int)v11);
    return (unsigned int)v11;
  }
  v25 = a1;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)(a1 + 432));
  v14 = Microsoft::WRL::Details::MakeAndInitialize<WeakReference::CWeakReference<CScrollButtonContainer>,WeakReference::CWeakReference<CScrollButtonContainer>,CScrollButtonContainer * &>(
          (_QWORD *)(a1 + 432),
          &v25);
  v11 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      49LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h",
      (const char *)(unsigned int)v14);
    v12 = 59LL;
    goto LABEL_3;
  }
  v25 = *(_QWORD *)(a1 + 432);
  v15 = v25;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v25);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)(a1 + 408));
  v16 = a5;
  Instance = CGlyphButtonElement_CreateInstance(
               (*(_DWORD *)(a1 + 232) & 1) != 0 ? -6293 : -6386,
               1,
               (_OWORD *)(a1 + 280),
               2 * (*(_DWORD *)(a1 + 232) & 1u) + 13018,
               v15,
               a5,
               v8,
               v22,
               (CGlyphButtonElement *)(a1 + 408));
  v18 = Instance;
  if ( Instance >= 0 )
  {
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)(a1 + 416));
    if ( (*(_BYTE *)(a1 + 232) & 1) != 0 )
    {
      v20 = 13021;
      v21 = 1;
    }
    else
    {
      v21 = 0;
      v20 = 13019;
    }
    Instance = CGlyphButtonElement_CreateInstance(
                 v21 != 0 ? -6292 : -6387,
                 1,
                 (_OWORD *)(a1 + 280),
                 v20,
                 v15,
                 v16,
                 a6,
                 v23,
                 (CGlyphButtonElement *)(a1 + 416));
    v18 = Instance;
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 64LL))(a1, *(_QWORD *)(a1 + 408));
      v18 = Instance;
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 64LL))(a1, *(_QWORD *)(a1 + 416));
        v18 = Instance;
        if ( Instance >= 0 )
        {
          v10 = 0;
          v18 = 0;
          goto LABEL_19;
        }
        v19 = 89LL;
      }
      else
      {
        v19 = 88LL;
      }
    }
    else
    {
      v19 = 86LL;
    }
  }
  else
  {
    v19 = 76LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v19,
    (__int64)"pcshell\\twinui\\multitaskingview\\lib\\scrollbuttoncontainerelement.cpp",
    (const char *)(unsigned int)Instance);
LABEL_19:
  if ( v10 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 80LL))(a1);
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v25);
  return v18;
}
