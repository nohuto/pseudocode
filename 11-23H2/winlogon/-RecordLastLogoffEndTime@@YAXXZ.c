/*
 * XREFs of ?RecordLastLogoffEndTime@@YAXXZ @ 0x1400381AC
 * Callers:
 *     WinMain @ 0x14000DDE0 (WinMain.c)
 * Callees:
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     WLGetTSActivityId @ 0x1400460E0 (WLGetTSActivityId.c)
 *     WPP_SF_SD @ 0x14007FCB0 (WPP_SF_SD.c)
 *     WPP_SF_SSD @ 0x14009F478 (WPP_SF_SSD.c)
 */

void RecordLastLogoffEndTime(void)
{
  LSTATUS v0; // eax
  CUser *v1; // rcx
  int v2; // edx
  const WCHAR *v3; // r9
  LSTATUS v4; // eax
  DWORD cbData[2]; // [rsp+28h] [rbp-31h]
  HKEY hKey; // [rsp+30h] [rbp-29h] BYREF
  unsigned int v7; // [rsp+38h] [rbp-21h]
  LARGE_INTEGER PerformanceCount; // [rsp+40h] [rbp-19h] BYREF
  __int64 v9; // [rsp+48h] [rbp-11h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-9h] BYREF
  GUID ActivityId; // [rsp+60h] [rbp+7h] BYREF
  PVOID v12; // [rsp+70h] [rbp+17h] BYREF
  int v13; // [rsp+78h] [rbp+1Fh]
  int v14; // [rsp+7Ch] [rbp+23h]
  void *v15; // [rsp+80h] [rbp+27h]
  int v16; // [rsp+88h] [rbp+2Fh]
  int v17; // [rsp+8Ch] [rbp+33h]
  __int64 *v18; // [rsp+90h] [rbp+37h]
  int v19; // [rsp+98h] [rbp+3Fh]
  int v20; // [rsp+9Ch] [rbp+43h]

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 59LL, (__int64)&WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids);
  }
  v0 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
         0,
         0x20006u,
         &hKey);
  if ( !v0 )
  {
    if ( QueryPerformanceCounter(&PerformanceCount) )
    {
      v4 = RegSetValueExW(hKey, L"LastLogOffEndTimePerfCounter", 0, 0xBu, (const BYTE *)&PerformanceCount, 8u);
      if ( v4 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          cbData[0] = v4;
          WPP_SF_SSD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            62,
            (unsigned int)&WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids,
            (unsigned int)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            (__int64)L"LastLogOffEndTimePerfCounter",
            *(_QWORD *)cbData);
        }
      }
      else
      {
        WLGetTSActivityId(&ActivityId);
        if ( (unsigned int)dword_1400DE788 > 5
          && (qword_1400DE798 & 0x400000000000LL) != 0
          && (qword_1400DE7A0 & 0x400000000000LL) == qword_1400DE7A0 )
        {
          v20 = 0;
          v18 = &v9;
          *(_DWORD *)&EventDescriptor.Level = 5;
          v12 = EventInformation;
          EventDescriptor.Keyword = 0x400000000000LL;
          v9 = 0x1000000LL;
          v19 = 8;
          *(_DWORD *)&EventDescriptor.Id = 184549376;
          v13 = *(unsigned __int16 *)EventInformation;
          v15 = &unk_1400C7053;
          v14 = 2;
          v16 = 56;
          v17 = 1;
          v7 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          EtwEventWriteTransfer(RegHandle, &EventDescriptor, &ActivityId, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&v12);
        }
      }
      goto LABEL_25;
    }
    LOBYTE(v0) = GetLastError();
    v1 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
LABEL_25:
      if ( hKey )
        RegCloseKey(hKey);
      return;
    }
    v2 = 61;
    v3 = L"LastLogOffEndTimePerfCounter";
LABEL_10:
    WPP_SF_SD(*((_QWORD *)v1 + 2), v2, (unsigned int)&WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids, (_DWORD)v3, v0);
    goto LABEL_25;
  }
  hKey = 0LL;
  v1 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v2 = 60;
    v3 = L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon";
    goto LABEL_10;
  }
}
