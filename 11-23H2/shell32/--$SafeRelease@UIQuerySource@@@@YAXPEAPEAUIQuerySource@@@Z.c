/*
 * XREFs of ??$SafeRelease@UIQuerySource@@@@YAXPEAPEAUIQuerySource@@@Z @ 0x18000B174
 * Callers:
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x180008460 (--1CWRLExecuteCommandBase@@MEAA@XZ.c)
 *     ??1CAssocProgidElement@@MEAA@XZ @ 0x18000B108 (--1CAssocProgidElement@@MEAA@XZ.c)
 *     ??1CAssocShellElement@@MEAA@XZ @ 0x18000CF74 (--1CAssocShellElement@@MEAA@XZ.c)
 *     ??1CAssocShellVerbElement@@UEAA@XZ @ 0x18000CFF8 (--1CAssocShellVerbElement@@UEAA@XZ.c)
 *     ?SetAssocElement@CWRLExecuteCommandBase@@UEAAJPEAUIAssociationElement@@@Z @ 0x18006DD50 (-SetAssocElement@CWRLExecuteCommandBase@@UEAAJPEAUIAssociationElement@@@Z.c)
 *     ?_DefaultVerbSource@CAssocShellElement@@IEAAJPEAPEAUIQuerySource@@PEAPEAG@Z @ 0x1801A3EAE (-_DefaultVerbSource@CAssocShellElement@@IEAAJPEAPEAUIQuerySource@@PEAPEAG@Z.c)
 *     ??1CExecuteCommandBase@@MEAA@XZ @ 0x1802526A0 (--1CExecuteCommandBase@@MEAA@XZ.c)
 *     ?SetAssocElement@CExecuteCommandBase@@UEAAJPEAUIAssociationElement@@@Z @ 0x180252CD0 (-SetAssocElement@CExecuteCommandBase@@UEAAJPEAUIAssociationElement@@@Z.c)
 *     ??1CAssocElement@@MEAA@XZ @ 0x1802AF104 (--1CAssocElement@@MEAA@XZ.c)
 *     ??_GCAssocElement@@MEAAPEAXI@Z @ 0x1802AF6F0 (--_GCAssocElement@@MEAAPEAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IQuerySource>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
