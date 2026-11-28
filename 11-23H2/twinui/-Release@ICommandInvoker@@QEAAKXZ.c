/*
 * XREFs of ?Release@ICommandInvoker@@QEAAKXZ @ 0x180366BE8
 * Callers:
 *     ??1SettingsButton@@UEAA@XZ @ 0x180366624 (--1SettingsButton@@UEAA@XZ.c)
 *     ??4?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z @ 0x18036666C (--4-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z.c)
 *     ??1AccountsSettingsButton@@UEAA@XZ @ 0x18036A700 (--1AccountsSettingsButton@@UEAA@XZ.c)
 *     ??1AccountsCommandsLink@@UEAA@XZ @ 0x18036B54C (--1AccountsCommandsLink@@UEAA@XZ.c)
 *     ??1CAccountWidget@@MEAA@XZ @ 0x18037116C (--1CAccountWidget@@MEAA@XZ.c)
 *     ?Attach@?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z @ 0x180372414 (-Attach@-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z.c)
 *     ??1CCommandWidget@@MEAA@XZ @ 0x180372F50 (--1CCommandWidget@@MEAA@XZ.c)
 *     ??1CActionWidget@@MEAA@XZ @ 0x18043475C (--1CActionWidget@@MEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ICommandInvoker::Release(ICommandInvoker *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    (*(void (__fastcall **)(ICommandInvoker *, __int64))(*(_QWORD *)this + 8LL))(this, 1LL);
  return v1;
}
