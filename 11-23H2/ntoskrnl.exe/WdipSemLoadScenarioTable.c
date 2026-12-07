/*
 * XREFs of WdipSemLoadScenarioTable
 * Callers:
 *     WdipSemCleanStart
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     memset
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 *     RtlVerifyVersionInfo
 *     VerSetConditionMask
 *     WdipSemAddScenarioToTable
 *     WdipSemEnableAllProviders
 *     WdipSemFastAllocate
 *     WdipSemFreeScenario
 *     WdipSemLoadNextScenario
 *     WdipSemOpenRegistryKey
 *     WdipSemQueryValueFromRegistry
 *     WdipSemRollBackProviderTable
 *     WdipSemUpdateProviderEntriesForScenario
 *     WdipSemUpdateProviderTableWithScenario
 *     WdipSemWriteMisconfigEvent
 *     WdipSemWriteScenarioLimitExceededEvent
 *     ZwClose
 *     ZwEnumerateKey
 */

__int64 WdipSemLoadScenarioTable()
{
  ULONGLONG v0; // rbx
  ULONGLONG v1; // r12
  NTSTATUS v2; // edi
  ULONG v3; // r15d
  NTSTATUS v4; // eax
  bool v5; // r14
  ULONG v6; // esi
  PSLIST_ENTRY v7; // rax
  int NextScenario; // eax
  int v9; // edi
  int v10; // edi
  unsigned int v12; // r10d
  unsigned int v13; // r8d
  __int64 v14; // rdx
  __int64 v15; // rcx
  ULONG ResultLength[2]; // [rsp+38h] [rbp-D0h] BYREF
  HANDLE v17; // [rsp+40h] [rbp-C8h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-C0h] BYREF
  int v19; // [rsp+50h] [rbp-B8h] BYREF
  int v20; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v21; // [rsp+58h] [rbp-B0h] BYREF
  HANDLE KeyHandle; // [rsp+60h] [rbp-A8h] BYREF
  HANDLE v23; // [rsp+68h] [rbp-A0h] BYREF
  UNICODE_STRING v24; // [rsp+70h] [rbp-98h] BYREF
  _OSVERSIONINFOEXW VersionInfo; // [rsp+88h] [rbp-80h] BYREF
  GUID Guid; // [rsp+1A8h] [rbp+A0h] BYREF
  _DWORD KeyInformation[38]; // [rsp+1B8h] [rbp+B0h] BYREF

  KeyHandle = 0LL;
  Handle = 0LL;
  v17 = 0LL;
  v23 = 0LL;
  v0 = 0LL;
  ResultLength[0] = 0;
  v19 = 0;
  v20 = 0;
  v24 = 0LL;
  Guid = 0LL;
  memset(&VersionInfo, 0, sizeof(VersionInfo));
  v1 = 0LL;
  v2 = WdipSemOpenRegistryKey(
         L"\\REGISTRY\\MACHINE\\SYSTEM\\CURRENTCONTROLSET\\Control\\WDI\\Scenarios",
         0LL,
         &KeyHandle);
  if ( v2 >= 0 )
  {
    v3 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        do
        {
          while ( 1 )
          {
            do
            {
              do
              {
LABEL_3:
                if ( Handle )
                {
                  ZwClose(Handle);
                  Handle = 0LL;
                }
                if ( v17 )
                {
                  ZwClose(v17);
                  v17 = 0LL;
                }
                if ( v23 )
                {
                  ZwClose(v23);
                  v23 = 0LL;
                }
                memset(KeyInformation, 0, sizeof(KeyInformation));
                v4 = ZwEnumerateKey(KeyHandle, v3++, KeyBasicInformation, KeyInformation, 0x96u, ResultLength);
                if ( v4 == STATUS_NO_MORE_ENTRIES )
                {
                  v2 = 0;
                  WdipSemEnableAllProviders();
                  goto LABEL_36;
                }
              }
              while ( v4 < 0 );
              if ( KeyInformation[3] >= 0x80u )
              {
                v2 = STATUS_BUFFER_OVERFLOW;
                goto LABEL_36;
              }
              *((_WORD *)&KeyInformation[4] + ((unsigned __int64)KeyInformation[3] >> 1)) = 0;
              RtlInitUnicodeString(&v24, (PCWSTR)&KeyInformation[4]);
            }
            while ( RtlGUIDFromString(&v24, &Guid) < 0 );
            if ( !WdipSemDisabledScenarioTable )
            {
              break;
            }
            v12 = *((_DWORD *)WdipSemDisabledScenarioTable + 256);
            v13 = 0;
            if ( !v12 )
            {
              break;
            }
            while ( 1 )
            {
              v14 = 16LL * v13;
              v15 = *(_QWORD *)&Guid.Data1 - *(_QWORD *)((char *)WdipSemDisabledScenarioTable + v14);
              if ( *(_QWORD *)&Guid.Data1 == *(_QWORD *)((char *)WdipSemDisabledScenarioTable + v14) )
              {
                v15 = *(_QWORD *)Guid.Data4 - *(_QWORD *)((char *)WdipSemDisabledScenarioTable + v14 + 8);
              }
              if ( !v15 )
              {
                break;
              }
              if ( ++v13 >= v12 )
              {
                goto LABEL_14;
              }
            }
          }
LABEL_14:
          ;
        }
        while ( WdipSemOpenRegistryKey((PCWSTR)&KeyInformation[4], KeyHandle, &Handle) < 0 );
        LODWORD(v21) = 1;
        v5 = 1;
        if ( WdipSemOpenRegistryKey(L"Config", Handle, &v17) >= 0 )
        {
          break;
        }
LABEL_16:
        if ( WdipSemOpenRegistryKey(L"Instrumentation", Handle, &v23) >= 0 )
        {
          v6 = 0;
          while ( 1 )
          {
            while ( 1 )
            {
              if ( v0 )
              {
                WdipSemFreeScenario(v0);
              }
              v7 = WdipSemFastAllocate(1, 1184);
              v0 = (ULONGLONG)v7;
              if ( !v7 )
              {
                v2 = STATUS_INSUFFICIENT_RESOURCES;
                goto LABEL_36;
              }
              memset(v7, 0, 0x4A0uLL);
              *(_BYTE *)(v0 + 1176) = v5;
              NextScenario = WdipSemLoadNextScenario(v23, v6++, (GUID *)v0);
              v9 = NextScenario;
              if ( NextScenario == -2147483622 )
              {
                goto LABEL_3;
              }
              if ( NextScenario >= 0 )
              {
                break;
              }
              if ( EtwEventEnabled(WdipSemRegHandle, &WDI_SEM_EVENT_INIT_MISCONFIG) )
              {
                WdipSemWriteMisconfigEvent(v0, *(_WORD *)(v0 + 16), v9);
              }
            }
            if ( (unsigned int)dword_140C32AE0 >= 0x40 )
            {
              break;
            }
            v10 = dword_140C34B00;
            if ( (int)WdipSemUpdateProviderTableWithScenario(v0) < 0
              || *(_DWORD *)(v0 + 52) && (int)WdipSemAddScenarioToTable(v0) < 0 )
            {
              WdipSemRollBackProviderTable(v10);
            }
            else
            {
              WdipSemUpdateProviderEntriesForScenario(v0);
              if ( *(_DWORD *)(v0 + 52) )
              {
                v0 = 0LL;
              }
            }
          }
          if ( EtwEventEnabled(WdipSemRegHandle, &WDI_SEM_EVENT_INIT_SCENARIO_MAX) )
          {
            WdipSemWriteScenarioLimitExceededEvent(&WDI_SEM_EVENT_INIT_SCENARIO_MAX, v0, *(_WORD *)(v0 + 16));
          }
        }
      }
      if ( (int)WdipSemQueryValueFromRegistry(v17, L"ScenarioExecutionEnabled", 4, 4u, &v19, ResultLength) < 0 || v19 )
      {
        if ( (int)WdipSemQueryValueFromRegistry(v17, L"ScenarioExecutionRestrictions", 4, 4u, &v20, ResultLength) < 0
          || (v20 & 1) == 0
          || (memset(&VersionInfo, 0, sizeof(VersionInfo)),
              VersionInfo.wSuiteMask = 16,
              v1 = VerSetConditionMask(v1, 0x40u, 6u),
              RtlVerifyVersionInfo(&VersionInfo, 0x40u, v1) < 0) )
        {
          if ( (int)WdipSemQueryValueFromRegistry(v17, L"ScenarioTimeoutEnabled", 4, 4u, &v21, ResultLength) >= 0 )
          {
            v5 = (_DWORD)v21 != 0;
          }
          goto LABEL_16;
        }
      }
    }
  }
LABEL_36:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
    KeyHandle = 0LL;
  }
  if ( Handle )
  {
    ZwClose(Handle);
    Handle = 0LL;
  }
  if ( v17 )
  {
    ZwClose(v17);
    v17 = 0LL;
  }
  if ( v23 )
  {
    ZwClose(v23);
  }
  if ( v0 )
  {
    WdipSemFreeScenario(v0);
  }
  return (unsigned int)v2;
}
