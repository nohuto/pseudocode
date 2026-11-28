/*
 * XREFs of ?IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x180178578
 * Callers:
 *     ?get_IsEnabled@CInputTouchPadZoomEnabled@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801759D0 (-get_IsEnabled@CInputTouchPadZoomEnabled@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CInputTouchPadFeedbackIntensity@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801759F0 (-get_IsEnabled@CInputTouchPadFeedbackIntensity@Input@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall SystemSettings::Input::CInputTouchPadSingleton::IsPrecisionTouchPadEnabled(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  int v1; // eax
  char v2; // cl

  v1 = HIDWORD(xmmword_1803371C4) << 27;
  if ( !__CFSHR__(HIDWORD(xmmword_1803371C4), 7) && (v1 & 0x80000000) == 0 )
    return 0;
  v2 = 1;
  if ( (BYTE12(xmmword_1803371C4) & 1) == 0
    && (__CFSHR__(HIDWORD(xmmword_1803371C4), 7) || v1 < 0 && (BYTE4(xmmword_1803371C4) & 1) != 0) )
  {
    return 0;
  }
  if ( byte_1803371C0 )
    return 0;
  return v2;
}
