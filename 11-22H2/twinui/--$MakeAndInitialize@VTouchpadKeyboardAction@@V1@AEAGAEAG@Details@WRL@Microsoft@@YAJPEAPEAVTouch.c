/*
 * XREFs of ??$MakeAndInitialize@VTouchpadKeyboardAction@@V1@AEAGAEAG@Details@WRL@Microsoft@@YAJPEAPEAVTouchpadKeyboardAction@@AEAG1@Z @ 0x1803DCD5C
 * Callers:
 *     ?TouchpadKeyboardAction_CreateInstance@@YAJGGAEBU_GUID@@PEAPEAX@Z @ 0x1803DD178 (-TouchpadKeyboardAction_CreateInstance@@YAJGGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UITouchpadAction@@@WRL@Microsoft@@QEAA@XZ @ 0x1803DCE18 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UITouchpadAction@@@WRL@Microsoft@@QEAA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadKeyboardAction,TouchpadKeyboardAction,unsigned short &,unsigned short &>(
        _QWORD *a1,
        _WORD *a2,
        __int16 *a3)
{
  _WORD *v6; // rax
  _WORD *v7; // rbx
  __int16 v9; // cx
  void *v10; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  v10 = v6;
  if ( v6 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadAction>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadAction>(v6);
    *(_QWORD *)v7 = &TouchpadKeyboardAction::`vftable';
    *((_DWORD *)v7 + 4) = 0;
    v10 = v7;
    v9 = *a3;
    v7[8] = *a2;
    v7[9] = v9;
    ((void (__fastcall *)(_WORD *))Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRemoteAppImmersiveIconBroker>::AddRef)(v7);
    *a1 = v7;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    return 0LL;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v10);
    return 2147942414LL;
  }
}
