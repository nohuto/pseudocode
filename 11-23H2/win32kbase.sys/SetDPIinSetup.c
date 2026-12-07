/*
 * XREFs of ?SetDPIinSetup@@YAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?UserInitialize@@YAJXZ
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?CreateCachedMonitor@@YAPEAUtagMONITOR@@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?zzzUpdateUserScreen@@YAJXZ
 *     _guard_dispatch_icall_nop
 *     DrvGetCurrentDpiInfoFromHDev
 *     DrvSetDisplayConfig
 *     GreReinitializeStockFonts
 *     GreUpdateSharedDevCaps
 *     memset
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall SetDPIinSetup(struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a1)
{
  char v2; // bl
  int updated; // edi
  unsigned int v5; // esi
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v12; // r8
  __int64 v13; // [rsp+40h] [rbp-C0h]
  struct _MDEV *v14; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING String2; // [rsp+88h] [rbp-78h] BYREF
  UNICODE_STRING DestinationString; // [rsp+98h] [rbp-68h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v18; // [rsp+E8h] [rbp-18h]
  int v19; // [rsp+F0h] [rbp-10h]
  __int64 v20; // [rsp+F8h] [rbp-8h]
  __int64 v21; // [rsp+100h] [rbp+0h]
  int v22; // [rsp+108h] [rbp+8h]
  __int64 v23; // [rsp+110h] [rbp+10h]
  int v24; // [rsp+118h] [rbp+18h]
  _DWORD v25[32]; // [rsp+120h] [rbp+20h] BYREF
  bool v26; // [rsp+1B8h] [rbp+B8h] BYREF
  char v27; // [rsp+1C0h] [rbp+C0h] BYREF
  int v28; // [rsp+1C8h] [rbp+C8h] BYREF

  QueryTable.Flags = 292;
  v28 = 0;
  QueryTable.Name = L"ImageState";
  v14 = 0LL;
  QueryTable.EntryContext = &DestinationString;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.DefaultType = 16777217;
  QueryTable.DefaultData = 0LL;
  DestinationString = 0LL;
  QueryTable.DefaultLength = 0;
  String2 = 0LL;
  v18 = 0LL;
  v19 = 0;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0;
  v23 = 0LL;
  v24 = 0;
  RtlInitUnicodeString(&DestinationString, 0LL);
  if ( RtlQueryRegistryValues(
         0,
         L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Setup\\State",
         &QueryTable,
         0LL,
         0LL) < 0 )
  {
    goto LABEL_4;
  }
  RtlInitUnicodeString(&String2, L"IMAGE_STATE_SPECIALIZE_RESEAL_TO_OOBE");
  v2 = 1;
  if ( RtlCompareUnicodeString(&DestinationString, &String2, 1u) )
  {
    RtlInitUnicodeString(&String2, L"IMAGE_STATE_COMPLETE");
    if ( RtlCompareUnicodeString(&DestinationString, &String2, 1u) )
    {
      return 0LL;
    }
LABEL_4:
    RtlDeleteRegistryValue(
      0,
      L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Setup\\DPI",
      L"Overrode");
    return 0LL;
  }
  QueryTable.Flags |= 0x80u;
  QueryTable.Name = L"Upgrade";
  QueryTable.EntryContext = &v28;
  if ( RtlQueryRegistryValues(0, L"\\Registry\\Machine\\SYSTEM\\Setup", &QueryTable, 0LL, 0LL) >= 0 )
  {
    return 0LL;
  }
  QueryTable.Name = (PWSTR)L"Overrode";
  if ( RtlQueryRegistryValues(
         0,
         L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Setup\\DPI",
         &QueryTable,
         0LL,
         0LL) >= 0 )
  {
    return 0LL;
  }
  memset(v25, 0, 0x60uLL);
  if ( (int)DrvGetCurrentDpiInfoFromHDev(*(_QWORD *)(*((_QWORD *)gpDispInfo + 12) + 80LL), (__int64)v25) < 0 )
  {
    return 0LL;
  }
  updated = 0;
  gbSetupDPIInitialized = 1;
  v5 = (96 * v25[2] + 50) / 0x64u;
  if ( qword_1C028DCB8 && (int)qword_1C028DCB8() >= 0 && qword_1C028DCC0 )
  {
    qword_1C028DCC0(1LL, &v28);
  }
  if ( v28 != v5 )
  {
    if ( qword_1C028DCD8 )
    {
      if ( (int)qword_1C028DCD8() >= 0 )
      {
        if ( qword_1C028DCE0 )
        {
          if ( (int)qword_1C028DCE0(1LL, v5) >= 0 )
          {
            if ( qword_1C028DCC8 )
            {
              if ( (int)qword_1C028DCC8() >= 0 )
              {
                if ( qword_1C028DCD0 )
                {
                  if ( (int)qword_1C028DCD0(1LL, v5 > 0x78) >= 0 )
                  {
                    v26 = 0;
                    v7 = *(_QWORD *)(SGDGetSessionState(v6) + 24);
                    *(_DWORD *)(v7 + 1280) = 0;
                    *(_DWORD *)(v7 + 1288) = 0;
                    if ( (int)DrvSetDisplayConfig(
                                0,
                                0LL,
                                0x88Fu,
                                0,
                                0LL,
                                0,
                                0LL,
                                0LL,
                                *((struct _MDEV **)gpDispInfo + 2),
                                &v14,
                                0LL,
                                0LL,
                                &v26,
                                0LL,
                                (__int64)a1,
                                0LL) >= 0 )
                    {
                      if ( !v26 )
                      {
                        GreReinitializeStockFonts(v5, 1);
                        *((_QWORD *)gpDispInfo + 5) = *(_QWORD *)v14;
                        *((_QWORD *)gpDispInfo + 2) = v14;
                        GreUpdateSharedDevCaps(*((_QWORD *)gpDispInfo + 5));
                        *((_WORD *)gpsi + 3499) = v5;
                        ++*((_WORD *)gpsi + 3507);
                        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v9, v8, v10);
                        v12 = CurrentProcessWin32Process;
                        if ( CurrentProcessWin32Process )
                        {
                          v12 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
                        }
                        *(_WORD *)(v12 + 284) = *((_WORD *)gpsi + 3499);
                      }
                      if ( !CreateCachedMonitor() )
                      {
                        updated = -1073741823;
                        gbSetDPIinSetupChangedDisplaySettings = 1;
                        goto LABEL_30;
                      }
                      AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v27);
                      updated = zzzUpdateUserScreen();
                      AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v27);
                      gbSetDPIinSetupChangedDisplaySettings = 1;
                      if ( updated < 0 )
                      {
LABEL_30:
                        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                          || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
                          || WPP_GLOBAL_Control->Level < 2u )
                        {
                          v2 = 0;
                        }
                        if ( v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                        {
                          LODWORD(v13) = updated;
                          WPP_RECORDER_AND_TRACE_SF_d(
                            WPP_GLOBAL_Control->Logger,
                            v2,
                            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                            gBaseLog,
                            2u,
                            0xEu,
                            0x16u,
                            (GUID *)&WPP_169ed334ae81372bb981068a10849f93_Traceguids,
                            v13);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)updated;
}
