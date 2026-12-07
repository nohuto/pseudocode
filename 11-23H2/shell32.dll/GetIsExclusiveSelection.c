/*
 * XREFs of ?GetIsExclusiveSelection@@YAJKAEBVCMappingData@@PEA_N@Z
 * Callers:
 *     ?_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AEAAJKW4CONFLICT_FILTER@@PEAPEAVIndividualConflictTileElement@@@Z
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z
 * Callees:
 *     ?Map@CMappingData@@QEBAJKPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z
 */

__int64 __fastcall GetIsExclusiveSelection(unsigned int a1, const struct CMappingData *this, bool *a3)
{
  __int64 result; // rax
  bool *v4; // r9
  char v5; // [rsp+40h] [rbp+18h] BYREF
  int v6; // [rsp+44h] [rbp+1Ch]

  result = 0LL;
  *a3 = 0;
  if ( a1 != -1 )
  {
    result = CMappingData::Map(this, a1, (struct INDIVIDUAL_CONFLICT_MAPPING_DATA *)&v5);
    if ( (int)result >= 0 )
    {
      *v4 = v6 != 0;
    }
  }
  return result;
}
