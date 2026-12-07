/*
 * XREFs of ?_AnyTransparentBackground@CAccent@@IEBA_NXZ
 * Callers:
 *     ?_GetSolidFillOpacity@CAccent@@IEBAMXZ
 *     ?_IsAnimationNeeded@CAccent@@IEAA_NXZ
 *     ?_UpdateAccentBackground@CAccent@@IEAAXK@Z
 *     ?_UpdateResources@CAccent@@IEAAJXZ
 *     ?UpdateLayout@CAccent@@UEAAJ_N@Z
 *     ?ValidateVisual@CAccent@@UEAAJXZ
 * Callees:
 *     <none>
 */

char __fastcall CAccent::_AnyTransparentBackground(CAccent *this)
{
  int v1; // eax
  char v2; // dl

  v1 = *((_DWORD *)this + 72);
  if ( v1 == 2 )
  {
    return 1;
  }
  v2 = 0;
  if ( (unsigned int)(v1 - 3) <= 1 )
  {
    if ( *(_BYTE *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 54) + 641LL) )
    {
      return 1;
    }
  }
  return v2;
}
