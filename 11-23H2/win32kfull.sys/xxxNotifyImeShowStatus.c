/*
 * XREFs of ?xxxNotifyImeShowStatus@@YAXPEAUtagWND@@@Z
 * Callers:
 *     ?xxxBroadcastImeShowStatusChange@@YAHPEAUtagWND@@H@Z
 *     ?xxxSetIMEShowStatus@@YAHHHPEAH@Z
 * Callees:
 *     ?xxxCheckImeShowStatus@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     ?xxxSendOpenStatusNotify@@YAXPEAUtagTHREADINFO@@PEAUtagIMEUI@@PEAUtagWND@@H@Z
 *     HMValidateHandleNoSecure
 *     unsafe_cast_fnid_or_class_to_PIMEWND
 */

void __fastcall xxxNotifyImeShowStatus(struct tagWND *a1)
{
  int v2; // r13d
  __int64 v3; // rdx
  ULONG64 *v4; // rsi
  __int64 v5; // r8
  PRKPROCESS **v6; // rdi
  ULONG64 v7; // rsi
  ULONG64 v8; // rax
  BOOL v9; // r15d
  struct tagWND *v10; // r14

  v2 = 0;
  if ( (*gpsi & 4) != 0 && *(char *)(*((_QWORD *)a1 + 5) + 20LL) >= 0 )
  {
    v4 = (ULONG64 *)unsafe_cast_fnid_or_class_to_PIMEWND(a1);
    if ( v4 )
    {
      v6 = (PRKPROCESS **)*((_QWORD *)a1 + 2);
      if ( v6 != (PRKPROCESS **)gptiCurrent )
      {
        KeAttachProcess(*v6[54]);
      }
      v7 = *v4;
      v8 = v7;
      if ( v7 >= MmUserProbeAddress )
      {
        v8 = MmUserProbeAddress;
      }
      v9 = (*(_DWORD *)(v8 + 44) & 0x20) != 0 && *(_DWORD *)(SGDGetUserSessionState(MmUserProbeAddress, v3, v5) + 13968);
      v10 = (struct tagWND *)HMValidateHandleNoSecure(*(_QWORD *)(v7 + 16), 1);
      if ( v10 || (v10 = *(struct tagWND **)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 440LL) + 120LL)) != 0LL )
      {
        v2 = 1;
        *(_DWORD *)(v7 + 44) ^= (*(_DWORD *)(v7 + 44) ^ v9) & 1;
      }
      if ( v6 != (PRKPROCESS **)gptiCurrent )
      {
        KeDetachProcess();
      }
      if ( v2 )
      {
        xxxSendOpenStatusNotify(v6, (struct tagIMEUI *)v7, v10, v9);
      }
      if ( *(char *)(*((_QWORD *)a1 + 5) + 20LL) >= 0 )
      {
        xxxCheckImeShowStatus(a1, 0LL);
      }
    }
  }
}
