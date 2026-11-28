/*
 * XREFs of ??$MakeAndInitialize@VTouchpadActionsManager@@UITouchpadActionsManager@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadActionsManager@@@Z @ 0x180085E84
 * Callers:
 *     ?TouchpadActionsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180085DFC (-TouchpadActionsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0TouchpadActionsManager@@QEAA@XZ @ 0x180085F8C (--0TouchpadActionsManager@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadActionsManager,ITouchpadActionsManager,>(
        _QWORD *a1)
{
  TouchpadActionsManager *v2; // rax
  TouchpadActionsManager *v3; // rbx
  unsigned int v4; // edi

  *a1 = 0LL;
  v2 = (TouchpadActionsManager *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = TouchpadActionsManager::TouchpadActionsManager(v2);
    v4 = (**(__int64 (__fastcall ***)(TouchpadActionsManager *, GUID *, _QWORD *))v3)(
           v3,
           &GUID_6f47a920_e6de_4062_afd5_792885356de2,
           a1);
    (*(void (__fastcall **)(TouchpadActionsManager *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
