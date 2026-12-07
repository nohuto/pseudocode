/*
 * XREFs of ??1?$unique_ptr@VInputAppPreloader@KeyboardHosting@@U?$default_delete@VInputAppPreloader@KeyboardHosting@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _TouchKeyboardExperienceManager::TouchKeyboardExperienceManager_::_1_::dtor$33
 * Callees:
 *     ??1InputAppPreloader@KeyboardHosting@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::unique_ptr<KeyboardHosting::InputAppPreloader>::~unique_ptr<KeyboardHosting::InputAppPreloader>(
        KeyboardHosting::InputAppPreloader **a1)
{
  KeyboardHosting::InputAppPreloader *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    KeyboardHosting::InputAppPreloader::~InputAppPreloader(*a1);
    operator delete(v1);
  }
}
