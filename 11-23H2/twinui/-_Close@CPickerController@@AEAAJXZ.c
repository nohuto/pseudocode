/*
 * XREFs of ?_Close@CPickerController@@AEAAJXZ @ 0x180324FD4
 * Callers:
 *     ?Cancel@CPickerController@@UEAAJXZ @ 0x18031F500 (-Cancel@CPickerController@@UEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QEAAXXZ @ 0x18031FA4C (-EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QEAAXXZ.c)
 */

__int64 __fastcall CPickerController::_Close(CPickerController *this)
{
  CTouchViewPerfTrackCallback *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx

  v2 = (CTouchViewPerfTrackCallback *)*((_QWORD *)this + 54);
  if ( v2 )
    CTouchViewPerfTrackCallback::EnsureConsistentNavigationEventState(v2);
  if ( *((_DWORD *)this + 217) )
  {
    v3 = *((_QWORD *)this + 53);
    if ( v3 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 32LL))(v3);
    }
    else
    {
      v4 = *((_QWORD *)this + 52);
      if ( v4 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 136LL))(v4);
    }
  }
  (*(void (__fastcall **)(CPickerController *))(*(_QWORD *)this + 136LL))(this);
  return 0LL;
}
