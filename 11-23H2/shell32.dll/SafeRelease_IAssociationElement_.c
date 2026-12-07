/*
 * XREFs of ??$SafeRelease@UIAssociationElement@@@@YAXPEAPEAUIAssociationElement@@@Z
 * Callers:
 *     ??1CExecuteCommandBase@@MEAA@XZ
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ
 *     ?_FirstElement@CAssocArray@@AEAAJW4FIRSTELEM@1@PEAPEAUIAssociationElement@@@Z
 *     ?_Reset@CAssocArray@@AEAAXXZ
 *     ?_SetCachedVerbElement@CAssocArray@@AEAAXPEBGPEAUIAssociationElement@@1@Z
 *     ?InitNew@CClientExtractIcon@@UEAAJXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SafeRelease<IAssociationElement>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
