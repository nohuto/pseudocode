/*
 * XREFs of ?MapToChildNavDir@ElementHelpers@@YAII@Z
 * Callers:
 *     ?_GetNavDirFromKey@CSwitchItemGrid@@AEAAIIW4ModifierKeys@@@Z
 *     ?KeyDown@CSwitchItemGrid@@UEAA_NIW4ModifierKeys@@@Z
 *     ?KeyDown@CVirtualDesktopBarElement@@UEAA_NIW4ModifierKeys@@@Z
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z
 *     GetThreadUILanguage_0
 */

__int64 __fastcall ElementHelpers::MapToChildNavDir(ElementHelpers *this)
{
  LANGID v2; // ax
  LANGID ThreadUILanguage_0; // ax

  switch ( (_DWORD)this )
  {
    case 1:
      goto LABEL_7;
    case 2:
      goto LABEL_11;
    case 3:
      ThreadUILanguage_0 = GetThreadUILanguage_0();
      LODWORD(this) = 8 - ((unsigned int)IsBiDiLocale(ThreadUILanguage_0) != 0);
      return (unsigned int)this;
    case 4:
      v2 = GetThreadUILanguage_0();
      LODWORD(this) = ((unsigned int)IsBiDiLocale(v2) != 0) + 7;
      return (unsigned int)this;
    case 5:
LABEL_11:
      LODWORD(this) = 7;
      return (unsigned int)this;
    case 6:
LABEL_7:
      LODWORD(this) = 8;
      break;
  }
  return (unsigned int)this;
}
