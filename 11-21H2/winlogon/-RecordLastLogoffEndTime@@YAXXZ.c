/*
 * XREFs of ?RecordLastLogoffEndTime@@YAXXZ @ 0x140037DF8
 * Callers:
 *     WinMain @ 0x140025F70 (WinMain.c)
 * Callees:
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     WPP_SF_SD @ 0x140067A90 (WPP_SF_SD.c)
 *     WPP_SF_SSD @ 0x140087BDC (WPP_SF_SSD.c)
 */

void RecordLastLogoffEndTime(void)
{
  LSTATUS v0; // eax
  LSTATUS v1; // eax
  CUser *v2; // rcx
  int v3; // edx
  const WCHAR *v4; // r9
  DWORD cbData[2]; // [rsp+28h] [rbp-21h]
  HKEY hKey; // [rsp+30h] [rbp-19h] BYREF
  unsigned int v7; // [rsp+38h] [rbp-11h]
  LARGE_INTEGER PerformanceCount; // [rsp+40h] [rbp-9h] BYREF
  __int64 v9; // [rsp+48h] [rbp-1h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp+7h] BYREF
  void *v11; // [rsp+60h] [rbp+17h] BYREF
  int v12; // [rsp+68h] [rbp+1Fh]
  int v13; // [rsp+6Ch] [rbp+23h]
  void *v14; // [rsp+70h] [rbp+27h]
  int v15; // [rsp+78h] [rbp+2Fh]
  int v16; // [rsp+7Ch] [rbp+33h]
  __int64 *v17; // [rsp+80h] [rbp+37h]
  int v18; // [rsp+88h] [rbp+3Fh]
  int v19; // [rsp+8Ch] [rbp+43h]

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 58LL, &WPP_8900970356fb3b7b000f4a7b0d00fed3_Traceguids);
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
      v1 = RegSetValueExW(hKey, L"LastLogOffEndTimePerfCounter", 0, 0xBu, (const BYTE *)&PerformanceCount, 8u);
      if ( v1 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          cbData[0] = v1;
          WPP_SF_SSD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            61,
            (unsigned int)&WPP_8900970356fb3b7b000f4a7b0d00fed3_Traceguids,
            (unsigned int)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            (__int64)L"LastLogOffEndTimePerfCounter",
            *(_QWORD *)cbData);
        }
      }
      else if ( (unsigned int)dword_1400C6190 > 5
             && (qword_1400C61A0 & 0x400000000000LL) != 0
             && (qword_1400C61A8 & 0x400000000000LL) == qword_1400C61A8 )
      {
        v19 = 0;
        v17 = &v9;
        *(_DWORD *)&EventDescriptor.Level = 5;
        v11 = off_1400C6198;
        EventDescriptor.Keyword = 0x400000000000LL;
        v9 = 0x1000000LL;
        v18 = 8;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        v12 = *(unsigned __int16 *)off_1400C6198;
        v14 = &unk_1400AF1B7;
        v13 = 2;
        v15 = 56;
        v16 = 1;
        v7 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&v11);
      }
      goto LABEL_12;
    }
    LOBYTE(v0) = GetLastError();
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
LABEL_12:
      if ( hKey )
        RegCloseKey(hKey);
      return;
    }
    v3 = 60;
    v4 = L"LastLogOffEndTimePerfCounter";
LABEL_19:
    WPP_SF_SD(*((_QWORD *)v2 + 2), v3, (unsigned int)&WPP_8900970356fb3b7b000f4a7b0d00fed3_Traceguids, (_DWORD)v4, v0);
    goto LABEL_12;
  }
  hKey = 0LL;
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v3 = 59;
    v4 = L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon";
    goto LABEL_19;
  }
}
