/*
 * XREFs of ?InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$InputHostShowing@AEAPEAUHWND__@@AEAUtagRECT@@AEAW4IHM_DISPLAY_MODE@@AEAU2@AEAU2@@KeyboardOcclusionMitigationTelemetry@@SAXAEAPEAUHWND__@@AEAUtagRECT@@AEAW4IHM_DISPLAY_MODE@@11@Z
 *     ?_FindDisplacedWindow@CKeyboardOcclusionMitigation@@AEAA_KPEAUHWND__@@@Z
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z
 *     ?_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z
 *     ?UpdateKeyboardRect@KeyboardState@CKeyboardOcclusionMitigation@@QEAAXPEBUtagRECT@@W4IHM_DISPLAY_MODE@@00@Z
 */

__int64 __fastcall CKeyboardOcclusionMitigation::InputHostShowing(
        __int64 a1,
        CallerIdentity *a2,
        RECT *a3,
        int a4,
        int *a5,
        __int128 *a6)
{
  __int128 *v6; // rbx
  CKeyboardOcclusionMitigation *v11; // rcx
  unsigned __int64 DisplacedWindow; // rax
  unsigned __int64 v13; // rdi
  CallerIdentity *v15; // [rsp+68h] [rbp+10h] BYREF
  int v16; // [rsp+78h] [rbp+20h] BYREF

  v16 = a4;
  v15 = a2;
  v6 = a6;
  KeyboardOcclusionMitigationTelemetry::InputHostShowing<HWND__ * &,tagRECT &,enum IHM_DISPLAY_MODE &,tagRECT &,tagRECT &>(
    (__int64 *)&v15,
    &a3->left,
    &v16,
    a5,
    (int *)a6);
  CKeyboardOcclusionMitigation::KeyboardState::UpdateKeyboardRect(a1 + 80, a3, a4, a5, v6);
  v11 = (CKeyboardOcclusionMitigation *)(a1 - 56);
  if ( *(_QWORD *)(a1 + 80) )
  {
    DisplacedWindow = CKeyboardOcclusionMitigation::_FindDisplacedWindow(v11, (HWND)a2);
    v13 = DisplacedWindow;
    if ( DisplacedWindow != -1LL && !EqualRect((const RECT *)(*(_QWORD *)(a1 + 48) + 112 * DisplacedWindow + 48), a3) )
    {
      CKeyboardOcclusionMitigation::_RestorePreviousWindowState((CKeyboardOcclusionMitigation *)(a1 - 56), v13, 1);
    }
    CKeyboardOcclusionMitigation::_MitigateWindow((CKeyboardOcclusionMitigation *)(a1 - 56), a2);
  }
  else
  {
    CKeyboardOcclusionMitigation::_RestoreAllWindows(v11);
  }
  return 0LL;
}
