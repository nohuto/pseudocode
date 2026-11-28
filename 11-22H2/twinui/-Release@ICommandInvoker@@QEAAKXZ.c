/*
 * XREFs of ?Release@ICommandInvoker@@QEAAKXZ @ 0x180367158
 * Callers:
 *     ??1SettingsButton@@UEAA@XZ @ 0x180366B94 (--1SettingsButton@@UEAA@XZ.c)
 *     ??4?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z @ 0x180366BDC (--4-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z.c)
 *     ??1AccountsSettingsButton@@UEAA@XZ @ 0x18036AC70 (--1AccountsSettingsButton@@UEAA@XZ.c)
 *     ??1AccountsCommandsLink@@UEAA@XZ @ 0x18036BABC (--1AccountsCommandsLink@@UEAA@XZ.c)
 *     ??1CAccountWidget@@MEAA@XZ @ 0x1803716DC (--1CAccountWidget@@MEAA@XZ.c)
 *     ?Attach@?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z @ 0x180372984 (-Attach@-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z.c)
 *     ??1CCommandWidget@@MEAA@XZ @ 0x1803734C0 (--1CCommandWidget@@MEAA@XZ.c)
 *     ??1CActionWidget@@MEAA@XZ @ 0x180434B3C (--1CActionWidget@@MEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ICommandInvoker::Release(ICommandInvoker *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    (*(void (__fastcall **)(ICommandInvoker *, __int64))(*(_QWORD *)this + 8LL))(this, 1LL);
  return v1;
}
