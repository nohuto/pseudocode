/*
 * XREFs of ?GetPITRInterface@PITR@@YAJPEBGPEAPEAUIPITRBase@1@@Z
 * Callers:
 *     ?EvaluateSettingState@CPITRSingleton@DataModel@SystemSettings@@QEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ
 *     ?pGetGlobalLock@@YAPEAU_RTL_CRITICAL_SECTION@@XZ
 *     ?pIsFileMicrosoftTrusted@@YAJPEBGPEAH@Z
 *     ?PITRTelemetryInitialize@@YAJXZ
 *     ?PITRTelemetryLogInterfaceCreation@@YAXJK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     AllocateExpand
 */

__int64 __fastcall PITR::GetPITRInterface(PITR *this, const unsigned __int16 *a2, struct PITR::IPITRBase **a3)
{
  char *v4; // rbp
  DWORD TickCount; // r14d
  DWORD v6; // eax
  _RTL_CRITICAL_SECTION *GlobalLock; // r15
  WCHAR *Expand; // rax
  int IsFileMicrosoftTrusted; // esi
  DWORD LastError; // edi
  __int64 v12; // rbx
  struct tagLOG_PARTIAL_MSG *v13; // rax
  DWORD v14; // edi
  __int64 v15; // rbx
  struct tagLOG_PARTIAL_MSG *v16; // rax
  DWORD v17; // edi
  __int64 v18; // rbx
  struct tagLOG_PARTIAL_MSG *v19; // rax
  HMODULE Library; // rax
  signed int v21; // eax
  bool v22; // sf
  signed int v23; // eax
  DWORD v24; // edi
  __int64 v25; // rbx
  struct tagLOG_PARTIAL_MSG *v26; // rax
  HMODULE v27; // rax
  FARPROC ProcAddress; // rax
  signed int v29; // eax
  bool v30; // sf
  signed int v31; // eax
  DWORD v32; // edi
  __int64 v33; // rbx
  struct tagLOG_PARTIAL_MSG *v34; // rax
  DWORD v35; // edi
  __int64 v36; // rbx
  struct tagLOG_PARTIAL_MSG *v37; // rax
  DWORD v38; // eax
  HANDLE ProcessHeap; // rax
  __int64 v40; // [rsp+20h] [rbp-68h]
  __int64 v41; // [rsp+40h] [rbp-48h]
  __int64 v42; // [rsp+50h] [rbp-38h]
  PITR *v43; // [rsp+90h] [rbp+8h] BYREF

  v43 = this;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore>::GetImpl'::`2'::impl);
  v4 = 0LL;
  PITRTelemetryInitialize();
  TickCount = GetTickCount();
  if ( !a2 )
  {
    v6 = GetTickCount();
    PITRTelemetryLogInterfaceCreation(-2147024809, v6 - TickCount);
    return 2147942487LL;
  }
  GlobalLock = pGetGlobalLock();
  EnterCriticalSection(GlobalLock);
  v43 = 0LL;
  if ( ((unsigned __int8 (__fastcall *)(void ***, PITR **))g_PitrDll[7])(&g_PitrDll, &v43) )
  {
    Expand = AllocateExpand(L"%windir%\\System32\\OOBE\\PITR.dll");
    v4 = (char *)Expand;
    if ( !Expand )
    {
      IsFileMicrosoftTrusted = -2147024888;
LABEL_30:
      v38 = GetTickCount();
      PITRTelemetryLogInterfaceCreation(IsFileMicrosoftTrusted, v38 - TickCount);
      goto LABEL_31;
    }
    if ( GetFileAttributesW(Expand) == -1 )
    {
      IsFileMicrosoftTrusted = -2147023728;
      LastError = GetLastError();
      v12 = CurrentIP();
      v13 = ConstructPartialMsgW(0x2000000LL, "PITR::GetPITRInterface: %s not found. Error: 0x%08X", v4, -2147023728);
      LODWORD(v42) = 0;
      LODWORD(v41) = LastError;
      LODWORD(v40) = 471;
      WdsSetupLogMessageW(
        (__int64)v13,
        0LL,
        (__int64)L"D",
        0LL,
        v40,
        (__int64)L"base\\diagnosis\\srt\\pitr\\lib\\src\\pitr.cpp",
        (__int64)L"PITR::GetPITRInterface",
        v12,
        v41,
        0LL,
        v42);
      goto LABEL_30;
    }
    LODWORD(v43) = 0;
    IsFileMicrosoftTrusted = pIsFileMicrosoftTrusted((const unsigned __int16 *)v4, (int *)&v43);
    if ( IsFileMicrosoftTrusted < 0 )
    {
      v14 = GetLastError();
      v15 = CurrentIP();
      v16 = ConstructPartialMsgW(
              0x2000000LL,
              "PITR::GetPITRInterface: Failed to validate trust for %s. Error: 0x%08X",
              v4,
              IsFileMicrosoftTrusted);
      LODWORD(v42) = 0;
      LODWORD(v41) = v14;
      LODWORD(v40) = 482;
      WdsSetupLogMessageW(
        (__int64)v16,
        0LL,
        (__int64)L"D",
        0LL,
        v40,
        (__int64)L"base\\diagnosis\\srt\\pitr\\lib\\src\\pitr.cpp",
        (__int64)L"PITR::GetPITRInterface",
        v15,
        v41,
        0LL,
        v42);
      goto LABEL_30;
    }
    if ( !(_DWORD)v43 )
    {
      IsFileMicrosoftTrusted = -2147023106;
      v17 = GetLastError();
      v18 = CurrentIP();
      v19 = ConstructPartialMsgW(
              0x2000000LL,
              "PITR::GetPITRInterface: %s is not trusted. Error: 0x%08X",
              v4,
              -2147023106);
      LODWORD(v42) = 0;
      LODWORD(v41) = v17;
      LODWORD(v40) = 489;
      WdsSetupLogMessageW(
        (__int64)v19,
        0LL,
        (__int64)L"D",
        0LL,
        v40,
        (__int64)L"base\\diagnosis\\srt\\pitr\\lib\\src\\pitr.cpp",
        (__int64)L"PITR::GetPITRInterface",
        v18,
        v41,
        0LL,
        v42);
      goto LABEL_30;
    }
    Library = LoadLibraryExW((LPCWSTR)v4, 0LL, 8u);
    ((void (__fastcall *)(void ***, HMODULE))g_PitrDll[6])(&g_PitrDll, Library);
    v43 = 0LL;
    if ( ((unsigned __int8 (__fastcall *)(void ***, PITR **))g_PitrDll[7])(&g_PitrDll, &v43) )
    {
      v21 = GetLastError();
      v22 = v21 < 0;
      if ( v21 > 0 )
      {
        v22 = 1;
      }
      if ( v22 )
      {
        v23 = GetLastError();
        IsFileMicrosoftTrusted = v23;
        if ( v23 > 0 )
        {
          IsFileMicrosoftTrusted = (unsigned __int16)v23 | 0x80070000;
        }
      }
      else
      {
        IsFileMicrosoftTrusted = -2147467259;
      }
      v24 = GetLastError();
      v25 = CurrentIP();
      v26 = ConstructPartialMsgW(
              0x2000000LL,
              "PITR::GetPITRInterface: LoadLibraryEx failed for %s. Error: 0x%08X",
              v4,
              IsFileMicrosoftTrusted);
      LODWORD(v42) = 0;
      LODWORD(v41) = v24;
      LODWORD(v40) = 499;
      WdsSetupLogMessageW(
        (__int64)v26,
        0LL,
        (__int64)L"D",
        0LL,
        v40,
        (__int64)L"base\\diagnosis\\srt\\pitr\\lib\\src\\pitr.cpp",
        (__int64)L"PITR::GetPITRInterface",
        v25,
        v41,
        0LL,
        v42);
      goto LABEL_30;
    }
  }
  v27 = (HMODULE)((__int64 (__fastcall *)(void ***))g_PitrDll[4])(&g_PitrDll);
  ProcAddress = GetProcAddress(v27, "GetPITRInterface_Internal");
  if ( !ProcAddress )
  {
    v29 = GetLastError();
    v30 = v29 < 0;
    if ( v29 > 0 )
    {
      v30 = 1;
    }
    if ( v30 )
    {
      v31 = GetLastError();
      IsFileMicrosoftTrusted = v31;
      if ( v31 > 0 )
      {
        IsFileMicrosoftTrusted = (unsigned __int16)v31 | 0x80070000;
      }
    }
    else
    {
      IsFileMicrosoftTrusted = -2147467259;
    }
    v32 = GetLastError();
    v33 = CurrentIP();
    v34 = ConstructPartialMsgW(
            0x2000000LL,
            "PITR::GetPITRInterface: GetProcAddress failed for GetPITRInterface_Internal. Error: 0x%08X",
            IsFileMicrosoftTrusted);
    LODWORD(v42) = 0;
    LODWORD(v41) = v32;
    LODWORD(v40) = 509;
    WdsSetupLogMessageW(
      (__int64)v34,
      0LL,
      (__int64)L"D",
      0LL,
      v40,
      (__int64)L"base\\diagnosis\\srt\\pitr\\lib\\src\\pitr.cpp",
      (__int64)L"PITR::GetPITRInterface",
      v33,
      v41,
      0LL,
      v42);
    goto LABEL_30;
  }
  IsFileMicrosoftTrusted = ProcAddress(0LL, 1LL, a2);
  if ( IsFileMicrosoftTrusted < 0 )
  {
    v35 = GetLastError();
    v36 = CurrentIP();
    v37 = ConstructPartialMsgW(
            0x2000000LL,
            "PITR::GetPITRInterface: GetPITRInterface_Internal failed. Error: 0x%08X",
            IsFileMicrosoftTrusted);
    LODWORD(v42) = 0;
    LODWORD(v41) = v35;
    LODWORD(v40) = 517;
    WdsSetupLogMessageW(
      (__int64)v37,
      0LL,
      (__int64)L"D",
      0LL,
      v40,
      (__int64)L"base\\diagnosis\\srt\\pitr\\lib\\src\\pitr.cpp",
      (__int64)L"PITR::GetPITRInterface",
      v36,
      v41,
      0LL,
      v42);
    goto LABEL_30;
  }
LABEL_31:
  LeaveCriticalSection(GlobalLock);
  if ( v4 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v4);
  }
  return (unsigned int)IsFileMicrosoftTrusted;
}
