/*
 * XREFs of ?ComputeCortanaWindowRect@CortanaDesktopExperienceView@@AEAA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@_N@Z
 * Callers:
 *     ?PositionCortanaWindow@CortanaDesktopExperienceView@@AEAAJ_N0@Z
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z
 */

int *__fastcall CortanaDesktopExperienceView::ComputeCortanaWindowRect(
        __int64 a1,
        int *a2,
        int a3,
        int a4,
        int a5,
        struct tagRECT *a6,
        char a7)
{
  int v9; // r8d
  __m128 v10; // xmm1
  int v11; // ebx
  LANGID ThreadUILanguage; // ax
  LONG right; // ebx
  LONG bottom; // ecx
  LONG top; // ecx
  struct tagRECT *v16; // rax
  __m128 v17; // xmm1
  int v18; // ebx
  LANGID v19; // ax

  if ( !a3 )
  {
    v16 = a6;
    right = a6->right;
    goto LABEL_17;
  }
  v9 = a3 - 1;
  if ( v9 )
  {
    if ( v9 != 1 )
    {
      v10 = (__m128)_mm_loadu_si128((const __m128i *)(a1 + 196));
      v11 = (int)(float)(_mm_shuffle_ps(v10, v10, 170).m128_f32[0] + v10.m128_f32[0]);
      ThreadUILanguage = GetThreadUILanguage();
      if ( (unsigned int)IsBiDiLocale(ThreadUILanguage) )
      {
        right = v11 - a4;
      }
      else
      {
        right = (int)v10.m128_f32[0];
      }
      *a2 = right;
      if ( a7 )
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
    v16 = a6;
    right = a6->left - a4;
LABEL_17:
    top = v16->top;
    *a2 = right;
    goto LABEL_18;
  }
  v17 = (__m128)_mm_loadu_si128((const __m128i *)(a1 + 196));
  v18 = (int)(float)(_mm_shuffle_ps(v17, v17, 170).m128_f32[0] + v17.m128_f32[0]);
  v19 = GetThreadUILanguage();
  if ( (unsigned int)IsBiDiLocale(v19) )
  {
    right = v18 - a4;
  }
  else
  {
    right = (int)v17.m128_f32[0];
  }
  *a2 = right;
  top = a6->bottom;
LABEL_18:
  a2[1] = top;
  a2[2] = right + a4;
  a2[3] = top + a5;
  return a2;
}
