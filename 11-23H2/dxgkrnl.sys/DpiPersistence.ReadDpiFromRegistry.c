/*
 * XREFs of ?ReadDpiFromRegistry@DpiPersistence@@YAJAEBU_LUID@@IHPEAK@Z
 * Callers:
 *     DxgkGetDpiOverrideForSource
 *     DxgkUpdateGdiInfo
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?AllocateMonitorSetIdFromAdapterSource@DpiPersistence@@YAJAEBU_LUID@@IPEAU_UNICODE_STRING@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?GetUserRegistryPath@DXGSESSIONDATA@@QEAAPEAU_UNICODE_STRING@@G@Z
 *     ?OpenRegistrySubkey@@YAJPEAPEAXKPEAXAEBU_UNICODE_STRING@@PEAK@Z
 *     ?WriteDwordToParticularRegValue@DpiPersistence@@YAJAEBU_UNICODE_STRING@@00QEBGK@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DpiPersistence::ReadDpiFromRegistry(
        struct _LUID *this,
        const struct _LUID *a2,
        int a3,
        struct _UNICODE_STRING *a4)
{
  DXGSESSIONDATA *v5; // rbx
  __int64 v7; // rdi
  __int64 v8; // rcx
  DXGSESSIONMGR *v9; // rbx
  unsigned int CurrentProcessSessionId; // eax
  DXGSESSIONDATA *SessionDataForSpecifiedSession; // rax
  DXGSESSIONDATA *v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rcx
  const WCHAR *v15; // rdx
  NTSTATUS v16; // eax
  HANDLE v17; // r8
  NTSTATUS v18; // eax
  UNICODE_STRING *UserRegistryPath; // rax
  HANDLE v21; // r8
  NTSTATUS v22; // eax
  const WCHAR *v23; // rdx
  NTSTATUS v24; // eax
  unsigned int v25; // eax
  __int64 v26; // rcx
  unsigned int v27; // eax
  const struct _UNICODE_STRING *v28; // r9
  const unsigned __int16 *Environment; // [rsp+20h] [rbp-B9h]
  HANDLE KeyHandle; // [rsp+50h] [rbp-89h] BYREF
  HANDLE v31; // [rsp+58h] [rbp-81h] BYREF
  UNICODE_STRING v32; // [rsp+60h] [rbp-79h] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-69h] BYREF
  struct _UNICODE_STRING v34; // [rsp+80h] [rbp-59h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+90h] [rbp-49h] BYREF
  __int64 v36; // [rsp+C8h] [rbp-11h]
  int v37; // [rsp+D0h] [rbp-9h]
  __int128 v38; // [rsp+D8h] [rbp-1h]
  __int128 v39; // [rsp+E8h] [rbp+Fh]
  __int64 v40; // [rsp+F8h] [rbp+1Fh]
  int v41; // [rsp+150h] [rbp+77h] BYREF
  HANDLE Handle; // [rsp+158h] [rbp+7Fh] BYREF

  v41 = 0;
  *(_DWORD *)&a4->Length = 0;
  Handle = 0LL;
  v34 = 0LL;
  KeyHandle = 0LL;
  v5 = 0LL;
  v31 = 0LL;
  DestinationString = 0LL;
  v32 = 0LL;
  LODWORD(v7) = DpiPersistence::AllocateMonitorSetIdFromAdapterSource(this, a2, &v34, a4);
  if ( (int)v7 < 0 )
  {
    goto LABEL_14;
  }
  v9 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
  if ( !v9 )
  {
    v5 = 0LL;
    goto LABEL_38;
  }
  CurrentProcessSessionId = PsGetCurrentProcessSessionId(v8);
  SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(v9, CurrentProcessSessionId);
  v12 = SessionDataForSpecifiedSession;
  v5 = SessionDataForSpecifiedSession;
  if ( !SessionDataForSpecifiedSession )
  {
LABEL_38:
    v25 = PsGetCurrentProcessSessionId(v8);
    LODWORD(v7) = -1073741811;
    WdLogSingleEntry2(2LL, v25, -1073741811LL);
    v27 = PsGetCurrentProcessSessionId(v26);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Current session does not have session data in session 0x%I64x, returning 0x%I64x.",
      v27,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_16;
  }
  if ( DXGSESSIONDATA::GetUserRegistryPath(SessionDataForSpecifiedSession, 0)->Buffer )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v13) + 24) = 863LL;
    UserRegistryPath = DXGSESSIONDATA::GetUserRegistryPath(v12, 0);
    v15 = L"Control Panel\\Desktop\\PerMonitorSettings\\";
    DestinationString = *UserRegistryPath;
  }
  else
  {
    if ( DXGSESSIONDATA::GetUserRegistryPath(v5, 0)->Length )
    {
      WdLogSingleEntry1(1LL, 854LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pDxgSessionData->GetUserRegistryPath()->Length == 0",
        854LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v14) + 24) = 855LL;
    RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System");
    v15 = L"CurrentControlSet\\Control\\GraphicsDrivers\\ScaleFactors";
  }
  RtlInitUnicodeString(&v32, v15);
  v16 = OpenRegistrySubkey(&Handle, 0xF003Fu, 0LL, &DestinationString, 0LL);
  v7 = v16;
  if ( v16 < 0 )
  {
    WdLogSingleEntry1(2LL, v16);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Unable to open HKey root handle (Status = 0x%I64x)",
      v7,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  else
  {
    v17 = Handle;
    if ( !Handle )
    {
      WdLogSingleEntry1(1LL, 883LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"HKeyRootHandle", 883LL, 0LL, 0LL, 0LL, 0LL);
      v17 = Handle;
    }
    v18 = OpenRegistrySubkey(&KeyHandle, 0xF003Fu, v17, &v32, 0LL);
    v7 = v18;
    if ( v18 >= 0 )
    {
      v21 = KeyHandle;
      if ( !KeyHandle )
      {
        WdLogSingleEntry1(1LL, 899LL);
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"PerMonSettingsKeyHandle", 899LL, 0LL, 0LL, 0LL, 0LL);
        v21 = KeyHandle;
      }
      v22 = OpenRegistrySubkey(&v31, 0xF003Fu, v21, &v34, 0LL);
      v7 = v22;
      if ( v22 >= 0 )
      {
        v23 = (const WCHAR *)v31;
        if ( !v31 )
        {
          WdLogSingleEntry1(1LL, 915LL);
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"MonitorIdKeyHandle", 915LL, 0LL, 0LL, 0LL, 0LL);
          v23 = (const WCHAR *)v31;
        }
        QueryTable.QueryRoutine = 0LL;
        QueryTable.Flags = 288;
        QueryTable.Name = (PWSTR)L"DpiValue";
        QueryTable.EntryContext = a4;
        QueryTable.DefaultData = &v41;
        QueryTable.DefaultType = 67108868;
        v40 = 0LL;
        QueryTable.DefaultLength = 4;
        v36 = 0LL;
        v37 = 0;
        v38 = 0LL;
        v39 = 0LL;
        v24 = RtlQueryRegistryValuesEx(0x40000000u, v23, &QueryTable, 0LL, 0LL);
        v7 = v24;
        v5 = v12;
        if ( v24 < 0 )
        {
          WdLogSingleEntry1(2LL, v24);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Unable to read registry values. (Status = 0x%I64x, SubKeyHandle2 = 0x%I64x, QueryTable = 0x%I64x)",
            v7,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        goto LABEL_14;
      }
    }
    WdLogSingleEntry1(4LL, v7);
  }
  v5 = v12;
LABEL_14:
  if ( (_DWORD)v7 == -1073741772 )
  {
    LODWORD(v7) = 0;
    *(_DWORD *)&a4->Length = v41;
  }
LABEL_16:
  if ( a3 && (int)v7 >= 0 && v5 && DXGSESSIONDATA::GetUserRegistryPath(v5, 0)->Buffer )
  {
    RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System");
    RtlInitUnicodeString(&v32, L"CurrentControlSet\\Control\\GraphicsDrivers\\ScaleFactors");
    LODWORD(Environment) = *(_DWORD *)&a4->Length;
    DpiPersistence::WriteDwordToParticularRegValue(&DestinationString, &v32, &v34, v28, Environment);
  }
  operator delete(v34.Buffer);
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( v31 )
  {
    ZwClose(v31);
  }
  return (unsigned int)v7;
}
