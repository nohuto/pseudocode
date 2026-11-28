/*
 * XREFs of ?RequestConflictData@CConflictDialogDataDecorator@@UEAAJK@Z @ 0x180588A30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Map@CMappingData@@QEBAJKPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z @ 0x180587C00 (-Map@CMappingData@@QEBAJKPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z.c)
 */

__int64 __fastcall CConflictDialogDataDecorator::RequestConflictData(CMappingData **this, unsigned int a2)
{
  __int64 result; // rax
  __int64 v3; // r9
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  result = CMappingData::Map(this[5], a2, (struct INDIVIDUAL_CONFLICT_MAPPING_DATA *)&v4);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v3 + 48) + 40LL))(*(_QWORD *)(v3 + 48), v4);
  return result;
}
