/*
 * XREFs of ?Map@CMappingData@@QEBAJKPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z @ 0x1805884E0
 * Callers:
 *     ?CancelRequest@CConflictDialogDataDecorator@@UEAAJK@Z @ 0x180586ED0 (-CancelRequest@CConflictDialogDataDecorator@@UEAAJK@Z.c)
 *     ?GetIsExclusiveSelection@@YAJKAEBVCMappingData@@PEA_N@Z @ 0x180587FAC (-GetIsExclusiveSelection@@YAJKAEBVCMappingData@@PEA_N@Z.c)
 *     ?RequestConflictData@CConflictDialogDataDecorator@@UEAAJK@Z @ 0x180589310 (-RequestConflictData@CConflictDialogDataDecorator@@UEAAJK@Z.c)
 *     ?UpdateConflictItemState@CConflictDialogDataDecorator@@UEAAJUINDIVIDUAL_CONFLICT_MAPPING_DATA@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x18058B710 (-UpdateConflictItemState@CConflictDialogDataDecorator@@UEAAJUINDIVIDUAL_CONFLICT_MAPPING_DATA@@W.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMappingData::Map(CMappingData *this, unsigned int a2, struct INDIVIDUAL_CONFLICT_MAPPING_DATA *a3)
{
  __int64 result; // rax

  *(_DWORD *)a3 = -1;
  *((_DWORD *)a3 + 1) = 0;
  if ( a2 >= *((_DWORD *)this + 8) )
    return 2147942487LL;
  result = 0LL;
  *(_QWORD *)a3 = *(_QWORD *)(*((_QWORD *)this + 2) + 8LL * a2);
  return result;
}
