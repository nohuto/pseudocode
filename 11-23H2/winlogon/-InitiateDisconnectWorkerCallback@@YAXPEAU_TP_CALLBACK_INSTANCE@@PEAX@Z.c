/*
 * XREFs of ?InitiateDisconnectWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140084D40
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     UmsReportApplicationEvent @ 0x140038E84 (UmsReportApplicationEvent.c)
 */

void __fastcall InitiateDisconnectWorkerCallback(PTP_CALLBACK_INSTANCE a1, PVOID a2, __int64 a3)
{
  HANDLE v3; // rbx
  __int64 v4; // r8
  DWORD LastError; // [rsp+60h] [rbp+18h] BYREF

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 183LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  }
  LOBYTE(a3) = 1;
  if ( (unsigned __int8)WinStationDisconnect(0LL, 0xFFFFFFFFLL, a3) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 186LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
    }
  }
  else
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 184LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
    }
    v3 = RegisterEventSourceW(0LL, (LPCWSTR)L"Winlogon");
    if ( v3 )
    {
      UmsReportApplicationEvent(v3, 2u, v4, 0x80000FA7, 0, 4u, 0LL, &LastError);
      DeregisterEventSource(v3);
    }
    else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      GetLastError();
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 185LL, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
    }
  }
}
