/*
 * XREFs of rimHandleAnyPnpRemovePendingDevices
 * Callers:
 *     rimDoHandleAnyPnpRemovePendingDevicesWorkItem
 *     RIMReadInput
 * Callees:
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     rimDoRimDevChange
 *     RIMFreeDev
 *     RIMLockExclusive
 *     rimQueueHandleAnyPnpRemovePendingDevicesAsyncWorkItem
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall rimHandleAnyPnpRemovePendingDevices(__int64 a1)
{
  unsigned __int64 *v2; // rbp
  unsigned int v3; // esi
  int v4; // r14d
  __int64 i; // rbx
  char v6; // dl
  int v7; // eax
  int v8; // eax
  char v9; // dl

  v2 = (unsigned __int64 *)(a1 + 760);
  v3 = 0;
  while ( 2 )
  {
    v4 = 0;
    RIMLockExclusive(v2);
    for ( i = *(_QWORD *)(a1 + 424); i; i = *(_QWORD *)(i + 40) )
    {
      if ( (*(_DWORD *)(i + 184) & 0x40) == 0 )
      {
        v8 = *(_DWORD *)(i + 188);
        if ( (v8 & 8) != 0 )
        {
          *(_DWORD *)(i + 188) = v8 & 0xFFFFFFF7;
          v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
            && WPP_GLOBAL_Control->Level >= 4u;
          if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v6,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              gRimLog,
              4u,
              1u,
              0x25u,
              (GUID *)&WPP_772c79a03a0531bfc5b802d15a9024f9_Traceguids,
              i);
          }
        }
        v7 = *(_DWORD *)(i + 200);
        if ( ((v7 & 1) != 0 || (v7 & 2) != 0) && (*(_DWORD *)(i + 188) & 0x10) == 0 && !*(_QWORD *)(i + 192) )
        {
          if ( IS_USERCRIT_OWNED_AT_ALL() )
          {
            v4 = 1;
            v3 = (*(_DWORD *)(i + 200) & 2u) >> 1;
            *(_DWORD *)(i + 200) &= 0xFFFFFFFC;
            v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
              && WPP_GLOBAL_Control->Level >= 4u;
            if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_q(
                WPP_GLOBAL_Control->Logger,
                v9,
                WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                gRimLog,
                4u,
                1u,
                0x26u,
                (GUID *)&WPP_772c79a03a0531bfc5b802d15a9024f9_Traceguids,
                i);
            }
            break;
          }
          if ( !*(_DWORD *)(a1 + 1116) )
          {
            rimQueueHandleAnyPnpRemovePendingDevicesAsyncWorkItem((_DWORD *)a1);
          }
        }
      }
    }
    v2[1] = 0LL;
    ExReleasePushLockExclusiveEx(v2, 0);
    KeLeaveCriticalRegion();
    if ( v4 )
    {
      if ( v3 )
      {
        RIMLockExclusive(v2);
        *(_DWORD *)(a1 + 1076) |= 2u;
      }
      rimDoRimDevChange(a1, i, 3LL);
      RIMFreeDev(a1, i);
      if ( v3 )
      {
        *(_DWORD *)(a1 + 1076) &= ~2u;
        v2[1] = 0LL;
        ExReleasePushLockExclusiveEx(v2, 0);
        KeLeaveCriticalRegion();
      }
      continue;
    }
    break;
  }
}
