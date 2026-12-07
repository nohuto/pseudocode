/*
 * XREFs of ?InRegion@ThreadRestrictNewHandlesRegion@@QEAA_NPEAX@Z
 * Callers:
 *     ?UMPDDrvEnableSurface@@YAPEAUHSURF__@@PEAUDHPDEV__@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall ThreadRestrictNewHandlesRegion::InRegion(ThreadRestrictNewHandlesRegion *this, void *a2)
{
  unsigned __int64 v2; // r10
  unsigned __int64 v3; // r8
  _DWORD *v4; // rcx
  bool result; // al

  v2 = *((_QWORD *)this + 3);
  v3 = 0LL;
  if ( !v2 )
  {
    return 0;
  }
  v4 = (_DWORD *)*((_QWORD *)this + 5);
  result = 1;
  while ( *v4 != ((unsigned __int16)a2 | ((unsigned int)a2 >> 8) & 0xFF0000) )
  {
    ++v3;
    ++v4;
    if ( v3 >= v2 )
    {
      return 0;
    }
  }
  return result;
}
