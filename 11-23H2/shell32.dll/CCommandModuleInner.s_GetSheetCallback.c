/*
 * XREFs of ?s_GetSheetCallback@CCommandModuleInner@@CAPEAVValue@DirectUI@@PEBGPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_ShellStyleSheet_GetSheetCB@@YAPEAVValue@DirectUI@@PEBGPEAX@Z
 */

struct DirectUI::Value *__fastcall CCommandModuleInner::s_GetSheetCallback(const unsigned __int16 *a1, _QWORD *a2)
{
  const WCHAR *v3; // rbx

  v3 = a1;
  if ( a2 )
  {
    if ( StrCmpICW(L"SplitButtonStylePlaceholder", a1) )
    {
      if ( !StrCmpICW(L"TaskButtonStylePlaceholder", v3) )
      {
        v3 = *(const WCHAR **)(a2[2] + 336LL);
      }
    }
    else
    {
      v3 = *(const WCHAR **)(a2[2] + 312LL);
    }
  }
  return DUI_ShellStyleSheet_GetSheetCB(v3, 0LL);
}
