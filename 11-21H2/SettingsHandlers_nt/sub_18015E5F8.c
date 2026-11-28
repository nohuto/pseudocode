/*
 * XREFs of sub_18015E5F8 @ 0x18015E5F8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18015E5F8(SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *a1)
{
  char v1; // of

  if ( !v1 )
    JUMPOUT(0x18015E595LL);
  return SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::OnSingletonInit(a1);
}
