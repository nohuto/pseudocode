/*
 * XREFs of ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x18017EAE0
 * Callers:
 *     ?LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x18017FEB0 (-LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLauncherUIMode@@QEAA@XZ @ 0x18017F110 (--0CLauncherUIMode@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(
        CLauncherUIMode **a1,
        _DWORD *a2)
{
  CLauncherUIMode *v4; // rcx
  unsigned int v5; // esi
  CLauncherUIMode *v6; // rax
  CLauncherUIMode *v7; // rdi

  v4 = *a1;
  v5 = 0;
  if ( v4 )
  {
    *a1 = 0LL;
    (*(void (__fastcall **)(CLauncherUIMode *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *a1 = 0LL;
  v6 = (CLauncherUIMode *)operator new(0xF0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = CLauncherUIMode::CLauncherUIMode(v6);
    *((_DWORD *)v7 + 39) = *a2;
    *((_DWORD *)v7 + 38) = 0;
    (*(void (__fastcall **)(CLauncherUIMode *))(*(_QWORD *)v7 + 8LL))(v7);
    *a1 = v7;
    (*(void (__fastcall **)(CLauncherUIMode *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
