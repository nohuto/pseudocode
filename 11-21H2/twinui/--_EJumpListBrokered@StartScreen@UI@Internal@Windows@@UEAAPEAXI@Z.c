/*
 * XREFs of ??_EJumpListBrokered@StartScreen@UI@Internal@Windows@@UEAAPEAXI@Z @ 0x18000F4F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAA@XZ @ 0x18000F530 (--1JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAA@XZ.c)
 */

Windows::Internal::UI::StartScreen::JumpListBrokered *__fastcall Windows::Internal::UI::StartScreen::JumpListBrokered::`vector deleting destructor'(
        Windows::Internal::UI::StartScreen::JumpListBrokered *this,
        char a2)
{
  Windows::Internal::UI::StartScreen::JumpListBrokered::~JumpListBrokered(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
