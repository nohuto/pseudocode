/*
 * XREFs of PopNotifyConsoleUserPresent
 * Callers:
 *     NtSetThreadExecutionState
 *     PopSessionWinlogonNotification
 *     PopSetSystemAwayMode
 *     PopUserPresentSetWorker
 * Callees:
 *     PopInvokeWin32Callout
 *     RtlGetActiveConsoleId
 *     TtmIsEnabled
 *     TtmNotifyConsoleUserPresent
 */

void __fastcall PopNotifyConsoleUserPresent(char a1, unsigned int a2)
{
  unsigned int v4; // ebx
  int v5; // [rsp+20h] [rbp-30h] BYREF
  char v6; // [rsp+24h] [rbp-2Ch]
  __int16 v7; // [rsp+25h] [rbp-2Bh]
  char v8; // [rsp+27h] [rbp-29h]
  int v9; // [rsp+28h] [rbp-28h]
  int v10; // [rsp+2Ch] [rbp-24h]
  int *v11; // [rsp+30h] [rbp-20h]
  int v12; // [rsp+38h] [rbp-18h]
  int v13; // [rsp+3Ch] [rbp-14h]
  __int64 v14; // [rsp+40h] [rbp-10h]
  ULONG ActiveConsoleId; // [rsp+80h] [rbp+30h] BYREF
  int v16; // [rsp+88h] [rbp+38h] BYREF
  unsigned int v17; // [rsp+8Ch] [rbp+3Ch]

  v7 = 0;
  v8 = 0;
  v10 = 0;
  v13 = 0;
  v16 = 0;
  LOBYTE(v17) = 0;
  if ( PsWin32CalloutsEstablished )
  {
    ActiveConsoleId = RtlGetActiveConsoleId();
    v4 = ActiveConsoleId;
    if ( ActiveConsoleId != -1 )
    {
      if ( TtmIsEnabled() )
      {
        TtmNotifyConsoleUserPresent(v4, a2);
      }
      else
      {
        LOBYTE(v16) = a1;
        v5 = 1;
        v11 = &v16;
        v17 = a2;
        v6 = 0;
        v9 = 8;
        v12 = 0;
        v14 = 0LL;
        PopInvokeWin32Callout(5, (__int64)&v5, 1, &ActiveConsoleId);
      }
    }
  }
}
