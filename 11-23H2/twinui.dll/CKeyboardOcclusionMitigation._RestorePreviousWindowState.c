/*
 * XREFs of ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z
 * Callers:
 *     ?_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ
 *     ?InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z
 * Callees:
 *     ??$RestorePreviousWindowState_Start@AEAPEAUHWND__@@@KeyboardOcclusionMitigationTelemetry@@SAXAEAPEAUHWND__@@@Z
 *     ??$RestorePreviousWindowState_Stop@AEAPEAUHWND__@@AEA_N@KeyboardOcclusionMitigationTelemetry@@SAXAEAPEAUHWND__@@AEA_N@Z
 *     ??0CRPCTimeout@@QEAA@K@Z
 *     ?_MaximizeOrRestoreWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z
 *     ?_NotifyTabletModePositionerOfPosChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@AEBUtagRECT@@@Z
 *     ?_NotifyTabletModePositionerOfShowWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveAt@?$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V?$CTPolicyLocalMem@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardCompareHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardMergeHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@@@QEAAJ_K@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _IsUnmaximizeAppEnabled
 */

// Hidden C++ exception states: #wind=2
char __fastcall CKeyboardOcclusionMitigation::_RestorePreviousWindowState(
        CKeyboardOcclusionMitigation *this,
        unsigned __int64 a2,
        char a3)
{
  __int64 v5; // rdi
  char v6; // si
  UINT uFlags; // r15d
  LONG WindowLongW; // eax
  char v10; // [rsp+40h] [rbp-40h] BYREF
  char v11; // [rsp+41h] [rbp-3Fh]
  __int64 v12; // [rsp+48h] [rbp-38h] BYREF
  _QWORD Parameter[3]; // [rsp+50h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+68h] [rbp-18h] BYREF

  v11 = a3;
  v5 = *((_QWORD *)this + 13) + 112 * a2;
  KeyboardOcclusionMitigationTelemetry::RestorePreviousWindowState_Start<HWND__ * &>((HWND *)v5);
  v10 = 0;
  v6 = 0;
  if ( GetWindowRect(*(HWND *)v5, &Rect) )
  {
    if ( Rect.bottom < *(_DWORD *)(v5 + 20) )
    {
      Rect.bottom = *(_DWORD *)(v5 + 36);
    }
    if ( EqualRect((const RECT *)(v5 + 24), &Rect) )
    {
      v6 = 1;
      uFlags = (((*(_DWORD *)(v5 + 40) >> 18) & 1) == 0) | 0x4014;
      if ( v11 )
      {
        uFlags = (((*(_DWORD *)(v5 + 40) >> 18) & 1) == 0) | 0x14;
      }
      if ( (unsigned int)IsShellFrameWindow(*(_QWORD *)v5) )
      {
        CRPCTimeout::CRPCTimeout(Parameter, 0x1F4u);
        v12 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
        if ( (int)CoreQueryWindowService(
                    *(_QWORD *)v5,
                    (__int64)&SID_ApplicationFrameInputPaneEventHandler,
                    (__int64)&GUID_fb45dabf_22c2_43b2_b887_af34b3a857f1,
                    (__int64)&v12) >= 0 )
        {
          (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v12 + 24LL))(v12, v5 + 24, v5 + 8);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
        CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
      }
      if ( IsUnmaximizeAppEnabled() && (*(_DWORD *)(v5 + 40) & 0x1000000) != 0 )
      {
        WindowLongW = GetWindowLongW(*(HWND *)v5, -16);
        if ( *((_DWORD *)this + 64) == 1 && (WindowLongW & 0x1000000) != 0 )
        {
          SetWindowPlacement(*(HWND *)v5, (const WINDOWPLACEMENT *)(v5 + 64));
          CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfPosChange(
            this,
            *(HWND *)v5,
            (const struct tagRECT *)(v5 + 8));
          SetWindowPos(
            *(HWND *)v5,
            0LL,
            *(_DWORD *)(v5 + 8),
            *(_DWORD *)(v5 + 12),
            *(_DWORD *)(v5 + 16) - *(_DWORD *)(v5 + 8),
            *(_DWORD *)(v5 + 20) - *(_DWORD *)(v5 + 12),
            uFlags);
        }
        else
        {
          CKeyboardOcclusionMitigation::_MaximizeOrRestoreWindow(this, *(HWND *)v5, 3u);
          CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfShowWindow(this, *(HWND *)v5, *(_DWORD *)(v5 + 72));
          SetWindowPlacement(*(HWND *)v5, (const WINDOWPLACEMENT *)(v5 + 64));
        }
      }
      else
      {
        CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfPosChange(
          this,
          *(HWND *)v5,
          (const struct tagRECT *)(v5 + 8));
        SetWindowPos(
          *(HWND *)v5,
          0LL,
          *(_DWORD *)(v5 + 8),
          *(_DWORD *)(v5 + 12),
          *(_DWORD *)(v5 + 16) - *(_DWORD *)(v5 + 8),
          *(_DWORD *)(v5 + 20) - *(_DWORD *)(v5 + 12),
          uFlags);
      }
      v10 = 1;
    }
  }
  KeyboardOcclusionMitigationTelemetry::RestorePreviousWindowState_Stop<HWND__ * &,bool &>((HWND *)v5, &v10);
  CTSimpleArray<CKeyboardOcclusionMitigation::DisplacedWindow,4294967294,CTPolicyLocalMem<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardCompareHelper<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardMergeHelper<CKeyboardOcclusionMitigation::DisplacedWindow>>::RemoveAt(
    (_QWORD *)this + 13,
    a2);
  return v6;
}
