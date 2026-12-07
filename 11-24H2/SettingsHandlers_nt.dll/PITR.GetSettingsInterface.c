/*
 * XREFs of ?GetSettingsInterface@PITR@@YAJPEAUIPITRBase@1@PEAPEAUIPITRSettings@1@@Z
 * Callers:
 *     ?EvaluateSettingState@CPITRSingleton@DataModel@SystemSettings@@QEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_GA@@@details@wil@@QEAA_NXZ
 *     ?ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ
 *     ?pGetGlobalLock@@YAPEAU_RTL_CRITICAL_SECTION@@XZ
 *     ?PITRTelemetryInitialize@@YAJXZ
 *     ?PITRTelemetryLogSettingsInterfaceCreation@@YAXJK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall PITR::GetSettingsInterface(PITR *this, struct PITR::IPITRBase *a2, struct PITR::IPITRSettings **a3)
{
  DWORD TickCount; // ebp
  _RTL_CRITICAL_SECTION *GlobalLock; // r14
  DWORD LastError; // edi
  __int64 v8; // rbx
  struct tagLOG_PARTIAL_MSG *v9; // rax
  signed int v10; // esi
  HMODULE v11; // rax
  FARPROC ProcAddress; // rsi
  signed int v13; // eax
  bool v14; // sf
  signed int v15; // eax
  DWORD v16; // edi
  __int64 v17; // rbx
  struct tagLOG_PARTIAL_MSG *v18; // rax
  bool v19; // zf
  __int64 v20; // rdx
  DWORD v21; // edi
  __int64 v22; // rbx
  struct tagLOG_PARTIAL_MSG *v23; // rax
  DWORD v24; // eax
  DWORD v26; // eax
  __int64 v27; // [rsp+20h] [rbp-58h]
  __int64 v28; // [rsp+40h] [rbp-38h]
  __int64 v29; // [rsp+50h] [rbp-28h]
  __int64 v30; // [rsp+80h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore>::GetImpl'::`2'::impl);
  PITRTelemetryInitialize();
  TickCount = GetTickCount();
  if ( this && a2 )
  {
    GlobalLock = pGetGlobalLock();
    EnterCriticalSection(GlobalLock);
    v30 = 0LL;
    if ( ((unsigned __int8 (__fastcall *)(void ***, __int64 *))g_PitrDll[7])(&g_PitrDll, &v30) )
    {
      LastError = GetLastError();
      v8 = CurrentIP();
      v9 = ConstructPartialMsgW(0x2000000LL, "PITR::GetSettingsInterface: Failed to find loaded PITR DLL");
      LODWORD(v29) = 0;
      LODWORD(v28) = LastError;
      LODWORD(v27) = 557;
      WdsSetupLogMessageW(
        (__int64)v9,
        0LL,
        (__int64)L"D",
        0LL,
        v27,
        (__int64)L"base\\diagnosis\\srt\\pitr\\lib\\src\\pitr.cpp",
        (__int64)L"PITR::GetSettingsInterface",
        v8,
        v28,
        0LL,
        v29);
      v10 = -2147418113;
    }
    else
    {
      v11 = (HMODULE)((__int64 (__fastcall *)(void ***))g_PitrDll[4])(&g_PitrDll);
      ProcAddress = GetProcAddress(v11, "GetSettingsInterface_Internal");
      if ( ProcAddress )
      {
        v19 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_GA>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_GA>::GetImpl'::`2'::impl) == 0;
        v20 = 2LL;
        if ( v19 )
        {
          v20 = 1LL;
        }
        v10 = ProcAddress(this, v20, a2);
        if ( v10 >= 0 )
        {
          goto LABEL_18;
        }
        v21 = GetLastError();
        v22 = CurrentIP();
        v23 = ConstructPartialMsgW(
                0x2000000LL,
                "PITR::GetSettingsInterface: GetSettingsInterface_Internal failed. Error: 0x%08X",
                v10);
        LODWORD(v29) = 0;
        LODWORD(v28) = v21;
        LODWORD(v27) = 582;
        WdsSetupLogMessageW(
          (__int64)v23,
          0LL,
          (__int64)L"D",
          0LL,
          v27,
          (__int64)L"base\\diagnosis\\srt\\pitr\\lib\\src\\pitr.cpp",
          (__int64)L"PITR::GetSettingsInterface",
          v22,
          v28,
          0LL,
          v29);
      }
      else
      {
        v13 = GetLastError();
        v14 = v13 < 0;
        if ( v13 > 0 )
        {
          v14 = 1;
        }
        if ( v14 )
        {
          v15 = GetLastError();
          v10 = v15;
          if ( v15 > 0 )
          {
            v10 = (unsigned __int16)v15 | 0x80070000;
          }
        }
        else
        {
          v10 = -2147467259;
        }
        v16 = GetLastError();
        v17 = CurrentIP();
        v18 = ConstructPartialMsgW(0x2000000LL, "PITR::GetSettingsInterface: GetProcAddress failed. Error: 0x%08X", v10);
        LODWORD(v29) = 0;
        LODWORD(v28) = v16;
        LODWORD(v27) = 567;
        WdsSetupLogMessageW(
          (__int64)v18,
          0LL,
          (__int64)L"D",
          0LL,
          v27,
          (__int64)L"base\\diagnosis\\srt\\pitr\\lib\\src\\pitr.cpp",
          (__int64)L"PITR::GetSettingsInterface",
          v17,
          v28,
          0LL,
          v29);
      }
    }
    v24 = GetTickCount();
    PITRTelemetryLogSettingsInterfaceCreation(v10, v24 - TickCount);
LABEL_18:
    LeaveCriticalSection(GlobalLock);
    return (unsigned int)v10;
  }
  v26 = GetTickCount();
  PITRTelemetryLogSettingsInterfaceCreation(-2147024809, v26 - TickCount);
  return 2147942487LL;
}
