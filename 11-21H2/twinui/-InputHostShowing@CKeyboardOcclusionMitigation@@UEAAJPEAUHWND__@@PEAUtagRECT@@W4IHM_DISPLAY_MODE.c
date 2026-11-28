/*
 * XREFs of ?InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x1800A3980
 * Callers:
 *     <none>
 * Callees:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18009C78C (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?UpdateKeyboardRect@KeyboardState@CKeyboardOcclusionMitigation@@QEAAXPEBUtagRECT@@W4IHM_DISPLAY_MODE@@00@Z @ 0x1800A3A4C (-UpdateKeyboardRect@KeyboardState@CKeyboardOcclusionMitigation@@QEAAXPEBUtagRECT@@W4IHM_DISPLAY_.c)
 *     ??$InputHostShowing@AEAPEAUHWND__@@AEAUtagRECT@@AEAW4IHM_DISPLAY_MODE@@AEAU2@AEAU2@@KeyboardOcclusionMitigationTelemetry@@SAXAEAPEAUHWND__@@AEAUtagRECT@@AEAW4IHM_DISPLAY_MODE@@11@Z @ 0x1800A494C (--$InputHostShowing@AEAPEAUHWND__@@AEAUtagRECT@@AEAW4IHM_DISPLAY_MODE@@AEAU2@AEAU2@@KeyboardOccl.c)
 *     ?_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ @ 0x18029DEB4 (-_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ.c)
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z @ 0x18029DFB0 (-_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z.c)
 */

__int64 __fastcall CKeyboardOcclusionMitigation::InputHostShowing(
        __int64 a1,
        HWND a2,
        const RECT *a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v6; // rbx
  __int64 v11; // rsi
  unsigned __int64 v12; // rbx
  HWND *v14; // rax
  HWND v15; // [rsp+68h] [rbp+10h] BYREF
  unsigned int v16; // [rsp+78h] [rbp+20h] BYREF

  v16 = a4;
  v15 = a2;
  v6 = a6;
  KeyboardOcclusionMitigationTelemetry::InputHostShowing<HWND__ * &,tagRECT &,enum IHM_DISPLAY_MODE &,tagRECT &,tagRECT &>(
    (unsigned int)&v15,
    (_DWORD)a3,
    (unsigned int)&v16,
    a5,
    a6);
  CKeyboardOcclusionMitigation::KeyboardState::UpdateKeyboardRect(a1 + 80, a3, a4, a5, v6);
  v11 = a1 - 56;
  if ( *(_QWORD *)(a1 + 80) )
  {
    v12 = *(_QWORD *)(v11 + 112);
    if ( v12 )
    {
      v14 = (HWND *)(*(_QWORD *)(v11 + 104) + 112 * v12);
      while ( 1 )
      {
        --v12;
        v14 -= 14;
        if ( *v14 == a2 )
          break;
        if ( !v12 )
          goto LABEL_3;
      }
    }
    else
    {
LABEL_3:
      --v12;
    }
    if ( v12 != -1LL && !EqualRect((const RECT *)(*(_QWORD *)(a1 + 48) + 112 * v12 + 48), a3) )
      CKeyboardOcclusionMitigation::_RestorePreviousWindowState((CKeyboardOcclusionMitigation *)(a1 - 56), v12, 1);
    CKeyboardOcclusionMitigation::_MitigateWindow((CKeyboardOcclusionMitigation *)(a1 - 56), a2);
  }
  else
  {
    CKeyboardOcclusionMitigation::_RestoreAllWindows((CKeyboardOcclusionMitigation *)(a1 - 56));
  }
  return 0LL;
}
