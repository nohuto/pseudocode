/*
 * XREFs of ?AtlCrtErrorCheck@ATL@@YAHH@Z
 * Callers:
 *     ?Add@CExpansionVector@ATL@@QEAAHPEBG0@Z
 *     ?Append@CComBSTR@ATL@@QEAAJPEBGH@Z
 *     ?Append@CParseBuffer@CRegParser@ATL@@QEAAHPEBGH@Z
 *     ?GrowBuffer@?$CAtlArray@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@AEAA_N_K@Z
 *     ?LoadStringW@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAHPEAUHINSTANCE__@@I@Z
 *     ?PreProcessBuffer@CRegParser@ATL@@QEAAJPEAGPEAPEAG@Z
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 */

__int64 __fastcall ATL::AtlCrtErrorCheck(unsigned int a1)
{
  if ( a1 )
  {
    if ( a1 == 12 )
    {
      ATL::AtlThrowImpl(-2147024882);
    }
    if ( a1 == 22 || a1 == 34 )
    {
      ATL::AtlThrowImpl(-2147024809);
    }
    if ( a1 != 80 )
    {
      ATL::AtlThrowImpl(-2147467259);
    }
  }
  return a1;
}
