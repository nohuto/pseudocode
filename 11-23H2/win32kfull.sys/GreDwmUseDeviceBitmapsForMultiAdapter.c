/*
 * XREFs of GreDwmUseDeviceBitmapsForMultiAdapter
 * Callers:
 *     ?MulCreateDeviceBitmapEx@@YAPEAUHBITMAP__@@PEAUDHPDEV__@@UtagSIZE@@KKPEAUDHSURF__@@KKPEAPEAX@Z
 *     ?uiDxPresentFlags@SFMLOGICALSURFACE@@QEAAIXZ
 * Callees:
 *     IsDwmActive
 */

__int64 __fastcall GreDwmUseDeviceBitmapsForMultiAdapter(Gre::Base *a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rcx

  v1 = 0;
  if ( IsDwmActive(a1) )
  {
    return *(unsigned int *)(*(_QWORD *)(SGDGetSessionState(v2) + 32) + 8700LL);
  }
  return v1;
}
