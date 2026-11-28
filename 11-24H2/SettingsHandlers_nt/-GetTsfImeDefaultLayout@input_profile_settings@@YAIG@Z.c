/*
 * XREFs of ?GetTsfImeDefaultLayout@input_profile_settings@@YAIG@Z @ 0x18029F62C
 * Callers:
 *     ?_RegisterUserPreferredProfile@InputProfileSettings@@AEAAJIPEBVKeyboardInputProfile@@_N1@Z @ 0x180299F78 (-_RegisterUserPreferredProfile@InputProfileSettings@@AEAAJIPEBVKeyboardInputProfile@@_N1@Z.c)
 *     ?ParseTipString@input_profile_settings@@YAJPEBGPEAGPEAIPEAU_GUID@@3PEA_KPEA_NPEAKPEAPEBG27@Z @ 0x18029FE38 (-ParseTipString@input_profile_settings@@YAJPEBGPEAGPEAIPEAU_GUID@@3PEA_KPEA_NPEAKPEAPEBG27@Z.c)
 * Callees:
 *     ?IsCJKLangId@input_profile_settings@@YA_NG@Z @ 0x18029F718 (-IsCJKLangId@input_profile_settings@@YA_NG@Z.c)
 */

__int64 __fastcall input_profile_settings::GetTsfImeDefaultLayout(input_profile_settings *this, unsigned __int16 a2)
{
  bool v2; // zf
  unsigned __int16 v3; // cx
  __int64 result; // rax

  v2 = !input_profile_settings::IsCJKLangId(this, a2);
  result = v3;
  if ( v2 )
    return 1033LL;
  return result;
}
