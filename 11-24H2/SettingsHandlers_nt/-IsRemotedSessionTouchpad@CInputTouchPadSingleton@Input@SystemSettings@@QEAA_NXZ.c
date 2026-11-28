/*
 * XREFs of ?IsRemotedSessionTouchpad@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x180206040
 * Callers:
 *     ?get_IsEnabled@CInputTouchPadClickForceList@Input@SystemSettings@@UEAAJPEAE@Z @ 0x180203000 (-get_IsEnabled@CInputTouchPadClickForceList@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CInputTouchPadFeedbackIntensity@Input@SystemSettings@@UEAAJPEAE@Z @ 0x180203090 (-get_IsEnabled@CInputTouchPadFeedbackIntensity@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAAJPEAE@Z @ 0x180203130 (-get_IsEnabled@CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAE@Z @ 0x180203170 (-get_IsEnabled@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CInputTouchPadTapEnabled@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1802031B0 (-get_IsEnabled@CInputTouchPadTapEnabled@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CInputTouchPadTapAndDrag@Input@SystemSettings@@UEAAJPEAE@Z @ 0x180203270 (-get_IsEnabled@CInputTouchPadTapAndDrag@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CMouseControlPanelLinkHandler@Input@SystemSettings@@UEAAJPEAE@Z @ 0x180203330 (-get_IsEnabled@CMouseControlPanelLinkHandler@Input@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Input::CInputTouchPadSingleton::IsRemotedSessionTouchpad(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  bool result; // al

  if ( !byte_1803FC334 )
    return 0;
  result = 1;
  if ( (dword_1803FC324 & 1) == 0 )
    return 0;
  return result;
}
