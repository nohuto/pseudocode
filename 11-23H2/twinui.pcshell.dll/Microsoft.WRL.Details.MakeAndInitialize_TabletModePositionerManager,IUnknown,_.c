/*
 * XREFs of ??$MakeAndInitialize@VTabletModePositionerManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VTabletModePositionerManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0TabletModePositionerManager@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?RuntimeClassInitialize@TabletModePositionerManager@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TabletModePositionerManager,IUnknown,>(_QWORD *a1)
{
  TabletModePositionerManager *v2; // rax
  TabletModePositionerManager *v3; // rdi
  int v4; // esi

  *a1 = 0LL;
  v2 = (TabletModePositionerManager *)operator new(304LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = TabletModePositionerManager::TabletModePositionerManager(v2);
    v4 = TabletModePositionerManager::RuntimeClassInitialize(v3);
    if ( v4 >= 0 )
    {
      v4 = (**(__int64 (__fastcall ***)(TabletModePositionerManager *, GUID *, _QWORD *))v3)(
             v3,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    }
    if ( v3 )
    {
      (*(void (__fastcall **)(TabletModePositionerManager *))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
