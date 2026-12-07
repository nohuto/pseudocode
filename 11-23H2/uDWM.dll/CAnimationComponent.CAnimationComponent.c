/*
 * XREFs of ??0CAnimationComponent@@QEAA@PEAUHWND__@@W4DWMTRANSITION_TARGET@@HPEAVCStoryboard@@@Z
 * Callers:
 *     ?_CreateMonitorSnapshot@CVirtualDesktopSwitch@@AEAAJPEAVCWindowData@@UtagRECT@@_NPEAPEAVCAnimationComponent@@@Z
 *     ?_CreateSingleGutterAnimationComponent@CTransitionVisualController@@IEAAJPEAUHWND__@@W4DWMTRANSITION_TARGET@@PEBUFakeGutterInfo@1@PEAPEAVCAnimationComponent@@@Z
 *     ?CreateAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@_NHPEAVCStoryboard@@PEAUtagRECT@@4H2PEAPEAVCAnimationComponent@@@Z
 *     ?CreateBitmapAnimationComponent@CTransitionVisualController@@QEAAJPEAUHWND__@@W4DWMTRANSITION_TARGET@@HPEAVCStoryboard@@PEAPEAVCAnimationComponent@@@Z
 *     ?CreateDesktopAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@HAEBUtagRECT@@_N2PEAVCStoryboard@@PEAPEAVCAnimationComponent@@@Z
 *     ?CreateDesktopSnapshotComponent@CTransitionVisualController@@QEAAJW4DWMTRANSITION_TARGET@@AEBUtagRECT@@PEAVCStoryboard@@PEAPEAVCAnimationComponent@@@Z
 *     ?CreateNullAnimationComponentWithWindow@CTransitionVisualController@@QEAAJPEAVCWindowData@@HPEAVCStoryboard@@_NPEAPEAVCAnimationComponent@@@Z
 * Callees:
 *     ?GetTheme@CDesktopManager@@SAPEAXW4ThemeClassName@1@@Z
 *     McTemplateU0pdd_EtwEventWriteTransfer
 */

__int64 __fastcall CAnimationComponent::CAnimationComponent(__int64 a1, __int64 a2, int a3, int a4, __int64 a5)
{
  __int64 v5; // rsi
  __int64 Theme; // rax
  __int64 v10; // [rsp+28h] [rbp-20h]
  int v11; // [rsp+60h] [rbp+18h] BYREF
  int v12; // [rsp+68h] [rbp+20h] BYREF

  v5 = a5;
  *(_DWORD *)(a1 + 8) = 1;
  *(_WORD *)(a1 + 66) = 0;
  *(_DWORD *)(a1 + 68) = 0;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)a1 = &CAnimationComponent::`vftable';
  *(_QWORD *)(a1 + 16) = a2;
  *(_DWORD *)(a1 + 24) = a3;
  *(_DWORD *)(a1 + 28) = a4;
  *(_DWORD *)(a1 + 60) = 0x80000000;
  *(_WORD *)(a1 + 72) = 256;
  *(_BYTE *)(a1 + 136) = 0;
  *(_QWORD *)(a1 + 144) = v5;
  if ( a2 && (unsigned int)GetWindowBand(a2, (__int64)&v12) )
  {
    *(_BYTE *)(a1 + 136) = v12 == 1;
  }
  *(_DWORD *)(a1 + 56) = 0;
  if ( a4 >= 0 )
  {
    v11 = 0;
    Theme = CDesktopManager::GetTheme(3);
    LODWORD(v10) = 4;
    if ( (int)GetThemeAnimationProperty(
                Theme,
                *(unsigned int *)(v5 + 72),
                (unsigned int)a4,
                5LL,
                (__int64)&v11,
                v10,
                (__int64)&a5) >= 0 )
    {
      *(_DWORD *)(a1 + 56) = v11;
    }
  }
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    McTemplateU0pdd_EtwEventWriteTransfer(
      *(_DWORD *)(a1 + 24) & 0xFFF,
      &UdwmAnimationComponent_Created,
      *(_QWORD *)(a1 + 16),
      *(_DWORD *)(*(_QWORD *)(a1 + 144) + 72LL),
      *(_BYTE *)(a1 + 24));
  }
  return a1;
}
