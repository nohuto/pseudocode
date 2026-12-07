/*
 * XREFs of ?uiDxPresentFlags@SFMLOGICALSURFACE@@QEAAIXZ
 * Callers:
 *     GreGetDxSharedSurface
 *     GreGetHwndUpdateIds
 * Callees:
 *     GreDwmUseDeviceBitmapsForMultiAdapter
 *     IsDwmActive
 */

__int64 __fastcall SFMLOGICALSURFACE::uiDxPresentFlags(SFMLOGICALSURFACE *this, __int64 a2, __int64 a3)
{
  Gre::Base *v4; // rcx
  int v5; // ebx
  __int64 v6; // rcx

  v5 = 0;
  if ( (unsigned int)GreDwmUseDeviceBitmapsForMultiAdapter(this, a2, a3)
    && IsDwmActive(v4)
    && *(_DWORD *)(*(_QWORD *)(SGDGetSessionState(v6) + 32) + 8724LL) )
  {
    v5 = 8;
  }
  return *((_DWORD *)this + 53) | (unsigned int)v5;
}
