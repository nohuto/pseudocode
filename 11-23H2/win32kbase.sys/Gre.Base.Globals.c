/*
 * XREFs of ?Globals@Base@Gre@@YAAEAUSESSION_GLOBALS@12@XZ
 * Callers:
 *     DrvSetDisplayConfigValidateParams
 * Callees:
 *     <none>
 */

struct Gre::Base::SESSION_GLOBALS *__fastcall Gre::Base::Globals(Gre::Base *this)
{
  return *(struct Gre::Base::SESSION_GLOBALS **)(SGDGetSessionState(this) + 24);
}
