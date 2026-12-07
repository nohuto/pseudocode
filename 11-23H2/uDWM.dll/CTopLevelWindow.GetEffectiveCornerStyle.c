/*
 * XREFs of ?GetEffectiveCornerStyle@CTopLevelWindow@@AEAA?AW4CORNER_STYLE@@XZ
 * Callers:
 *     ?GetRadiusFromCornerStyle@CTopLevelWindow@@AEAAMXZ
 *     ?GetShadowStyle@CTopLevelWindow@@AEAA?AW4ShadowStyle@CWindowBorder@@XZ
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     IsOpenThemeDataPresent
 */

__int64 __fastcall CTopLevelWindow::GetEffectiveCornerStyle(__int64 a1)
{
  __int64 result; // rax
  int v2; // ebx

  if ( *((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 27)
    && !*((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 29)
    || *((int *)CDesktopManager::s_pDesktopManagerInstance + 8) >= 2 )
  {
    return 1LL;
  }
  result = *(unsigned int *)(*(_QWORD *)(a1 + 752) + 184LL);
  if ( !(_DWORD)result )
  {
    v2 = *(_DWORD *)(a1 + 624);
    if ( (v2 & 2) != 0 )
    {
      return 3LL;
    }
    if ( !IsOpenThemeDataPresent() )
    {
      return 1LL;
    }
    result = 2LL;
    if ( (v2 & 6) == 0 )
    {
      return 1LL;
    }
  }
  return result;
}
