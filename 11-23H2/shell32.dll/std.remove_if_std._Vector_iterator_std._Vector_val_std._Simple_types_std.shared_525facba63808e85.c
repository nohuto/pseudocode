/*
 * XREFs of ??$remove_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@@std@@V_lambda_87b67aca3e62989c17ca468498341076_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@@0@V10@V10@V_lambda_87b67aca3e62989c17ca468498341076_@@@Z
 * Callers:
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z
 * Callees:
 *     ??4?$shared_ptr@V?$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?IsValid@WallpaperSurface@@QEBA_NXZ
 *     __security_check_cookie
 */

WallpaperSurface ***__fastcall std::remove_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<WallpaperSurface>>>>,_lambda_87b67aca3e62989c17ca468498341076_>(
        WallpaperSurface ***a1,
        WallpaperSurface **a2,
        WallpaperSurface **a3)
{
  WallpaperSurface **i; // rdi
  __int64 *j; // rsi

  for ( i = a2; i != a3; i += 2 )
  {
    if ( !WallpaperSurface::IsValid(*i) )
    {
      break;
    }
  }
  if ( i != a3 )
  {
    for ( j = (__int64 *)(i + 2); j != (__int64 *)a3; j += 2 )
    {
      if ( WallpaperSurface::IsValid((WallpaperSurface *)*j) )
      {
        std::shared_ptr<tip::details::test_merged_data<_tip_ApplyFilterTip>>::operator=(i, j);
        i += 2;
      }
    }
  }
  *a1 = i;
  return a1;
}
