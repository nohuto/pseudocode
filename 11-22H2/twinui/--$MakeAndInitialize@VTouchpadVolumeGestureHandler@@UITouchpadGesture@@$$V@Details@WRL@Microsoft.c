/*
 * XREFs of ??$MakeAndInitialize@VTouchpadVolumeGestureHandler@@UITouchpadGesture@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadGesture@@@Z @ 0x18006F61C
 * Callers:
 *     ?TouchpadVolumeGestureHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18006F518 (-TouchpadVolumeGestureHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180028F70 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpadActionsGestureHandler@@UITouchpadGesture@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18005A0A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpadActions.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UITouchpadGesture@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18006F754 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UITouchpadGesture@@@Det.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadVolumeGestureHandler,ITouchpadGesture,>(
        __int64 *a1)
{
  char *v2; // rax
  __int64 v3; // rbx
  _QWORD *v4; // rsi
  const GUID *v5; // rcx
  __int64 v6; // rcx
  volatile int *v7; // rdx
  int CanCastTo; // esi
  char *v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (char *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = (__int64)v2;
  v10 = v2;
  if ( v2 )
  {
    *((_DWORD *)v2 + 5) = 1;
    *(_QWORD *)v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadVolumeGestureHandler,ITouchpadGesture>::`vftable'{for `ITouchpadVolumeGestureHandler'};
    v4 = v2 + 8;
    *((_QWORD *)v2 + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadVolumeGestureHandler,ITouchpadGesture>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITouchpadGesture>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *(_QWORD *)v3 = &TouchpadVolumeGestureHandler::`vftable'{for `ITouchpadVolumeGestureHandler'};
    *v4 = &TouchpadVolumeGestureHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITouchpadGesture>'};
    *(_QWORD *)(v3 + 24) = 0LL;
    *(_QWORD *)(v3 + 32) = 0LL;
    *(_QWORD *)(v3 + 40) = 0LL;
    *(_QWORD *)(v3 + 48) = 0LL;
    *(_BYTE *)(v3 + 56) = 0;
    *(_DWORD *)(v3 + 60) = 0;
    *(_BYTE *)(v3 + 64) = 0;
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_2efbb7b2_92ab_4d26_9e07_39c400ca8603, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = v3;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
      CanCastTo = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v5, &GUID_1d8f3ed0_02cb_4293_b8c9_a723f7a434a8) )
      {
        *a1 = v3;
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITouchpadGesture>::CanCastTo(
                      v3 + 8,
                      v6);
        if ( CanCastTo < 0 )
          goto LABEL_10;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 8LL))(*a1);
    }
LABEL_10:
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadActionsGestureHandler,ITouchpadGesture>::Release(
      v3,
      v7);
    return (unsigned int)CanCastTo;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v10);
  return 2147942414LL;
}
