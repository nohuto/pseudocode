/*
 * XREFs of ??$MakeAndInitialize@VTouchpadSettingsManager@@UITouchpadGestureComponentSettingsManager@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadGestureComponentSettingsManager@@@Z @ 0x1800310E0
 * Callers:
 *     ?TouchpadSettingsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180031058 (-TouchpadSettingsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0TouchpadSettingsManager@@QEAA@XZ @ 0x1800311EC (--0TouchpadSettingsManager@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadSettingsManager,ITouchpadGestureComponentSettingsManager,>(
        _QWORD *a1)
{
  TouchpadSettingsManager *v2; // rax
  TouchpadSettingsManager *v3; // rbx
  unsigned int v4; // edi

  *a1 = 0LL;
  v2 = (TouchpadSettingsManager *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = TouchpadSettingsManager::TouchpadSettingsManager(v2);
    v4 = (**(__int64 (__fastcall ***)(TouchpadSettingsManager *, GUID *, _QWORD *))v3)(
           v3,
           &GUID_518f36f0_45f8_4bcb_9d96_3001ae56d22b,
           a1);
    (*(void (__fastcall **)(TouchpadSettingsManager *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
