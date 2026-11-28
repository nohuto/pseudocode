/*
 * XREFs of ??$SafeRelease@UIQuerySource@@@@YAXPEAPEAUIQuerySource@@@Z @ 0x18002BDDC
 * Callers:
 *     ??1CAssocShellElement@@MEAA@XZ @ 0x18002A354 (--1CAssocShellElement@@MEAA@XZ.c)
 *     ??1CAssocShellVerbElement@@UEAA@XZ @ 0x18002A3D8 (--1CAssocShellVerbElement@@UEAA@XZ.c)
 *     ??1CAssocProgidElement@@MEAA@XZ @ 0x18002BD70 (--1CAssocProgidElement@@MEAA@XZ.c)
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x18004AD50 (--1CWRLExecuteCommandBase@@MEAA@XZ.c)
 *     ?SetAssocElement@CWRLExecuteCommandBase@@UEAAJPEAUIAssociationElement@@@Z @ 0x18006D410 (-SetAssocElement@CWRLExecuteCommandBase@@UEAAJPEAUIAssociationElement@@@Z.c)
 *     ?_DefaultVerbSource@CAssocShellElement@@IEAAJPEAPEAUIQuerySource@@PEAPEAG@Z @ 0x1801A3A3E (-_DefaultVerbSource@CAssocShellElement@@IEAAJPEAPEAUIQuerySource@@PEAPEAG@Z.c)
 *     ??1CExecuteCommandBase@@MEAA@XZ @ 0x180252710 (--1CExecuteCommandBase@@MEAA@XZ.c)
 *     ?SetAssocElement@CExecuteCommandBase@@UEAAJPEAUIAssociationElement@@@Z @ 0x180252D40 (-SetAssocElement@CExecuteCommandBase@@UEAAJPEAUIAssociationElement@@@Z.c)
 *     ??1CAssocElement@@MEAA@XZ @ 0x1802AF2A4 (--1CAssocElement@@MEAA@XZ.c)
 *     ??_GCAssocElement@@MEAAPEAXI@Z @ 0x1802AF890 (--_GCAssocElement@@MEAAPEAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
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
