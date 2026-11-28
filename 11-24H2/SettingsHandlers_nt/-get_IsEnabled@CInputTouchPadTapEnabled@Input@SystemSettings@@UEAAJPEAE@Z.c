/*
 * XREFs of ?get_IsEnabled@CInputTouchPadTapEnabled@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1802031B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x180206010 (-IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 *     ?IsRemotedSessionTouchpad@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x180206040 (-IsRemotedSessionTouchpad@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadTapEnabled::get_IsEnabled(
        SystemSettings::Input::CInputTouchPadTapEnabled *this,
        unsigned __int8 *a2)
{
  bool IsRemotedSessionTouchpad; // al
  _BYTE *v3; // r8
  SystemSettings::Input::CInputTouchPadSingleton *v4; // rcx

  IsRemotedSessionTouchpad = SystemSettings::Input::CInputTouchPadSingleton::IsRemotedSessionTouchpad(this);
  LOBYTE(v4) = 0;
  if ( !IsRemotedSessionTouchpad )
    LOBYTE(v4) = SystemSettings::Input::CInputTouchPadSingleton::IsPrecisionTouchPadEnabled(v4);
  *v3 = (_BYTE)v4;
  return 0LL;
}
