/*
 * XREFs of ?get_IsEnabled@CInputTouchPadTapAndDrag@Input@SystemSettings@@UEAAJPEAE@Z @ 0x180203270
 * Callers:
 *     <none>
 * Callees:
 *     ?IsRemotedSessionTouchpad@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x180206040 (-IsRemotedSessionTouchpad@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 *     ?IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x180206060 (-IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadTapAndDrag::get_IsEnabled(
        SystemSettings::Input::CInputTouchPadTapAndDrag *this,
        unsigned __int8 *a2)
{
  bool IsRemotedSessionTouchpad; // al
  char *v3; // rdx
  SystemSettings::Input::CInputTouchPadSingleton *v4; // rcx
  char v5; // r8

  IsRemotedSessionTouchpad = SystemSettings::Input::CInputTouchPadSingleton::IsRemotedSessionTouchpad(this);
  v5 = 0;
  if ( !IsRemotedSessionTouchpad
    && (dword_1803FC300 & 1) != 0
    && SystemSettings::Input::CInputTouchPadSingleton::IsTouchPadEnabled(v4)
    && (dword_1803FC304 & 4) != 0
    && byte_1803FC2F0 == v5 )
  {
    v5 = 1;
  }
  *v3 = v5;
  return 0LL;
}
