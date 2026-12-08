/*
 * XREFs of ?uiDxPresentFlags@SFMLOGICALSURFACE@@QEAAIXZ
 * Callers:
 *     GreGetDxSharedSurface
 *     GreGetHwndUpdateIds
 * Callees:
 *     GreDwmUseDeviceBitmapsForMultiAdapter
 *     IsDwmActive
 */

__int64 __fastcall SFMLOGICALSURFACE::uiDxPresentFlags(SFMLOGICALSURFACE *this)
{
  Gre::Base *v2; // rcx
  int v3; // ebx
  __int64 v4; // rcx

  v3 = 0;
  if ( (unsigned int)GreDwmUseDeviceBitmapsForMultiAdapter(this)
    && IsDwmActive(v2)
    && *(_DWORD *)(*(_QWORD *)(SGDGetSessionState(v4) + 32) + 8724LL) )
  {
    v3 = 8;
  }
  return *((_DWORD *)this + 53) | (unsigned int)v3;
}
