/*
 * XREFs of ??$MakeAndInitialize@VForegroundStagingWindow@@UIForegroundStagingWindow@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIForegroundStagingWindow@@@Z
 * Callers:
 *     ?Initialize@ForegroundStaging@@QEAAJXZ
 * Callees:
 *     ??0ForegroundStagingWindow@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?RuntimeClassInitialize@ForegroundStagingWindow@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ForegroundStagingWindow,IForegroundStagingWindow,>(
        _QWORD *a1)
{
  ForegroundStagingWindow *v2; // rax
  ForegroundStagingWindow *v3; // rdi
  int v4; // esi

  *a1 = 0LL;
  v2 = (ForegroundStagingWindow *)operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = ForegroundStagingWindow::ForegroundStagingWindow(v2);
    v4 = ForegroundStagingWindow::RuntimeClassInitialize(v3);
    if ( v4 >= 0 )
    {
      v4 = (**(__int64 (__fastcall ***)(ForegroundStagingWindow *, GUID *, _QWORD *))v3)(
             v3,
             &GUID_2e678f79_addb_4142_b6ee_a3c27b456805,
             a1);
    }
    if ( v3 )
    {
      (*(void (__fastcall **)(ForegroundStagingWindow *))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
