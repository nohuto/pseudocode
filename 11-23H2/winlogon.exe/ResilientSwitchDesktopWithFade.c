/*
 * XREFs of ResilientSwitchDesktopWithFade
 * Callers:
 *     CreatePrimaryTerminal
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 *     WPP_SF_d
 *     WPP_SF_ll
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
  NTSTATUS v14; // ebx
  __int64 v16; // [rsp+20h] [rbp-48h]
  int ThreadInformation; // [rsp+80h] [rbp+18h] BYREF
  unsigned int v19; // [rsp+88h] [rbp+20h]

  v19 = a4;
  v4 = 0;
  ThreadInformation = 1;
  v5 = a4;
  v8 = NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadStrongerBadHandleChecks, &ThreadInformation, 4u) == 0;
  v9 = 0;
  while ( 1 )
  {
    v10 = v4;
    v11 = v9;
    if ( a3 ? SwitchDesktopWithFade((__int64)hDesktop, a3, v5) : SwitchDesktop(hDesktop) )
    {
      break;
    }
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LODWORD(v16) = a3;
      WPP_SF_ll(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        (__int64)&WPP_ff6d55ae757c3f850ad3aa9ae93a9c76_Traceguids,
        LastError,
        v16);
    }
    if ( v4 >= 0xA && !a2 )
    {
      goto LABEL_6;
    }
    v9 += 100;
    if ( v4 >= 0xA )
    {
      v9 = v11;
    }
    Sleep(v9);
    v5 = v19;
    ++v4;
    if ( v10 >= 0xA )
    {
      v4 = v10;
    }
  }
  LastError = 0;
LABEL_6:
  if ( v8 )
  {
    ThreadInformation = 0;
    v14 = NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadStrongerBadHandleChecks, &ThreadInformation, 4u);
    if ( v14 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        (__int64)&WPP_ff6d55ae757c3f850ad3aa9ae93a9c76_Traceguids,
        v14);
    }
  }
  return LastError;
}
