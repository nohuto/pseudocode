/*
 * XREFs of ??$SafeRelease@UIQuerySource@@@@YAXPEAPEAUIQuerySource@@@Z @ 0x1800E2F58
 * Callers:
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x18000E454 (--1CWRLExecuteCommandBase@@MEAA@XZ.c)
 *     ?SetAssocElement@CWRLExecuteCommandBase@@UEAAJPEAUIAssociationElement@@@Z @ 0x18003DFD0 (-SetAssocElement@CWRLExecuteCommandBase@@UEAAJPEAUIAssociationElement@@@Z.c)
 *     ??1CAssocShellVerbElement@@UEAA@XZ @ 0x180042DF0 (--1CAssocShellVerbElement@@UEAA@XZ.c)
 *     ??1CAssocProgidElement@@MEAA@XZ @ 0x180042EAC (--1CAssocProgidElement@@MEAA@XZ.c)
 *     ??1CExecuteCommandBase@@MEAA@XZ @ 0x180105F10 (--1CExecuteCommandBase@@MEAA@XZ.c)
 *     ?SetAssocElement@CExecuteCommandBase@@UEAAJPEAUIAssociationElement@@@Z @ 0x1801F19F0 (-SetAssocElement@CExecuteCommandBase@@UEAAJPEAUIAssociationElement@@@Z.c)
 *     ??1CAssocElement@@MEAA@XZ @ 0x18026C298 (--1CAssocElement@@MEAA@XZ.c)
 *     ??_GCAssocElement@@MEAAPEAXI@Z @ 0x18026C5E0 (--_GCAssocElement@@MEAAPEAXI@Z.c)
 *     ?_DefaultVerbSource@CAssocShellElement@@IEAAJPEAPEAUIQuerySource@@PEAPEAG@Z @ 0x18026FE44 (-_DefaultVerbSource@CAssocShellElement@@IEAAJPEAPEAUIQuerySource@@PEAPEAG@Z.c)
 * Callees:
 *     <none>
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
