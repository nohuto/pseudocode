/*
 * XREFs of ?RecordLastLogoffEndTime@@YAXXZ
 * Callers:
 *     WinMain
 * Callees:
 *     __security_check_cookie
 *     WLGetTSActivityId
 *     WPP_SF_
 *     WPP_SF_SD
 *     WPP_SF_SSD
 */

void RecordLastLogoffEndTime(void)
{
  DWORD LastError; // eax
  CUser *v1; // rcx
  unsigned __int16 v2; // dx
  const WCHAR *v3; // r9
  LSTATUS v4; // eax
  PHKEY phkResult; // [rsp+20h] [rbp-39h]
  DWORD cbData[2]; // [rsp+28h] [rbp-31h]
  HKEY hKey; // [rsp+30h] [rbp-29h] BYREF
  unsigned int v8; // [rsp+38h] [rbp-21h]
  LARGE_INTEGER PerformanceCount; // [rsp+40h] [rbp-19h] BYREF
  __int64 v10; // [rsp+48h] [rbp-11h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-9h] BYREF
  GUID ActivityId; // [rsp+60h] [rbp+7h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+70h] [rbp+17h] BYREF
  void *v14; // [rsp+80h] [rbp+27h]
  int v15; // [rsp+88h] [rbp+2Fh]
  int v16; // [rsp+8Ch] [rbp+33h]
  __int64 *v17; // [rsp+90h] [rbp+37h]
  int v18; // [rsp+98h] [rbp+3Fh]
  int v19; // [rsp+9Ch] [rbp+43h]

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Bu, (__int64)&WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids);
  }
  LastError = RegOpenKeyExW(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                0,
                0x20006u,
                &hKey);
  if ( !LastError )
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
            0x3Eu,
            (__int64)&WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids,
            (const char *)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            (const char *)L"LastLogOffEndTimePerfCounter",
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
          v19 = 0;
          v17 = &v10;
          *(_DWORD *)&EventDescriptor.Level = 5;
          UserData.Ptr = (ULONGLONG)EventInformation;
          EventDescriptor.Keyword = 0x400000000000LL;
          v10 = 0x1000000LL;
          v18 = 8;
          *(_DWORD *)&EventDescriptor.Id = 184549376;
          UserData.Size = *(unsigned __int16 *)EventInformation;
          v14 = &unk_1400C7053;
          UserData.Reserved = 2;
          v15 = 56;
          v16 = 1;
          v8 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          EtwEventWriteTransfer(RegHandle, &EventDescriptor, &ActivityId, 0LL, 3u, &UserData);
        }
      }
      goto LABEL_25;
    }
    LastError = GetLastError();
    v1 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
LABEL_25:
      if ( hKey )
      {
        RegCloseKey(hKey);
      }
      return;
    }
    v2 = 61;
    v3 = L"LastLogOffEndTimePerfCounter";
LABEL_10:
    LODWORD(phkResult) = LastError;
    WPP_SF_SD(
      *((_QWORD *)v1 + 2),
      v2,
      (__int64)&WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids,
      (const char *)v3,
      phkResult);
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
