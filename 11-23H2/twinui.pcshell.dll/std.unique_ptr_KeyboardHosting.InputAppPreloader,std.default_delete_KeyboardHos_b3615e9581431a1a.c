/*
 * XREFs of ?reset@?$unique_ptr@VInputAppPreloader@KeyboardHosting@@U?$default_delete@VInputAppPreloader@KeyboardHosting@@@std@@@std@@QEAAXPEAVInputAppPreloader@KeyboardHosting@@@Z
 * Callers:
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager@@UEAAJXZ
 * Callees:
 *     ??1InputAppPreloader@KeyboardHosting@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::unique_ptr<KeyboardHosting::InputAppPreloader>::reset(
        KeyboardHosting::InputAppPreloader **a1,
        KeyboardHosting::InputAppPreloader *a2)
{
  KeyboardHosting::InputAppPreloader *v2; // rbx

  v2 = *a1;
  *a1 = a2;
  if ( v2 )
  {
    KeyboardHosting::InputAppPreloader::~InputAppPreloader(v2);
    operator delete(v2);
  }
}
