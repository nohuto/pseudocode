/*
 * XREFs of ??$MakeAndInitialize@VStartupAppMonitor@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VStartupAppMonitor@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0StartupAppMonitor@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<StartupAppMonitor,IUnknown,>(_QWORD *a1)
{
  StartupAppMonitor *v2; // rax
  StartupAppMonitor *v3; // rbx
  unsigned int v4; // esi

  *a1 = 0LL;
  v2 = (StartupAppMonitor *)operator new(672LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = StartupAppMonitor::StartupAppMonitor(v2);
    v4 = (**(__int64 (__fastcall ***)(StartupAppMonitor *, GUID *, _QWORD *))v3)(
           v3,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(StartupAppMonitor *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
