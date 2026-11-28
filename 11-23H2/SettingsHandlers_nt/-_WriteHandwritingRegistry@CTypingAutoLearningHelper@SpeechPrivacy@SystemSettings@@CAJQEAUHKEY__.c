/*
 * XREFs of ?_WriteHandwritingRegistry@CTypingAutoLearningHelper@SpeechPrivacy@SystemSettings@@CAJQEAUHKEY__@@PEBG_N@Z @ 0x1800C2AC8
 * Callers:
 *     ?SetEnabled@CTypingAutoLearningHelper@SpeechPrivacy@SystemSettings@@SAJ_N@Z @ 0x1800C2784 (-SetEnabled@CTypingAutoLearningHelper@SpeechPrivacy@SystemSettings@@SAJ_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::SpeechPrivacy::CTypingAutoLearningHelper::_WriteHandwritingRegistry(
        HKEY a1,
        const WCHAR *a2,
        unsigned __int8 a3)
{
  unsigned int v3; // ebx
  LSTATUS v4; // eax
  int Data; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  Data = a3;
  v4 = RegSetValueExW(a1, a2, 0, 4u, (const BYTE *)&Data, 4u);
  if ( v4 )
  {
    if ( v4 > 0 )
      return (unsigned __int16)v4 | 0x80070000;
    else
      return (unsigned int)v4;
  }
  return v3;
}
