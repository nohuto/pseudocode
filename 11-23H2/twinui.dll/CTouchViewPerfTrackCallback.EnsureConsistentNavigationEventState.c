/*
 * XREFs of ?EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QEAAXXZ
 * Callers:
 *     ?_Close@CPickerController@@AEAAJXZ
 * Callees:
 *     ?OnExplorerDisplayed@CTouchViewPerfTrackCallback@@UEAAJI@Z
 *     ?OnExplorerReady@CTouchViewPerfTrackCallback@@UEAAJI@Z
 */

void __fastcall CTouchViewPerfTrackCallback::EnsureConsistentNavigationEventState(
        CTouchViewPerfTrackCallback *this,
        __int64 a2,
        __int64 a3)
{
  if ( *((_BYTE *)this + 24) || *((_BYTE *)this + 26) || *((_BYTE *)this + 28) || *((_BYTE *)this + 30) )
  {
    CTouchViewPerfTrackCallback::OnExplorerDisplayed(this, 0xFFFFFFFFLL, a3);
  }
  if ( *((_BYTE *)this + 25) || *((_BYTE *)this + 27) || *((_BYTE *)this + 29) || *((_BYTE *)this + 31) )
  {
    CTouchViewPerfTrackCallback::OnExplorerReady(this, 0xFFFFFFFF, a3);
  }
}
