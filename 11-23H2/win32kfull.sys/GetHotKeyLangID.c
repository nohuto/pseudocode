/*
 * XREFs of ?GetHotKeyLangID@@YAGK@Z
 * Callers:
 *     ?FindImeHotKeyByKey@@YAPEAU_tagIMEHOTKEYOBJ@@PEAU1@III@Z
 *     ?FindImeHotKeyByKeyWithLang@@YAPEAU_tagIMEHOTKEYOBJ@@PEAU1@IIIG@Z
 *     ?SetImeHotKey@@YAHKIIPEAUHKL__@@K@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall GetHotKeyLangID(unsigned int a1)
{
  if ( a1 - 16 > 0x7F )
  {
    return 0;
  }
  else
  {
    return (unsigned __int16)word_1C031C908[(unsigned __int64)a1 >> 4];
  }
}
