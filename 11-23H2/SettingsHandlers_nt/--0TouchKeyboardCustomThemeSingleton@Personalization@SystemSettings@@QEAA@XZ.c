/*
 * XREFs of ??0TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x180192494
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_touchKeyboardCustomThemeSingleton__ @ 0x180008490 (SystemSettings--Personalization--_dynamic_initializer_for__g_touchKeyboardCustomThemeSingleton__.c)
 * Callees:
 *     ??0?$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801923E4 (--0-$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@Da.c)
 */

__int64 *__fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::TouchKeyboardCustomThemeSingleton(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this)
{
  __int64 *result; // rax

  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>();
  xmmword_180389820 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  xmmword_180389840 = xmmword_180389820;
  xmmword_180389860 = xmmword_180389820;
  xmmword_180389880 = xmmword_180389820;
  unk_1803898A0 = xmmword_180389820;
  xmmword_1803898C0 = 0LL;
  xmmword_1803898B0 = 0LL;
  SystemSettings::Personalization::g_touchKeyboardCustomThemeSingleton = (__int64)&SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::`vftable';
  result = &SystemSettings::Personalization::g_touchKeyboardCustomThemeSingleton;
  xmmword_1803898F0 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  xmmword_180389910 = xmmword_1803898F0;
  xmmword_180389930 = xmmword_1803898F0;
  xmmword_180389950 = xmmword_1803898F0;
  xmmword_180389970 = xmmword_1803898F0;
  xmmword_180389990 = xmmword_1803898F0;
  xmmword_1803899B0 = xmmword_1803898F0;
  xmmword_1803899D0 = xmmword_1803898F0;
  qword_180389808 = 0LL;
  qword_180389810 = 0LL;
  qword_180389830 = 0LL;
  qword_180389850 = 0LL;
  qword_180389870 = 0LL;
  qword_180389890 = 0LL;
  *((_QWORD *)&xmmword_1803898B0 + 1) = 0LL;
  *((_QWORD *)&xmmword_1803898C0 + 1) = 0LL;
  qword_1803898D0 = 0LL;
  *(_WORD *)&word_1803898D8 = 0;
  qword_1803898E0 = 0LL;
  qword_180389900 = 0LL;
  qword_180389920 = 0LL;
  qword_180389940 = 0LL;
  qword_180389960 = 0LL;
  qword_180389980 = 0LL;
  qword_1803899A0 = 0LL;
  qword_1803899C0 = 0LL;
  word_1803899E0 = 0;
  return result;
}
