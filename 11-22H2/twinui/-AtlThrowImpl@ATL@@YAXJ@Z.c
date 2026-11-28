/*
 * XREFs of ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1803BD0B8
 * Callers:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z @ 0x1803BCF88 (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z @ 0x1803BD06C (-AtlCrtErrorCheck@ATL@@YAHH@Z.c)
 *     ?FixupMatchContext@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAXPEAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PEBG1@Z @ 0x1803BD4F8 (-FixupMatchContext@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAXPEAV-$CAtlREMatchContext@VCAt.c)
 *     ?Pop@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAPEAXXZ @ 0x1803BF300 (-Pop@-$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAPEAXXZ.c)
 *     ?Push@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAX@Z @ 0x1803BF340 (-Push@-$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::AtlThrowImpl(int a1)
{
  DWORD v1; // eax

  v1 = -1073741795;
  if ( a1 == -2147024882 )
    v1 = -1073741801;
  RaiseException(v1, 1u, 0, 0LL);
  __debugbreak();
  JUMPOUT(0x1803BD0E8LL);
}
