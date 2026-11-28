/*
 * XREFs of ?AtlCrtErrorCheck@ATL@@YAHH@Z @ 0x1803BFF50
 * Callers:
 *     ?GrowBuffer@?$CAtlArray@PEAXV?$CElementTraits@PEAX@ATL@@@ATL@@AEAA_N_K@Z @ 0x1803C0644 (-GrowBuffer@-$CAtlArray@PEAXV-$CElementTraits@PEAX@ATL@@@ATL@@AEAA_N_K@Z.c)
 *     ?GrowBuffer@?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@AEAA_N_K@Z @ 0x1803C0728 (-GrowBuffer@-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTrait.c)
 *     ?Match@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAAHPEBGPEAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PEAPEBG@Z @ 0x1803C0C04 (-Match@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAAHPEBGPEAV-$CAtlREMatchContext@VCAtlRECharT.c)
 *     ?Parse@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAA?AW4REParseError@2@PEBGH@Z @ 0x1803C12EC (-Parse@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAA-AW4REParseError@2@PEBGH@Z.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1803BFF9C (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 */

__int64 __fastcall ATL::AtlCrtErrorCheck(unsigned int a1)
{
  if ( a1 )
  {
    if ( a1 == 12 )
    {
      ATL::AtlThrowImpl(-2147024882);
      __debugbreak();
    }
    if ( a1 == 22 || a1 == 34 )
    {
      ATL::AtlThrowImpl(-2147024809);
      __debugbreak();
    }
    if ( a1 != 80 )
    {
      ATL::AtlThrowImpl(-2147467259);
      __debugbreak();
    }
  }
  return a1;
}
