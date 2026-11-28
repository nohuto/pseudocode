/*
 * XREFs of ?FailForceReturn@@YAHJ@Z @ 0x1800DFF6C
 * Callers:
 *     SimpleToRealIDListWithContext @ 0x180026408 (SimpleToRealIDListWithContext.c)
 *     ?ParseOrValidateTargetIdList@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x180076C78 (-ParseOrValidateTargetIdList@CShellExecute@@AEAA-AW4TRYRESULT@@H@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall FailForceReturn(int a1)
{
  if ( a1 <= -2147024672 )
    return a1 == -2147024672
        || a1 == -2147221008
        || a1 == -2147024894
        || a1 == -2147024893
        || a1 == -2147024891
        || a1 == -2147024882
        || a1 == -2147024881
        || a1 == -2147024843
        || a1 == -2147024829;
  if ( a1 == -2147024542
    || a1 == -2147023696
    || a1 == -2147023693
    || a1 == -2147023673
    || a1 == -2147023652
    || a1 == -2147023624
    || a1 == -2147021872 )
  {
    return 1LL;
  }
  return a1 == -2144927486;
}
