/*
 * XREFs of rimDoRimDevChangeAsyncWorkItem
 * Callers:
 *     RIMOnAsyncPnpWorkNotification
 * Callees:
 *     rimDoRimDevChange
 *     RIMFreeDev
 *     rimFreeSpecificDevFinal
 *     RIMFreeSpecificDevOnCreateFailure
 *     rimInUserCritCreatePointerDeviceInfo
 *     RIMLockExclusive
 *     rimOnPnpRemoveCompleteInUserCrit
 *     RIMStartDeviceSpecificRead
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall rimDoRimDevChangeAsyncWorkItem(__int64 a1)
{
  __int64 v1; // rax
  int v2; // ebx
  _QWORD *v3; // rsi
  __int64 v5; // rdx
  bool v6; // cf
  int v7; // eax
  __int64 v8; // rdi
  __int64 v9; // r8
  int v10; // eax
  __int64 v11; // r8
  int v12; // eax
  int PointerDeviceInfo; // eax
  char v14; // dl
  int v15; // eax

  v1 = *(_QWORD *)(a1 + 56);
  v2 = 1;
  v3 = *(_QWORD **)(a1 + 24);
  v5 = v1 + 72;
  v6 = v1 != 0;
  v7 = *(_DWORD *)(a1 + 112);
  v8 = v5 & -(__int64)v6;
  if ( v7 == 1 )
  {
    if ( (*(_DWORD *)((v5 & -(__int64)v6) + 0x50) & 1) != 0 )
    {
      PointerDeviceInfo = rimInUserCritCreatePointerDeviceInfo(a1, v8);
      *(_DWORD *)(v8 + 80) &= ~1u;
      if ( PointerDeviceInfo < 0 )
      {
        v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 2u;
        if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v14,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gRimLog,
            2u,
            1u,
            0x10u,
            (GUID *)&WPP_772c79a03a0531bfc5b802d15a9024f9_Traceguids);
        }
        RIMFreeSpecificDevOnCreateFailure(v3, (_QWORD *)v8);
        return;
      }
    }
    goto LABEL_3;
  }
  if ( v7 != 3 || (v15 = rimOnPnpRemoveCompleteInUserCrit(*(_QWORD *)(a1 + 24), v8), (v2 = v15) != 0) )
  {
LABEL_3:
    rimDoRimDevChange((__int64)v3, v8, *(unsigned int *)(a1 + 112));
  }
  v10 = *(_DWORD *)(a1 + 112);
  switch ( v10 )
  {
    case 3:
      if ( v2 )
      {
        RIMFreeDev((__int64)v3, v8);
      }
      break;
    case 2:
      RIMLockExclusive(v3 + 95);
      v12 = *(_DWORD *)(v8 + 80);
      if ( (v12 & 2) != 0 )
      {
        *(_DWORD *)(v8 + 80) = v12 & 0xFFFFFFFD;
        RIMStartDeviceSpecificRead((__int64)v3, v8, v11);
      }
      v3[96] = 0LL;
      ExReleasePushLockExclusiveEx(v3 + 95, 0);
      KeLeaveCriticalRegion();
      break;
    case 4:
      rimFreeSpecificDevFinal(v3, v8, v9);
      break;
  }
}
