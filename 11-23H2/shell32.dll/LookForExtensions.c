/*
 * XREFs of ?LookForExtensions@@YAHPEAGPEAPEBGHI@Z
 * Callers:
 *     PathResolve
 * Callees:
 *     <none>
 */

__int64 __fastcall LookForExtensions(unsigned __int16 *a1, const unsigned __int16 **a2, int a3, unsigned int a4)
{
  if ( *PathFindExtensionW(a1) )
  {
    return 0LL;
  }
  if ( a3 )
  {
    return PathFindOnPathExW((__int64)a1, (__int64)a2, a4);
  }
  return PathFileExistsDefExtW((__int64)a1, a4);
}
