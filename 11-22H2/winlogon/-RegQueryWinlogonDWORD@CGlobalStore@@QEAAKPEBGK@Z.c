/*
 * XREFs of ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z @ 0x14000B0E0
 * Callers:
 *     WinMain @ 0x14000DDD0 (WinMain.c)
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x140028358 (-Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z.c)
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x140041508 (-NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ.c)
 *     ?WLGeneric_No_Unlock_DisconnectedLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140085A00 (-WLGeneric_No_Unlock_DisconnectedLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14008F730 (-WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?FetchHKLMSoftwareWinlogon@CGlobalStore@@AEAAKXZ @ 0x140026420 (-FetchHKLMSoftwareWinlogon@CGlobalStore@@AEAAKXZ.c)
 */

__int64 __fastcall CGlobalStore::RegQueryWinlogonDWORD(CGlobalStore *this, const WCHAR *a2, unsigned int a3)
{
  bool v3; // zf
  __int64 result; // rax
  HKEY v8; // rcx
  DWORD cbData; // [rsp+50h] [rbp+8h] BYREF
  unsigned int Data; // [rsp+60h] [rbp+18h] BYREF
  DWORD Type; // [rsp+68h] [rbp+20h] BYREF

  v3 = *((_QWORD *)this + 23) == 0LL;
  result = a3;
  Data = a3;
  if ( v3 )
  {
    CGlobalStore::FetchHKLMSoftwareWinlogon(this);
    result = Data;
  }
  v8 = (HKEY)*((_QWORD *)this + 23);
  if ( v8 )
  {
    cbData = 4;
    v3 = RegQueryValueExW(v8, a2, 0LL, &Type, (LPBYTE)&Data, &cbData) == 0;
    result = Data;
    if ( v3 && Type != 4 )
      return a3;
  }
  return result;
}
