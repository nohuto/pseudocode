/*
 * XREFs of ?Create@CAtlPlex@ATL@@SAPEAU12@AEAPEAU12@_K1@Z
 * Callers:
 *     ?NewNode@?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@AEAAPEAVCNode@12@AEBQEAVAccommodation@@PEAV312@1@Z
 *     ?NewNode@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@AEAAPEAVCNode@12@PEBGPEAV312@1@Z
 * Callees:
 *     ??$AtlAdd@_K@ATL@@YAJPEA_K_K1@Z
 *     ??$AtlMultiply@_K@ATL@@YAJPEA_K_K1@Z
 *     _o_malloc_0
 */

struct ATL::CAtlPlex *__fastcall ATL::CAtlPlex::Create(struct ATL::CAtlPlex **a1, unsigned __int64 a2)
{
  struct ATL::CAtlPlex *result; // rax
  size_t Size; // [rsp+40h] [rbp+18h] BYREF

  Size = 0LL;
  if ( (int)ATL::AtlMultiply<unsigned __int64>(&Size, a2, 0x18uLL) < 0 )
  {
    return 0LL;
  }
  if ( (int)ATL::AtlAdd<unsigned __int64>(&Size, Size, 8uLL) < 0 )
  {
    return 0LL;
  }
  result = (struct ATL::CAtlPlex *)o_malloc_0(Size);
  if ( !result )
  {
    return 0LL;
  }
  *(_QWORD *)result = *a1;
  *a1 = result;
  return result;
}
