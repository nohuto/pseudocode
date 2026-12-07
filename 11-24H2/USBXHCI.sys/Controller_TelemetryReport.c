/*
 * XREFs of Controller_TelemetryReport
 * Callers:
 *     Controller_TelemetryReportWorker
 * Callees:
 *     __security_check_cookie
 *     Controller_TelemetryAddControllerData
 *     Controller_TelemetryOkToGenerateReport
 *     Controller_TelemetryUpdateSubmitReportSuccess
 *     RtlStringCchPrintfA
 *     TelemetryData_CreateReport
 *     TelemetryData_InsertTriageDataBlock
 *     TelemetryData_SubmitReport
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

void __fastcall Controller_TelemetryReport(__int64 a1, __int64 a2, __int64 a3, const void **a4, unsigned int a5)
{
  int v6; // r8d
  __int64 v9; // rax
  bool v10; // zf
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 *Report; // rax
  __int64 v14; // rbx
  unsigned int i; // r15d
  __int64 v16; // r14
  int v17; // ecx
  char v18[8]; // [rsp+28h] [rbp-69h]
  ULONG OutBufferLength; // [rsp+30h] [rbp-61h] BYREF
  ULONG v20; // [rsp+34h] [rbp-5Dh] BYREF
  PVOID OutBuffer; // [rsp+38h] [rbp-59h] BYREF
  PVOID v22; // [rsp+40h] [rbp-51h] BYREF
  char pszDest[8]; // [rsp+50h] [rbp-41h] BYREF
  char v24[8]; // [rsp+58h] [rbp-39h] BYREF
  __int128 v25; // [rsp+60h] [rbp-31h]
  __int64 v26; // [rsp+70h] [rbp-21h]
  __int64 v27; // [rsp+78h] [rbp-19h]
  __int64 v28; // [rsp+80h] [rbp-11h]
  __int64 v29; // [rsp+88h] [rbp-9h]
  GUID Guid; // [rsp+90h] [rbp-1h] BYREF

  v22 = 0LL;
  v6 = *(_DWORD *)(a3 + 16);
  v20 = 0;
  OutBuffer = 0LL;
  OutBufferLength = 0;
  Guid = 0LL;
  if ( Controller_TelemetryOkToGenerateReport((_QWORD *)a1, a2, v6) )
  {
    v9 = *(_QWORD *)(a3 + 40);
    *(_QWORD *)pszDest = 0LL;
    *(_QWORD *)v24 = 0LL;
    v10 = *(_DWORD *)(a1 + 644) == 1;
    v27 = v9;
    v28 = *(_QWORD *)(a3 + 48);
    v29 = *(_QWORD *)(a3 + 56);
    v25 = 0LL;
    v26 = a1;
    if ( v10 )
    {
      RtlStringCchPrintfA(pszDest, 5uLL, "%04X", *(unsigned __int16 *)(a1 + 648));
      RtlStringCchPrintfA(&pszDest[5], 5uLL, "%04X", *(unsigned __int16 *)(a1 + 652));
      RtlStringCchPrintfA(&v24[2], 5uLL, "%02X", *(unsigned __int8 *)(a1 + 656));
    }
    else
    {
      RtlStringCchPrintfA(pszDest, 5uLL, "%s", (const char *)(a1 + 704));
      RtlStringCchPrintfA(&pszDest[5], 5uLL, "%s", (const char *)(a1 + 709));
      RtlStringCchPrintfA(&v24[2], 5uLL, "%s", (const char *)(a1 + 714));
    }
    RtlStringCchPrintfA(&v24[7], 0x11uLL, "%I64X", *(_QWORD *)(a1 + 728));
    Report = (__int64 *)TelemetryData_CreateReport(
                          v12,
                          v11,
                          *(unsigned int *)(a3 + 16),
                          (__int64)pszDest,
                          *(_QWORD *)(a3 + 24),
                          *(_QWORD *)(a3 + 32));
    v14 = (__int64)Report;
    if ( Report )
    {
      if ( (int)TelemetryData_InsertTriageDataBlock(Report, pszDest, 0x40u) >= 0
        && (int)TelemetryData_InsertTriageDataBlock((__int64 *)v14, &g_UsbXhciDriverObject, 8u) >= 0
        && (!g_UsbXhciDriverObject
         || (int)TelemetryData_InsertTriageDataBlock((__int64 *)v14, g_UsbXhciDriverObject, 0x150u) >= 0) )
      {
        Controller_TelemetryAddControllerData(a1, (__int64 *)v14);
        if ( (int)TelemetryData_InsertTriageDataBlock((__int64 *)v14, &WPP_GLOBAL_Control, 8u) >= 0
          && (!WPP_GLOBAL_Control
           || (int)TelemetryData_InsertTriageDataBlock((__int64 *)v14, WPP_GLOBAL_Control, 0x50u) >= 0)
          && imp_WppRecorderDumpLiveDriverData(WPP_GLOBAL_Control, &OutBuffer, &OutBufferLength, &Guid) >= 0
          && (!OutBuffer || (int)TelemetryData_InsertTriageDataBlock((__int64 *)v14, OutBuffer, OutBufferLength) >= 0) )
        {
          for ( i = 0; i < a5; ++a4 )
          {
            if ( (int)TelemetryData_InsertTriageDataBlock((__int64 *)v14, *a4, 0x150u) < 0 )
            {
              break;
            }
            v16 = *((_QWORD *)*a4 + 8);
            if ( v16 )
            {
              if ( *(_QWORD *)(v16 + 8) == a1
                && ((int)TelemetryData_InsertTriageDataBlock((__int64 *)v14, *((const void **)*a4 + 8), 0x68u) < 0
                 || imp_WppRecorderLogDumpLiveData(WPP_GLOBAL_Control, *(RECORDER_LOG *)(v16 + 16), &v22, &v20, &Guid) < 0
                 || (int)TelemetryData_InsertTriageDataBlock((__int64 *)v14, v22, v20) < 0) )
              {
                break;
              }
            }
            ++i;
          }
          v17 = TelemetryData_SubmitReport(v14);
          if ( v17 >= 0 )
          {
            Controller_TelemetryUpdateSubmitReportSuccess((_QWORD *)a1, *(_DWORD *)(a3 + 16));
          }
          else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v18 = v17;
            WPP_RECORDER_SF_d(
              *(PVOID *)(a1 + 72),
              2u,
              4u,
              0x10Fu,
              (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
              *(_QWORD *)v18);
          }
        }
      }
      if ( *(_DWORD *)(v14 + 8) )
      {
        ExFreePoolWithTag(*(PVOID *)v14, 'taDT');
        *(_QWORD *)v14 = 0LL;
        *(_DWORD *)(v14 + 8) = 0;
      }
      ExFreePoolWithTag((PVOID)v14, 'taDT');
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 2u, 4u, 0x10Eu, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids);
    }
  }
}
