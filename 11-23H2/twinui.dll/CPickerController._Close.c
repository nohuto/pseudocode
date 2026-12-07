/*
 * XREFs of ?_Close@CPickerController@@AEAAJXZ
 * Callers:
 *     ?Cancel@CPickerController@@UEAAJXZ
 * Callees:
 *     ?EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CPickerController::_Close(CPickerController *this, __int64 a2, __int64 a3)
{
  CTouchViewPerfTrackCallback *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx

  v4 = (CTouchViewPerfTrackCallback *)*((_QWORD *)this + 54);
  if ( v4 )
  {
    CTouchViewPerfTrackCallback::EnsureConsistentNavigationEventState(v4, a2, a3);
  }
  if ( *((_DWORD *)this + 217) )
  {
    v5 = *((_QWORD *)this + 53);
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5);
    }
    else
    {
      v6 = *((_QWORD *)this + 52);
      if ( v6 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 136LL))(v6);
      }
    }
  }
  (*(void (__fastcall **)(CPickerController *))(*(_QWORD *)this + 136LL))(this);
  return 0LL;
}
