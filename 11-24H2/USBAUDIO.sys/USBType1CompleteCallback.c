/*
 * XREFs of USBType1CompleteCallback
 * Callers:
 *     <none>
 * Callees:
 *     USBHwResetFrameTimestamps
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_qqqd
 */

__int64 __fastcall USBType1CompleteCallback(__int64 a1, __int64 a2, unsigned int *a3)
{
  struct _KSSTREAM_POINTER *v3; // r13
  __int64 v5; // rbp
  NTSTATUS v6; // r14d
  int v7; // r12d
  __int64 Context; // rbx
  __int64 v9; // rsi
  char v10; // dl
  char v11; // r8
  KSPIN_LOCK *v12; // rcx
  KIRQL v13; // r15
  _QWORD *v14; // rcx
  void **v15; // rax
  char v17; // dl
  char v18; // r8
  char v19; // dl
  char v20; // r8
  char v21; // dl
  char v22; // r8
  __int64 v23; // [rsp+20h] [rbp-68h]
  __int64 v24; // [rsp+28h] [rbp-60h]
  __int64 v25; // [rsp+38h] [rbp-50h]

  v3 = (struct _KSSTREAM_POINTER *)*((_QWORD *)a3 + 5);
  v5 = *((_QWORD *)a3 + 3);
  v6 = *(_DWORD *)(a2 + 48);
  v7 = 0;
  Context = (__int64)v3->Pin->Context;
  v9 = *(_QWORD *)(Context + 152);
  v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
     && WPP_GLOBAL_Control->Level >= 5u;
  v11 = *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
  if ( v10 || v11 )
  {
    WPP_RECORDER_AND_TRACE_SF_qqqd(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      WPP_GLOBAL_Control->AutoLogContext,
      v23,
      v24,
      0xEu,
      v25);
  }
  v12 = (KSPIN_LOCK *)(Context + 112);
  if ( *(int *)(v5 + 4) < 0 )
  {
    v6 = STATUS_DEVICE_DATA_ERROR;
    v13 = KeAcquireSpinLockRaiseToDpc(v12);
LABEL_9:
    *(_BYTE *)v9 = 1;
    *(_BYTE *)(Context + 45) = 0;
    goto LABEL_11;
  }
  v13 = KeAcquireSpinLockRaiseToDpc(v12);
  if ( v6 < 0 )
  {
    goto LABEL_9;
  }
LABEL_11:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(Context + 56), 0xFFFFFFFF) == 1 )
  {
    v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    v18 = *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
    if ( v17 || v18 )
    {
      WPP_RECORDER_AND_TRACE_SF_qqqd(
        WPP_GLOBAL_Control->Logger,
        v17,
        v18,
        WPP_GLOBAL_Control->AutoLogContext,
        v23,
        v24,
        0xFu,
        v25);
    }
    v7 = 1;
    *(_BYTE *)v9 = 1;
    *(_BYTE *)(Context + 45) = 0;
    USBHwResetFrameTimestamps(Context);
    KeSetEvent((PRKEVENT)(Context + 120), 0, 0);
  }
  *(_QWORD *)(Context + 88) += a3[9];
  v14 = *(_QWORD **)a3;
  if ( *(unsigned int **)(*(_QWORD *)a3 + 8LL) != a3 || (v15 = (void **)*((_QWORD *)a3 + 1), *v15 != a3) )
  {
    __fastfail(3u);
  }
  *v15 = v14;
  v14[1] = v15;
  KeReleaseSpinLock((PKSPIN_LOCK)(Context + 112), v13);
  ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v9 + 152), a3);
  if ( v7 )
  {
    if ( !*(_BYTE *)(v9 + 114) && !*(_BYTE *)(v9 + 113) )
    {
      *(_BYTE *)(v9 + 113) = 1;
      v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 5u;
      v22 = *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
         && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
      if ( v21 || v22 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v21,
          v22,
          WPP_GLOBAL_Control->AutoLogContext,
          v23,
          4u,
          0x10u,
          (GUID *)&WPP_77b18e6bd3093988f4322be2ad038fa2_Traceguids);
      }
    }
  }
  else if ( *(_BYTE *)(v9 + 113) )
  {
    *(_BYTE *)(v9 + 113) = 0;
    v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    v20 = *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
    if ( v19 || v20 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v19,
        v20,
        WPP_GLOBAL_Control->AutoLogContext,
        v23,
        4u,
        0x11u,
        (GUID *)&WPP_77b18e6bd3093988f4322be2ad038fa2_Traceguids);
    }
  }
  *(_BYTE *)(v9 + 114) = 0;
  if ( v6 < 0 )
  {
    KsStreamPointerSetStatusCode(v3, v6);
  }
  KsStreamPointerDelete(v3);
  return 3221225494LL;
}
