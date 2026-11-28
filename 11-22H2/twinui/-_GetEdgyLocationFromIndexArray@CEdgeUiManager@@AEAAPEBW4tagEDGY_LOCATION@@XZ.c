/*
 * XREFs of ?_GetEdgyLocationFromIndexArray@CEdgeUiManager@@AEAAPEBW4tagEDGY_LOCATION@@XZ @ 0x180106168
 * Callers:
 *     ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z @ 0x1801062C0 (-_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z.c)
 *     ?_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAXPEAX@Z @ 0x180106480 (-_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAXPEAX@Z.c)
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x18019908C (-IsBiDiLocale@@YAHK@Z.c)
 */

const enum tagEDGY_LOCATION *__fastcall CEdgeUiManager::_GetEdgyLocationFromIndexArray(CEdgeUiManager *this)
{
  LANGID ThreadUILanguage; // ax
  int v2; // eax
  void *v3; // rcx

  ThreadUILanguage = GetThreadUILanguage();
  v2 = IsBiDiLocale(ThreadUILanguage);
  v3 = &unk_1804D0CE0;
  if ( !v2 )
    return (const enum tagEDGY_LOCATION *)&unk_1804D0CD0;
  return (const enum tagEDGY_LOCATION *)v3;
}
