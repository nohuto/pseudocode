/*
 * XREFs of ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z @ 0x18029DFB0
 * Callers:
 *     ?InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x1800A3980 (-InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE.c)
 *     ?_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ @ 0x18029DEB4 (-_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ.c)
 * Callees:
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x1800A4138 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800A4548 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     _IsUnmaximizeAppEnabled @ 0x1800A792C (_IsUnmaximizeAppEnabled.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$RestorePreviousWindowState_Start@AEAPEAUHWND__@@@KeyboardOcclusionMitigationTelemetry@@SAXAEAPEAUHWND__@@@Z @ 0x18029C5EC (--$RestorePreviousWindowState_Start@AEAPEAUHWND__@@@KeyboardOcclusionMitigationTelemetry@@SAXAEA.c)
 *     ??$RestorePreviousWindowState_Stop@AEAPEAUHWND__@@AEA_N@KeyboardOcclusionMitigationTelemetry@@SAXAEAPEAUHWND__@@AEA_N@Z @ 0x18029C68C (--$RestorePreviousWindowState_Stop@AEAPEAUHWND__@@AEA_N@KeyboardOcclusionMitigationTelemetry@@SA.c)
 *     ?RemoveAt@?$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V?$CTPolicyLocalMem@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardCompareHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardMergeHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@@@QEAAJ_K@Z @ 0x18029D530 (-RemoveAt@-$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V-$CTPolicyL.c)
 *     ?_MaximizeOrRestoreWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z @ 0x18029DA8C (-_MaximizeOrRestoreWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z.c)
 *     ?_NotifyTabletModePositionerOfPosChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@AEBUtagRECT@@@Z @ 0x18029DBA4 (-_NotifyTabletModePositionerOfPosChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@AEBUtagRE.c)
 *     ?_NotifyTabletModePositionerOfShowWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z @ 0x18029DCFC (-_NotifyTabletModePositionerOfShowWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall CKeyboardOcclusionMitigation::_RestorePreviousWindowState(
        CKeyboardOcclusionMitigation *this,
        unsigned __int64 a2,
        char a3)
{
  _QWORD *v6; // rdi
  char v7; // si
  UINT uFlags; // r15d
  __int64 v9; // rcx
  LONG WindowLongW; // eax
  char v12; // [rsp+40h] [rbp-29h] BYREF
  __int64 v13; // [rsp+48h] [rbp-21h] BYREF
  _QWORD *v14; // [rsp+50h] [rbp-19h]
  _QWORD Parameter[3]; // [rsp+58h] [rbp-11h] BYREF
  tagRECT Rect; // [rsp+70h] [rbp+7h] BYREF

  v14 = (_QWORD *)((char *)this + 104);
  v6 = (_QWORD *)(*((_QWORD *)this + 13) + 112 * a2);
  KeyboardOcclusionMitigationTelemetry::RestorePreviousWindowState_Start<HWND__ * &>((HWND *)v6);
  v12 = 0;
  v7 = 0;
  if ( GetWindowRect((HWND)*v6, &Rect) )
  {
    if ( Rect.bottom < *((_DWORD *)v6 + 5) )
      Rect.bottom = *((_DWORD *)v6 + 9);
    if ( EqualRect((const RECT *)(v6 + 3), &Rect) )
    {
      v7 = 1;
      uFlags = (((*((_DWORD *)v6 + 10) >> 18) & 1) == 0) | 0x4014;
      if ( a3 )
        uFlags = (((*((_DWORD *)v6 + 10) >> 18) & 1) == 0) | 0x14;
      if ( (unsigned int)IsShellFrameWindow(*v6) )
      {
        CRPCTimeout::CRPCTimeout(Parameter, 0x1F4u);
        v13 = 0LL;
        if ( (int)CoreQueryWindowService(
                    *v6,
                    &SID_ApplicationFrameInputPaneEventHandler,
                    &GUID_fb45dabf_22c2_43b2_b887_af34b3a857f1,
                    &v13) >= 0 )
          (*(void (__fastcall **)(__int64, _QWORD *, _QWORD *))(*(_QWORD *)v13 + 24LL))(v13, v6 + 3, v6 + 1);
        v9 = v13;
        if ( v13 )
        {
          v13 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
      }
      if ( IsUnmaximizeAppEnabled() && (v6[5] & 0x1000000) != 0 )
      {
        WindowLongW = GetWindowLongW((HWND)*v6, -16);
        if ( *((_DWORD *)this + 64) == 1 && (WindowLongW & 0x1000000) != 0 )
        {
          SetWindowPlacement((HWND)*v6, (const WINDOWPLACEMENT *)(v6 + 8));
          CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfPosChange(
            this,
            (HWND)*v6,
            (const struct tagRECT *)(v6 + 1));
          SetWindowPos(
            (HWND)*v6,
            0LL,
            *((_DWORD *)v6 + 2),
            *((_DWORD *)v6 + 3),
            *((_DWORD *)v6 + 4) - *((_DWORD *)v6 + 2),
            *((_DWORD *)v6 + 5) - *((_DWORD *)v6 + 3),
            uFlags);
        }
        else
        {
          CKeyboardOcclusionMitigation::_MaximizeOrRestoreWindow(this, (HWND)*v6, 3u);
          CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfShowWindow(this, (HWND)*v6, *((_DWORD *)v6 + 18));
          SetWindowPlacement((HWND)*v6, (const WINDOWPLACEMENT *)(v6 + 8));
        }
      }
      else
      {
        CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfPosChange(
          this,
          (HWND)*v6,
          (const struct tagRECT *)(v6 + 1));
        SetWindowPos(
          (HWND)*v6,
          0LL,
          *((_DWORD *)v6 + 2),
          *((_DWORD *)v6 + 3),
          *((_DWORD *)v6 + 4) - *((_DWORD *)v6 + 2),
          *((_DWORD *)v6 + 5) - *((_DWORD *)v6 + 3),
          uFlags);
      }
      v12 = 1;
    }
  }
  KeyboardOcclusionMitigationTelemetry::RestorePreviousWindowState_Stop<HWND__ * &,bool &>((HWND *)v6, (bool *)&v12);
  CTSimpleArray<CKeyboardOcclusionMitigation::DisplacedWindow,4294967294,CTPolicyLocalMem<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardCompareHelper<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardMergeHelper<CKeyboardOcclusionMitigation::DisplacedWindow>>::RemoveAt(
    v14,
    a2);
  return v7;
}
