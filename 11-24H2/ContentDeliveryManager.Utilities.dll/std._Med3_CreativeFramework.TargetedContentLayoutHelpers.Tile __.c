/*
 * XREFs of ??$_Med3@PEAUTile@TargetedContentLayoutHelpers@CreativeFramework@@@std@@YAXPEAUTile@TargetedContentLayoutHelpers@CreativeFramework@@00@Z
 * Callers:
 *     ??$_Median@PEAUTile@TargetedContentLayoutHelpers@CreativeFramework@@@std@@YAXPEAUTile@TargetedContentLayoutHelpers@CreativeFramework@@00@Z
 * Callees:
 *     ??$swap@UTile@TargetedContentLayoutHelpers@CreativeFramework@@@std@@YAXAEAUTile@TargetedContentLayoutHelpers@CreativeFramework@@0@Z
 *     ??MTile@TargetedContentLayoutHelpers@CreativeFramework@@QEAA_NAEBU012@@Z
 */

char __fastcall std::_Med3<CreativeFramework::TargetedContentLayoutHelpers::Tile *>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  char result; // al
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx

  if ( CreativeFramework::TargetedContentLayoutHelpers::Tile::operator<(a2, a1) )
  {
    std::swap<CreativeFramework::TargetedContentLayoutHelpers::Tile>(v7, v6);
  }
  result = CreativeFramework::TargetedContentLayoutHelpers::Tile::operator<(a3, a2);
  if ( result )
  {
    std::swap<CreativeFramework::TargetedContentLayoutHelpers::Tile>(v10, v9);
    result = CreativeFramework::TargetedContentLayoutHelpers::Tile::operator<(a2, a1);
    if ( result )
    {
      return std::swap<CreativeFramework::TargetedContentLayoutHelpers::Tile>(v12, v11);
    }
  }
  return result;
}
