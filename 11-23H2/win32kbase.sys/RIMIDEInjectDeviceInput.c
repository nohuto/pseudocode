/*
 * XREFs of RIMIDEInjectDeviceInput
 * Callers:
 *     NtUserInjectDeviceInput
 *     RIMIDEInjectHIDReportFromPointerInfo
 * Callees:
 *     ?InjectInput@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4InputTracing_RimInjectionSource@@K@Z
 *     ?RIMIDEInjectionIndexToLinkIndex@@YAHPEAURIMDEV@@KPEAGH@Z
 *     memset
 *     RIMIDESetLinkCollectionUsageValues
 *     RIMLockExclusive
 *     rimProcessDeviceBufferAndStartRead
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_dDD
 */

__int64 __fastcall RIMIDEInjectDeviceInput(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  __int64 v4; // r13
  unsigned int v5; // r15d
  __int64 v6; // rax
  char v8; // di
  __int64 v9; // rsi
  int v12; // ebp
  int v13; // eax
  _WORD *v14; // rbx
  int v15; // eax
  __int64 v16; // rdx
  int v17; // eax
  int v18; // eax
  char v19; // dl
  int v20; // ecx
  int v21; // r9d
  int v22; // r11d
  unsigned int v23; // ecx
  __int64 v24; // rax
  char v25; // dl
  int v27; // [rsp+28h] [rbp-90h]
  int v28; // [rsp+60h] [rbp-58h]
  int v29; // [rsp+64h] [rbp-54h] BYREF
  int v30; // [rsp+68h] [rbp-50h]
  int *v31; // [rsp+70h] [rbp-48h]
  unsigned __int16 v32; // [rsp+C0h] [rbp+8h] BYREF
  unsigned int v33; // [rsp+D0h] [rbp+18h]

  v33 = a3;
  v4 = *(_QWORD *)(a1 + 408);
  v5 = 0;
  v32 = 0;
  v6 = *(_QWORD *)(a1 + 456);
  v29 = 0;
  v8 = 1;
  v31 = 0LL;
  v9 = (a1 + 72) & -(__int64)(a1 != 0);
  v28 = 1;
  v12 = 0;
  v30 = 1;
  if ( !*(_DWORD *)(v6 + 16) )
  {
    *(_DWORD *)(v6 + 16) = 1;
  }
  RIMLockExclusive((PULONG_PTR)(v4 + 104));
  InputTraceLogging::RIM::InjectInput(v9, a4, 1LL);
  if ( *(_BYTE *)(v4 + 81) )
  {
    v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v25,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        2u,
        1u,
        0x33u,
        (GUID *)&WPP_9f96ae63cfc83aaf8fc02e72e74825ab_Traceguids);
    }
    v12 = -1073741637;
  }
  else
  {
    v13 = *(_DWORD *)(v9 + 200);
    if ( (v13 & 0x10) != 0 || (v13 & 8) != 0 )
    {
      v31 = &v29;
    }
    memset(*(void **)(*(_QWORD *)(v9 + 456) + 24LL), 0, *(unsigned __int16 *)(*(_QWORD *)(v9 + 456) + 44LL));
    if ( a3 )
    {
      v14 = (_WORD *)(a2 + 8);
      v15 = 1;
      while ( (unsigned int)RIMIDEInjectionIndexToLinkIndex((struct RIMDEV *)v9, (unsigned __int16)*v14, &v32, v15) )
      {
        v17 = *(_DWORD *)(v9 + 200);
        if ( ((v17 & 0x10) != 0 || (v17 & 8) != 0) && *(v14 - 4) == 13 && *(v14 - 3) == 84 )
        {
          v30 = *((_DWORD *)v14 - 1);
        }
        v18 = RIMIDESetLinkCollectionUsageValues(v9, v16, a2 + 12LL * v5, v32, v31);
        v19 = 0;
        if ( !v18 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v8 = 0;
          }
          if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_dDD(
              WPP_GLOBAL_Control->Logger,
              v8,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              *(unsigned __int16 *)(a2 + 12LL * v5 + 8),
              2u,
              v27,
              0x30u,
              (LPGUID)&WPP_9f96ae63cfc83aaf8fc02e72e74825ab_Traceguids,
              *(_WORD *)(a2 + 12LL * v5 + 8),
              *(_WORD *)(a2 + 12LL * v5 + 2));
          }
          goto LABEL_40;
        }
        if ( *v14 )
        {
          v15 = 0;
          v28 = 0;
        }
        else
        {
          v15 = v28;
        }
        ++v5;
        v14 += 6;
        if ( v5 >= v33 )
        {
          v20 = *(_DWORD *)(v9 + 200);
          if ( (v20 & 8) == 0 && (v20 & 0x10) == 0 )
          {
            goto LABEL_32;
          }
          v21 = v29;
          v22 = v30;
          if ( v30 == v29 )
          {
            v23 = v20 & 0xFFFFFFF7;
          }
          else
          {
            v23 = v20 | 8;
            v12 = -1073741436;
            *(_DWORD *)(v9 + 200) = v23;
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
              && WPP_GLOBAL_Control->Level >= 2u )
            {
              v19 = 1;
            }
            if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_dd(
                WPP_GLOBAL_Control->Logger,
                v19,
                WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                gRimLog,
                2u,
                1u,
                0x32u,
                (GUID *)&WPP_9f96ae63cfc83aaf8fc02e72e74825ab_Traceguids,
                v22,
                v21);
              v23 = *(_DWORD *)(v9 + 200);
            }
          }
          *(_DWORD *)(v9 + 200) = v23 & 0xFFFFFFEF;
          if ( v12 >= 0 )
          {
LABEL_32:
            RIMLockExclusive((PULONG_PTR)(v4 + 760));
            v24 = *(_QWORD *)(v9 + 456);
            *(_DWORD *)(v9 + 256) = 0;
            *(_QWORD *)(v9 + 264) = *(unsigned __int16 *)(v24 + 44);
            rimProcessDeviceBufferAndStartRead((struct RawInputManagerObject *)v4, (struct RIMDEV *)v9, 1);
            *(_QWORD *)(v4 + 768) = 0LL;
            ExReleasePushLockExclusiveEx((PULONG_PTR)(v4 + 760), 0);
            KeLeaveCriticalRegion();
          }
          goto LABEL_57;
        }
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v8 = 0;
      }
      if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_dDD(
          WPP_GLOBAL_Control->Logger,
          v8,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          *(unsigned __int16 *)(a2 + 12LL * v5 + 8),
          2u,
          v27,
          0x31u,
          (LPGUID)&WPP_9f96ae63cfc83aaf8fc02e72e74825ab_Traceguids,
          *(_WORD *)(a2 + 12LL * v5 + 8),
          *(_WORD *)(a2 + 12LL * v5 + 2));
      }
    }
LABEL_40:
    v12 = -1073741668;
  }
LABEL_57:
  *(_QWORD *)(v4 + 112) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v4 + 104), 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v12;
}
