/*
 * XREFs of EngDeleteSurface
 * Callers:
 *     <none>
 * Callees:
 *     bDeleteSurface
 */

BOOL __stdcall EngDeleteSurface(HSURF hsurf)
{
  BOOL result; // eax

  result = 1;
  if ( hsurf )
  {
    return bDeleteSurface((struct HOBJ__ *)hsurf);
  }
  return result;
}
