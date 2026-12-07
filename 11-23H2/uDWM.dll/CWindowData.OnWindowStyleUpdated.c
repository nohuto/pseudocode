/*
 * XREFs of ?OnWindowStyleUpdated@CWindowData@@QEAAJXZ
 * Callers:
 *     ?ActivationChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?Initialize@CWindowSnapshot@@IEAAJPEAVCTopLevelWindow@@@Z
 *     ?SetThemeAttributesAttribute@CWindowList@@AEAAJPEAUHWND__@@K@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_ItemClosedEventOnVisibility@@@details@wil@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnWindowStyleUpdated@CTopLevelWindow@@QEAAJXZ
 *     ?OnWindowStyleUpdated@CWindowIconic@@QEAAJ_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CWindowData::OnWindowStyleUpdated(CWindowData *this, __int64 a2, __int64 a3, int *a4)
{
  unsigned int v5; // ebx
  CTopLevelWindow *v6; // rcx
  int v7; // eax
  CWindowIconic *v8; // rcx
  int v9; // eax
  int v10; // eax

  v5 = 0;
  v6 = (CTopLevelWindow *)*((_QWORD *)this + 55);
  if ( v6 && (v7 = CTopLevelWindow::OnWindowStyleUpdated(v6), v5 = v7, v7 < 0) )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x30Au);
  }
  else
  {
    v8 = (CWindowIconic *)*((_QWORD *)this + 61);
    if ( v8 && (v9 = CWindowIconic::OnWindowStyleUpdated(v8, 1), v5 = v9, v9 < 0) )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x30Fu);
    }
    else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_ItemClosedEventOnVisibility>::__private_IsEnabled(
                `wil::Feature<__WilFeatureTraits_Feature_Capture_ItemClosedEventOnVisibility>::GetImpl'::`2'::impl,
                a2,
                a3,
                a4) )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD, CWindowData *))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance
                                                                + 58)
                                                             + 160LL))(
              *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 58),
              this);
      v5 = v10;
      if ( v10 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x314u);
      }
    }
  }
  return v5;
}
