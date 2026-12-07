/*
 * XREFs of ?xxxReportHotKeyToShell@@YAXPEAUtagWND@@_J_KPEAUHWND__@@W4ReportHotKeyHint@@@Z
 * Callers:
 *     ?xxxReportHotKey@@YAXPEBUtagHOTKEY@@_NPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?xxxReportWindowHotKey@@YAXPEBUtagHOTKEY@@PEAUtagWND@@W4ReportHotKeyHint@@@Z
 * Callees:
 *     ?ShellHotKey@NotifyShell@@YA_NPEBUtagWND@@_J_KW4SHELLHOTKEYADDITIONACTIONRESULT@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundffects@@@Z
 *     Feature_Servicing_HotKeyForegroundSwitchKbdFix__private_IsEnabledDeviceUsage
 *     HMValidateHandleNoSecure
 */

char __fastcall xxxReportHotKeyToShell(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  unsigned int v5; // edi
  const struct tagWND *v9; // rbp
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int16 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  char result; // al
  __int64 v18; // r8
  __int64 v19; // rdx
  __int128 v20; // [rsp+20h] [rbp-48h] BYREF
  __int64 v21; // [rsp+30h] [rbp-38h]
  __int128 v22; // [rsp+38h] [rbp-30h] BYREF
  __int64 v23; // [rsp+48h] [rbp-20h]

  v5 = 0;
  if ( a4 )
  {
    v9 = (const struct tagWND *)HMValidateHandleNoSecure(a4, 1);
    if ( v9 )
    {
      v21 = 0LL;
      v23 = 0LL;
      v20 = 0LL;
      v22 = 0LL;
      ThreadLock((__int64)a1, (__int64)&v20);
      ThreadLock((__int64)v9, (__int64)&v22);
      if ( (unsigned int)Feature_Servicing_HotKeyForegroundSwitchKbdFix__private_IsEnabledDeviceUsage() )
      {
        v13 = 1026;
        if ( (a5 & 2) != 0 && gpqForeground && (*(_BYTE *)(gpqForeground + 396LL) & 1) == 0 )
        {
          v13 = 1538;
        }
        if ( xxxSetForegroundWindowWithOptions(v9, 0x1Fu, v13, 0) )
        {
          v5 = 1;
        }
      }
      else
      {
        v5 = xxxSetForegroundWindow2((__int64)v9, 0LL, 2u) != 0;
      }
      ThreadUnlock1(v11, v10, v12);
      a1 = (__int64 *)ThreadUnlock1(v15, v14, v16);
    }
  }
  result = NotifyShell::ShellHotKey(a1, a2, a3, v5);
  if ( result )
  {
    if ( a1 )
    {
      v19 = a1[2];
    }
    else
    {
      v19 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(gptiCurrent + 464LL) + 328LL) + 16LL);
    }
    LOBYTE(v18) = a5 & 1;
    return CInputGlobals::SetPtiLastWoken(gpInputGlobals, v19, v18);
  }
  return result;
}
