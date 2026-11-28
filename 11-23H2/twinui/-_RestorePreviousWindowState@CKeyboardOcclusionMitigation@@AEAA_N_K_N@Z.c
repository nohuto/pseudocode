/*
 * XREFs of ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z @ 0x1802B7B08
 * Callers:
 *     ?_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ @ 0x18010F1A0 (-_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ.c)
 *     ?InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x1802B5DD0 (-InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x1801725C4 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180173508 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ??$RestorePreviousWindowState_Start@AEAPEAUHWND__@@@KeyboardOcclusionMitigationTelemetry@@SAXAEAPEAUHWND__@@@Z @ 0x1802B4F90 (--$RestorePreviousWindowState_Start@AEAPEAUHWND__@@@KeyboardOcclusionMitigationTelemetry@@SAXAEA.c)
 *     ??$RestorePreviousWindowState_Stop@AEAPEAUHWND__@@AEA_N@KeyboardOcclusionMitigationTelemetry@@SAXAEAPEAUHWND__@@AEA_N@Z @ 0x1802B5030 (--$RestorePreviousWindowState_Stop@AEAPEAUHWND__@@AEA_N@KeyboardOcclusionMitigationTelemetry@@SA.c)
 *     ?RemoveAt@?$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V?$CTPolicyLocalMem@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardCompareHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardMergeHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@@@QEAAJ_K@Z @ 0x1802B6564 (-RemoveAt@-$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V-$CTPolicyL.c)
 *     _IsUnmaximizeAppEnabled @ 0x1802B7630 (_IsUnmaximizeAppEnabled.c)
 *     ?_MaximizeOrRestoreWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z @ 0x1802B76E0 (-_MaximizeOrRestoreWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z.c)
 *     ?_NotifyTabletModePositionerOfPosChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@AEBUtagRECT@@@Z @ 0x1802B77F8 (-_NotifyTabletModePositionerOfPosChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@AEBUtagRE.c)
 *     ?_NotifyTabletModePositionerOfShowWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z @ 0x1802B7950 (-_NotifyTabletModePositionerOfShowWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall CKeyboardOcclusionMitigation::_RestorePreviousWindowState(
        CKeyboardOcclusionMitigation *this,
        unsigned __int64 a2,
        char a3)
{
  _QWORD *v5; // rdi
  char v6; // si
  UINT uFlags; // r15d
  LONG WindowLongW; // eax
  char v10; // [rsp+40h] [rbp-40h] BYREF
  char v11; // [rsp+41h] [rbp-3Fh]
  __int64 v12; // [rsp+48h] [rbp-38h] BYREF
  _QWORD Parameter[3]; // [rsp+50h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+68h] [rbp-18h] BYREF

  v11 = a3;
  v5 = (_QWORD *)(*((_QWORD *)this + 13) + 112 * a2);
  KeyboardOcclusionMitigationTelemetry::RestorePreviousWindowState_Start<HWND__ * &>((HWND *)v5, a2);
  v10 = 0;
  v6 = 0;
  if ( GetWindowRect((HWND)*v5, &Rect) )
  {
    if ( Rect.bottom < *((_DWORD *)v5 + 5) )
      Rect.bottom = *((_DWORD *)v5 + 9);
    if ( EqualRect((const RECT *)(v5 + 3), &Rect) )
    {
      v6 = 1;
      uFlags = (((*((_DWORD *)v5 + 10) >> 18) & 1) == 0) | 0x4014;
      if ( v11 )
        uFlags = (((*((_DWORD *)v5 + 10) >> 18) & 1) == 0) | 0x14;
      if ( (unsigned int)IsShellFrameWindow(*v5) )
      {
        CRPCTimeout::CRPCTimeout(Parameter, 0x1F4u);
        v12 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
        if ( (int)CoreQueryWindowService(
                    *v5,
                    &SID_ApplicationFrameInputPaneEventHandler,
                    &GUID_fb45dabf_22c2_43b2_b887_af34b3a857f1,
                    &v12) >= 0 )
          (*(void (__fastcall **)(__int64, _QWORD *, _QWORD *))(*(_QWORD *)v12 + 24LL))(v12, v5 + 3, v5 + 1);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
        CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
      }
      if ( IsUnmaximizeAppEnabled() && (v5[5] & 0x1000000) != 0 )
      {
        WindowLongW = GetWindowLongW((HWND)*v5, -16);
        if ( *((_DWORD *)this + 64) == 1 && (WindowLongW & 0x1000000) != 0 )
        {
          SetWindowPlacement((HWND)*v5, (const WINDOWPLACEMENT *)(v5 + 8));
          CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfPosChange(
            this,
            (HWND)*v5,
            (const struct tagRECT *)(v5 + 1));
          SetWindowPos(
            (HWND)*v5,
            0LL,
            *((_DWORD *)v5 + 2),
            *((_DWORD *)v5 + 3),
            *((_DWORD *)v5 + 4) - *((_DWORD *)v5 + 2),
            *((_DWORD *)v5 + 5) - *((_DWORD *)v5 + 3),
            uFlags);
        }
        else
        {
          CKeyboardOcclusionMitigation::_MaximizeOrRestoreWindow(this, (HWND)*v5, 3u);
          CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfShowWindow(this, (HWND)*v5, *((_DWORD *)v5 + 18));
          SetWindowPlacement((HWND)*v5, (const WINDOWPLACEMENT *)(v5 + 8));
        }
      }
      else
      {
        CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfPosChange(
          this,
          (HWND)*v5,
          (const struct tagRECT *)(v5 + 1));
        SetWindowPos(
          (HWND)*v5,
          0LL,
          *((_DWORD *)v5 + 2),
          *((_DWORD *)v5 + 3),
          *((_DWORD *)v5 + 4) - *((_DWORD *)v5 + 2),
          *((_DWORD *)v5 + 5) - *((_DWORD *)v5 + 3),
          uFlags);
      }
      v10 = 1;
    }
  }
  KeyboardOcclusionMitigationTelemetry::RestorePreviousWindowState_Stop<HWND__ * &,bool &>((HWND *)v5, (bool *)&v10);
  CTSimpleArray<CKeyboardOcclusionMitigation::DisplacedWindow,4294967294,CTPolicyLocalMem<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardCompareHelper<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardMergeHelper<CKeyboardOcclusionMitigation::DisplacedWindow>>::RemoveAt(
    (_QWORD *)this + 13,
    a2);
  return v6;
}
