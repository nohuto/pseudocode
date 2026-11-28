/*
 * XREFs of ??0CFileSavePickerUIBase@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x180301F94
 * Callers:
 *     ??0CFileSavePickerUI@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x180301ED4 (--0CFileSavePickerUI@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 *     ??0CFileSavePickerUIInternal@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x180302034 (--0CFileSavePickerUIInternal@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CFileSavePickerUIBase::CFileSavePickerUIBase(__int64 a1, __int64 *a2)
{
  __int64 *v4; // rcx

  *(_BYTE *)(a1 + 24) = 0;
  *(_QWORD *)a1 = &CFileSavePickerUIBase::`vftable'{for `Windows::Storage::Pickers::Provider::IFileSavePickerUI'};
  *(_QWORD *)(a1 + 8) = &CFileSavePickerUIBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<IFileSavePickerEventSink>>'};
  v4 = (__int64 *)(a1 + 32);
  *v4 = *a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v4);
  *(_QWORD *)(a1 + 40) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 48));
  InitializeSRWLock((PSRWLOCK)(a1 + 56));
  *(_QWORD *)(a1 + 64) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 72));
  InitializeSRWLock((PSRWLOCK)(a1 + 80));
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(a2);
  return a1;
}
