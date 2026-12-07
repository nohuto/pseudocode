/*
 * XREFs of ?NotifyCurrentVisibilityState@TouchKeyboardExperienceManager@@AEAAJI_N0@Z
 * Callers:
 *     ?DestroyView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@@Z
 *     ?HideInputView@TouchKeyboardExperienceManager@@AEAAJI_N@Z
 *     _lambda_259a1410ba958232e2f70f54c5d031d1_::operator()
 * Callees:
 *     ?SendKeyboardSetVisible@IhmNotification@@YAX_N0@Z
 */

__int64 __fastcall TouchKeyboardExperienceManager::NotifyCurrentVisibilityState(
        TouchKeyboardExperienceManager *this,
        int a2,
        __int64 a3,
        char a4)
{
  if ( a2 == *(_DWORD *)(*((_QWORD *)this + 73) + 480LL) )
  {
    IhmNotification::SendKeyboardSetVisible(0LL, a4);
  }
  return 0LL;
}
