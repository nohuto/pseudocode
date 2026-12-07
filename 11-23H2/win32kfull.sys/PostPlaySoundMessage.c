/*
 * XREFs of PostPlaySoundMessage
 * Callers:
 *     <none>
 * Callees:
 *     ?PlaySync@CUserPlaySound@@AEAAJK@Z
 */

__int64 __fastcall PostPlaySoundMessage(int a1)
{
  return CUserPlaySound::PlaySync(CUserPlaySound::s_pUserPlaySound, a1);
}
