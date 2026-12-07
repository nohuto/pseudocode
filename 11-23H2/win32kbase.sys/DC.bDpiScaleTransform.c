/*
 * XREFs of ?bDpiScaleTransform@DC@@QEBAHXZ
 * Callers:
 *     ?vInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@KH@Z
 *     ?vUpdateCachedDPIScaleValue@DC@@QEAAXXZ
 *     ?vUpdateWtoDXform@DC@@QEAAXXZ
 *     GreSetDCOrg
 * Callees:
 *     <none>
 */

__int64 __fastcall DC::bDpiScaleTransform(DC *this)
{
  int v1; // edx
  __int64 result; // rax

  v1 = *((_DWORD *)this + 130);
  result = 1LL;
  if ( (v1 & 1) == 0 || (v1 & 2) != 0 )
  {
    return 0LL;
  }
  return result;
}
