/*
 * XREFs of ??$MakeAndInitialize@VCrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@V123456@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCrossFadeEffect@Effects@Composition@UI@Internal@2@@Z @ 0x180054468
 * Callers:
 *     _anonymous_namespace_::CreateCompositionEffect_winrt::Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect_Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect_ @ 0x1800540DC (_anonymous_namespace_--CreateCompositionEffect_winrt--Microsoft--Internal--UI--Composition--Effe.c)
 * Callees:
 *     ??0CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@QEAA@XZ @ 0x1800544EC (--0CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIGraphicsEffect@Effects@Graphics@Windows@@UIGraphicsEffectSource@567@UIGraphicsEffectD2D1Interop@567@UIGaussianBlurEffect@5Composition@UI@Internal@3@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18005DC50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIGraphicsEffect@E.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800D3880 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180151450 (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect,Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect,>(
        __int64 *a1)
{
  Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect *v2; // rax
  __int64 v3; // rax
  volatile int *v4; // rdx
  __int64 v5; // r10
  signed __int64 v6; // rax
  signed __int64 v7; // rtt
  Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect *v9; // [rsp+20h] [rbp-18h] BYREF

  *a1 = 0LL;
  v2 = (Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect *)operator new(
                                                                           0x58uLL,
                                                                           (const struct std::nothrow_t *)&std::nothrow);
  v9 = v2;
  if ( v2 )
  {
    v3 = Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect::CrossFadeEffect(v2);
    v5 = v3;
    if ( v3 )
    {
      v6 = *(_QWORD *)(v3 + 48);
      while ( v6 >= 0 )
      {
        if ( (_DWORD)v6 != 0x7FFFFFFF )
        {
          v7 = v6;
          v6 = _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 48), v6 + 1, v6);
          if ( v7 != v6 )
            continue;
        }
        goto LABEL_7;
      }
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v6 + 16), v4);
LABEL_7:
      *a1 = v5;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Graphics::Effects::IGraphicsEffect,Windows::Graphics::Effects::IGraphicsEffectSource,Windows::Graphics::Effects::IGraphicsEffectD2D1Interop,Microsoft::Internal::UI::Composition::Effects::IGaussianBlurEffect>::Release(v5);
    }
    else
    {
      *a1 = 0LL;
    }
    return 0LL;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v9);
    return 2147942414LL;
  }
}
