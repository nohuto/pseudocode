/*
 * XREFs of ?IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ @ 0x140020FB0
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140029190 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002AFA0 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x1400144F0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14003E3D4 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 */

__int64 __fastcall CMachine::IsSiHostIntegrationEnabled(CMachine *this)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+40h] [rbp+8h] BYREF
  int v4; // [rsp+44h] [rbp+Ch]

  v4 = HIDWORD(this);
  v1 = 0;
  v3 = 0;
  CMachine::RegQueryDWORD(
    this,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    (const WCHAR *)L"EnableSiHostIntegration",
    0,
    (BYTE *)&v3);
  if ( v3 )
    return (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() != 0;
  return v1;
}
