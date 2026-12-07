/*
 * XREFs of ??$SafeRelease@UIQuerySource@@@@YAXPEAPEAUIQuerySource@@@Z
 * Callers:
 *     ??1CAssocElement@@MEAA@XZ
 *     ??1CAssocProgidElement@@MEAA@XZ
 *     ??1CAssocShellElement@@MEAA@XZ
 *     ??1CAssocShellVerbElement@@UEAA@XZ
 *     ??1CExecuteCommandBase@@MEAA@XZ
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ
 *     ??_GCAssocElement@@MEAAPEAXI@Z
 *     ?_DefaultVerbSource@CAssocShellElement@@IEAAJPEAPEAUIQuerySource@@PEAPEAG@Z
 *     ?SetAssocElement@CExecuteCommandBase@@UEAAJPEAUIAssociationElement@@@Z
 *     ?SetAssocElement@CWRLExecuteCommandBase@@UEAAJPEAUIAssociationElement@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SafeRelease<IQuerySource>(__int64 *a1)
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
