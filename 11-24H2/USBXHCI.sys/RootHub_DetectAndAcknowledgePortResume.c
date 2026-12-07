/*
 * XREFs of RootHub_DetectAndAcknowledgePortResume
 * Callers:
 *     Controller_WdfEvtDeviceD0EntryPostInterruptsEnabled
 *     RootHub_HandlePortStatusChangeEvent
 *     RootHub_WdfEvtTimerPortOperationPendingTimerDpc
 * Callees:
 *     _guard_dispatch_icall
 *     RootHub_AcquireReadModifyWriteLock
 *     RootHub_ReleaseReadModifyWriteLock
 *     RootHub_RestoreU1U2Timeouts
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_dDd
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

char __fastcall RootHub_DetectAndAcknowledgePortResume(_QWORD *a1, int a2, char a3)
{
  unsigned int v3; // r14d
  unsigned int v5; // edx
  __int64 v6; // rbx
  __int64 v8; // rsi
  unsigned int *v10; // r12
  char v11; // r15
  int Ulong; // eax
  int v13; // ebx
  char v14; // al
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned __int16 v18; // r14
  int v19; // ebx
  int v20; // eax
  int MessageGuid; // [rsp+20h] [rbp-48h]
  __int64 v23; // [rsp+28h] [rbp-40h]
  __int64 v24; // [rsp+70h] [rbp+8h]

  v3 = a2 - 1;
  v5 = a2 - 1;
  v6 = *(_QWORD *)(a1[1] + 88LL);
  v8 = a1[6] + 120LL * v5;
  v10 = (unsigned int *)(a1[5] + 16LL * v5);
  v11 = 0;
  v24 = v6;
  RootHub_AcquireReadModifyWriteLock((__int64)a1, v5);
  Ulong = XilRegister_ReadUlong(v6, v10);
  v13 = Ulong;
  if ( *(_BYTE *)(v8 + 13) == 3 && (Ulong & 0x400000) != 0 && (Ulong & 0x1E0) == 0 )
  {
    if ( (*(_QWORD *)(a1[1] + 736LL) & 0x80000LL) != 0 )
    {
      RootHub_RestoreU1U2Timeouts(a1, a2);
    }
LABEL_24:
    RootHub_ReleaseReadModifyWriteLock((__int64)a1, v3);
    return v11;
  }
  if ( (Ulong & 0x1E0) != 0x1E0 || !a3 && (Ulong & 0x400000) == 0 )
  {
    goto LABEL_24;
  }
  v11 = 1;
  if ( *(_BYTE *)(v8 + 18) == 1 )
  {
    goto LABEL_24;
  }
  v14 = *(_BYTE *)(v8 + 13);
  *(_BYTE *)(v8 + 18) = 1;
  if ( v14 != 2 )
  {
    if ( v14 == 3 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dD(
          *(PVOID *)(a1[1] + 72LL),
          3u,
          0xBu,
          0xD3u,
          (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
          a2,
          v13);
      }
      v19 = v13 & 0xE40C200 | 0x10000;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v23) = v19;
        WPP_RECORDER_SF_D(
          *(PVOID *)(a1[1] + 72LL),
          4u,
          0xBu,
          0xD4u,
          (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
          v23);
      }
      XilRegister_WriteUlong(v24, v10, v19);
      v20 = XilRegister_ReadUlong(v24, v10);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v23) = v20;
        WPP_RECORDER_SF_D(
          *(PVOID *)(a1[1] + 72LL),
          4u,
          0xBu,
          0xD5u,
          (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
          v23);
      }
    }
    goto LABEL_24;
  }
  RootHub_ReleaseReadModifyWriteLock((__int64)a1, v3);
  if ( *(int *)(v8 + 48) <= 0 )
  {
    v18 = 50;
  }
  else
  {
    v18 = *(_WORD *)(v8 + 52);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dDd(*(PVOID *)(a1[1] + 72LL), v15, v16, v17, MessageGuid);
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01033 + 2552))(
    WdfDriverGlobals,
    *(_QWORD *)(v8 + 40),
    -10000LL * v18);
  return v11;
}
