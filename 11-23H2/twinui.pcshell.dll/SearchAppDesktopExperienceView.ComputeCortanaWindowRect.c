/*
 * XREFs of ?ComputeCortanaWindowRect@SearchAppDesktopExperienceView@@AEAA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@1_N@Z
 * Callers:
 *     ?PositionCortanaWindow@SearchAppDesktopExperienceView@@AEAAJ_N0@Z
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z
 */

_DWORD *__fastcall SearchAppDesktopExperienceView::ComputeCortanaWindowRect(
        __int64 a1,
        _DWORD *a2,
        int a3,
        int a4,
        int a5,
        struct tagRECT *a6,
        int *a7,
        char a8)
{
  int v10; // r8d
  LANGID ThreadUILanguage; // ax
  LONG right; // ecx
  LONG bottom; // edx
  LONG top; // edx
  struct tagRECT *v15; // rax
  LANGID v16; // ax

  if ( !a3 )
  {
    v15 = a6;
    right = a6->right;
    goto LABEL_17;
  }
  v10 = a3 - 1;
  if ( v10 )
  {
    if ( v10 != 1 )
    {
      ThreadUILanguage = GetThreadUILanguage();
      if ( (unsigned int)IsBiDiLocale(ThreadUILanguage) )
      {
        right = a7[2] - a4;
      }
      else
      {
        right = *a7;
      }
      *a2 = right;
      if ( a8 )
      {
        bottom = a6->bottom;
      }
      else
      {
        bottom = a6->top;
      }
      top = bottom - a5;
      goto LABEL_18;
    }
    v15 = a6;
    right = a6->left - a4;
LABEL_17:
    *a2 = right;
    top = v15->top;
    goto LABEL_18;
  }
  v16 = GetThreadUILanguage();
  if ( (unsigned int)IsBiDiLocale(v16) )
  {
    right = a7[2] - a4;
  }
  else
  {
    right = *a7;
  }
  *a2 = right;
  top = a6->bottom;
LABEL_18:
  a2[1] = top;
  a2[2] = right + a4;
  a2[3] = top + a5;
  return a2;
}
