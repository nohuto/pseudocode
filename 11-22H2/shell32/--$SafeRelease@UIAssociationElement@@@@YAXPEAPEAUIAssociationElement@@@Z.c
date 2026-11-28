/*
 * XREFs of ??$SafeRelease@UIAssociationElement@@@@YAXPEAPEAUIAssociationElement@@@Z @ 0x18004AE30
 * Callers:
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x18004AD50 (--1CWRLExecuteCommandBase@@MEAA@XZ.c)
 *     ??1CExecuteCommandBase@@MEAA@XZ @ 0x180252710 (--1CExecuteCommandBase@@MEAA@XZ.c)
 *     ?InitNew@CClientExtractIcon@@UEAAJXZ @ 0x1804B5B50 (-InitNew@CClientExtractIcon@@UEAAJXZ.c)
 *     ?_FirstElement@CAssocArray@@AEAAJW4FIRSTELEM@1@PEAPEAUIAssociationElement@@@Z @ 0x180556E94 (-_FirstElement@CAssocArray@@AEAAJW4FIRSTELEM@1@PEAPEAUIAssociationElement@@@Z.c)
 *     ?_Reset@CAssocArray@@AEAAXXZ @ 0x180557214 (-_Reset@CAssocArray@@AEAAXXZ.c)
 *     ?_SetCachedVerbElement@CAssocArray@@AEAAXPEBGPEAUIAssociationElement@@1@Z @ 0x18055727C (-_SetCachedVerbElement@CAssocArray@@AEAAXPEBGPEAUIAssociationElement@@1@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IAssociationElement>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
