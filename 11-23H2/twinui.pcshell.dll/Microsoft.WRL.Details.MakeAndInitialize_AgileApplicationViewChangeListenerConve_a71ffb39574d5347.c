/*
 * XREFs of ??$MakeAndInitialize@VAgileApplicationViewChangeListenerConverter@@UIApplicationViewChangeListener@@AEAPEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewChangeListener@@AEAPEAU3@@Z
 * Callers:
 *     ?RegisterForApplicationViewChanges@ApplicationViewManagerVisibilityDebouncer@@UEAAJPEAUIApplicationViewChangeListener@@PEAK@Z
 *     ?RegisterForApplicationViewChanges@CApplicationViewManager@@UEAAJPEAUIApplicationViewChangeListener@@PEAK@Z
 * Callees:
 *     ??0AgileApplicationViewChangeListenerConverter@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?RuntimeClassInitialize@AgileApplicationViewChangeListenerConverter@@QEAAJPEAUIApplicationViewChangeListener@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<AgileApplicationViewChangeListenerConverter,IApplicationViewChangeListener,IApplicationViewChangeListener * &>(
        _QWORD *a1,
        IUnknown **a2)
{
  AgileApplicationViewChangeListenerConverter *v4; // rax
  AgileApplicationViewChangeListenerConverter *v5; // rdi
  int v6; // esi

  *a1 = 0LL;
  v4 = (AgileApplicationViewChangeListenerConverter *)operator new(112LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = AgileApplicationViewChangeListenerConverter::AgileApplicationViewChangeListenerConverter(v4);
    v6 = AgileApplicationViewChangeListenerConverter::RuntimeClassInitialize(v5, *a2);
    if ( v6 >= 0 )
    {
      v6 = (**(__int64 (__fastcall ***)(AgileApplicationViewChangeListenerConverter *, GUID *, _QWORD *))v5)(
             v5,
             &GUID_727f9e97_76ee_497b_a942_b6371328485c,
             a1);
    }
    if ( v5 )
    {
      (*(void (__fastcall **)(AgileApplicationViewChangeListenerConverter *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
