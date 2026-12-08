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
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v11; // r8
  __int64 v12; // [rsp+40h] [rbp-C0h]
  struct _MDEV *v13; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING String2; // [rsp+88h] [rbp-78h] BYREF
  UNICODE_STRING DestinationString; // [rsp+98h] [rbp-68h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v17; // [rsp+E8h] [rbp-18h]
  int v18; // [rsp+F0h] [rbp-10h]
  __int64 v19; // [rsp+F8h] [rbp-8h]
  __int64 v20; // [rsp+100h] [rbp+0h]
  int v21; // [rsp+108h] [rbp+8h]
  __int64 v22; // [rsp+110h] [rbp+10h]
  int v23; // [rsp+118h] [rbp+18h]
  _DWORD v24[32]; // [rsp+120h] [rbp+20h] BYREF
  bool v25; // [rsp+1B8h] [rbp+B8h] BYREF
  char v26; // [rsp+1C0h] [rbp+C0h] BYREF
  int v27; // [rsp+1C8h] [rbp+C8h] BYREF

  QueryTable.Flags = 292;
  v27 = 0;
  QueryTable.Name = L"ImageState";
  v13 = 0LL;
  QueryTable.EntryContext = &DestinationString;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.DefaultType = 16777217;
  QueryTable.DefaultData = 0LL;
  DestinationString = 0LL;
  QueryTable.DefaultLength = 0;
  String2 = 0LL;
  v17 = 0LL;
  v18 = 0;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0;
  v22 = 0LL;
  v23 = 0;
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
  QueryTable.EntryContext = &v27;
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
  memset(v24, 0, 0x60uLL);
  if ( (int)DrvGetCurrentDpiInfoFromHDev(*(_QWORD *)(*((_QWORD *)gpDispInfo + 12) + 80LL), (__int64)v24) < 0 )
  {
    return 0LL;
  }
  updated = 0;
  gbSetupDPIInitialized = 1;
  v5 = (96 * v24[2] + 50) / 0x64u;
  if ( qword_1C028DCB8 && (int)qword_1C028DCB8() >= 0 && qword_1C028DCC0 )
  {
    qword_1C028DCC0(1LL, &v27);
  }
  if ( v27 != v5 )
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
                    v25 = 0;
                    v6 = *(_QWORD *)(SGDGetSessionState() + 24);
                    *(_DWORD *)(v6 + 1280) = 0;
                    *(_DWORD *)(v6 + 1288) = 0;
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
                                &v13,
                                0LL,
                                0LL,
                                &v25,
                                0LL,
                                (__int64)a1,
                                0LL) >= 0 )
                    {
                      if ( !v25 )
                      {
                        GreReinitializeStockFonts(v5, 1);
                        *((_QWORD *)gpDispInfo + 5) = *(_QWORD *)v13;
                        *((_QWORD *)gpDispInfo + 2) = v13;
                        GreUpdateSharedDevCaps(*((_QWORD *)gpDispInfo + 5));
                        *((_WORD *)gpsi + 3499) = v5;
                        ++*((_WORD *)gpsi + 3507);
                        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v8, v7, v9);
                        v11 = CurrentProcessWin32Process;
                        if ( CurrentProcessWin32Process )
                        {
                          v11 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
                        }
                        *(_WORD *)(v11 + 284) = *((_WORD *)gpsi + 3499);
                      }
                      if ( !CreateCachedMonitor() )
                      {
                        updated = -1073741823;
                        gbSetDPIinSetupChangedDisplaySettings = 1;
                        goto LABEL_30;
                      }
                      AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v26);
                      updated = zzzUpdateUserScreen();
                      AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v26);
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
                          LODWORD(v12) = updated;
                          WPP_RECORDER_AND_TRACE_SF_d(
                            WPP_GLOBAL_Control->Logger,
                            v2,
                            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                            gBaseLog,
                            2u,
                            0xEu,
                            0x16u,
                            (GUID *)&WPP_169ed334ae81372bb981068a10849f93_Traceguids,
                            v12);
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
