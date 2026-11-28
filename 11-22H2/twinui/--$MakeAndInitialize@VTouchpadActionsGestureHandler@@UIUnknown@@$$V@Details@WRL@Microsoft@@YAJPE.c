/*
 * XREFs of ??$MakeAndInitialize@VTouchpadActionsGestureHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803DBED4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VTouchpadActionsGestureHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803DC080 (-CreateInstance@-$SimpleClassFactory@VTouchpadActionsGestureHandler@@$0A@@WRL@Microsoft@@UEAAJPE.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180028F70 (InlineIsEqualGUID.c)
 *     ?InternalRelease@?$ComPtr@VTouchpadActionsGestureHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x180059F40 (-InternalRelease@-$ComPtr@VTouchpadActionsGestureHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UITouchpadGesture@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18006F754 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UITouchpadGesture@@@Det.c)
 *     ??0TouchpadActionsGestureHandler@@QEAA@XZ @ 0x18006F78C (--0TouchpadActionsGestureHandler@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VTouchpadActionsGestureHandler@@@WRL@Microsoft@@QEAAXPEAVTouchpadActionsGestureHandler@@@Z @ 0x18006F804 (-Attach@-$ComPtr@VTouchpadActionsGestureHandler@@@WRL@Microsoft@@QEAAXPEAVTouchpadActionsGesture.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadActionsGestureHandler,IUnknown,>(_QWORD *a1)
{
  void *v2; // rax
  volatile int *v4; // rax
  const GUID *v5; // rcx
  const GUID *v6; // r9
  int CanCastTo; // edi
  void *v8; // rcx
  void *v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v2;
  if ( !v2 )
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v9);
    return 2147942414LL;
  }
  v4 = (volatile int *)TouchpadActionsGestureHandler::TouchpadActionsGestureHandler((TouchpadActionsGestureHandler *)v2);
  v9 = 0LL;
  Microsoft::WRL::ComPtr<TouchpadActionsGestureHandler>::Attach((__int64 *)&v9, v4);
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v8 = v9;
    *a1 = v9;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 8LL))(v8);
    CanCastTo = 0;
    goto LABEL_9;
  }
  if ( InlineIsEqualGUID(v5, &GUID_1dec8511_207a_4d11_bb6f_14e7efaeb9a6) )
  {
    *a1 = v9;
    CanCastTo = 0;
LABEL_7:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 8LL))(*a1);
    goto LABEL_9;
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITouchpadGesture>::CanCastTo(
                (__int64)v9 + 8,
                v6);
  if ( CanCastTo >= 0 )
    goto LABEL_7;
LABEL_9:
  Microsoft::WRL::ComPtr<TouchpadActionsGestureHandler>::InternalRelease((__int64 *)&v9);
  return (unsigned int)CanCastTo;
}
