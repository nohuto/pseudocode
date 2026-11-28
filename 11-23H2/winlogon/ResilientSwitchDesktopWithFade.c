/*
 * XREFs of ResilientSwitchDesktopWithFade @ 0x14003E378
 * Callers:
 *     CreatePrimaryTerminal @ 0x14003E488 (CreatePrimaryTerminal.c)
 * Callees:
 *     WPP_SF_ll @ 0x14003A098 (WPP_SF_ll.c)
 *     WPP_SF_d @ 0x14003DE78 (WPP_SF_d_ea_14003DE78.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400B3CC8 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall ResilientSwitchDesktopWithFade(HDESK hDesktop, int a2, unsigned int a3, unsigned int a4)
{
  unsigned int v4; // ebx
  unsigned int v5; // edi
  bool v8; // r12
  DWORD v9; // esi
  unsigned int v10; // r14d
  DWORD v11; // r13d
  DWORD LastError; // edi
  __int64 v14; // rcx
  int ThreadInformation; // [rsp+80h] [rbp+18h] BYREF
  unsigned int v18; // [rsp+88h] [rbp+20h]

  v18 = a4;
  v4 = 0;
  ThreadInformation = 1;
  v5 = a4;
  v8 = NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadStrongerBadHandleChecks, &ThreadInformation, 4u) == 0;
  v9 = 0;
  while ( 1 )
  {
    v10 = v4;
    v11 = v9;
    if ( a3 ? SwitchDesktopWithFade(hDesktop, a3, v5) : SwitchDesktop(hDesktop) )
      break;
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_ll(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, (__int64)&WPP_ff6d55ae757c3f850ad3aa9ae93a9c76_Traceguids);
    }
    if ( v4 >= 0xA && !a2 )
      goto LABEL_6;
    v9 += 100;
    if ( v4 >= 0xA )
      v9 = v11;
    Sleep(v9);
    v5 = v18;
    ++v4;
    if ( v10 >= 0xA )
      v4 = v10;
  }
  LastError = 0;
LABEL_6:
  if ( v8 )
  {
    ThreadInformation = 0;
    if ( NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadStrongerBadHandleChecks, &ThreadInformation, 4u) )
      MicrosoftTelemetryAssertTriggeredNoArgs(v14);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, (__int64)&WPP_ff6d55ae757c3f850ad3aa9ae93a9c76_Traceguids);
    }
  }
  return LastError;
}
