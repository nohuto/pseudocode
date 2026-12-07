/*
 * XREFs of USBCaptureCompleteCallback
 * Callers:
 *     <none>
 * Callees:
 *     USBHwResetFrameTimestamps
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dD
 */

__int64 __fastcall USBCaptureCompleteCallback(__int64 a1, __int64 a2, _QWORD *a3)
{
  struct _KSPIN *v3; // r15
  int *v5; // rdi
  __int64 Context; // rbp
  __int64 v8; // r14
  bool v9; // r12
  unsigned int v10; // eax
  unsigned int v11; // edx
  unsigned int *v12; // rcx
  _QWORD *v13; // rcx
  PKSGATE i; // rax
  char v16; // r10
  char v17; // r8
  char v18; // dl
  char v19; // r8
  char v20; // dl
  char v21; // r8
  bool v22; // zf
  _IO_WORKITEM *v23; // rcx
  __int64 v24; // [rsp+20h] [rbp-58h]
  __int64 v25; // [rsp+28h] [rbp-50h]
  __int64 v26; // [rsp+30h] [rbp-48h]
  __int64 v27; // [rsp+38h] [rbp-40h]
  KIRQL v28; // [rsp+88h] [rbp+10h]

  v3 = (struct _KSPIN *)a3[5];
  v5 = (int *)a3[3];
  Context = (__int64)v3->Context;
  v8 = *(_QWORD *)(Context + 152);
  v28 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(Context + 112));
  v9 = _InterlockedAdd((volatile signed __int32 *)(Context + 56), 0xFFFFFFFF) == 0;
  if ( *(int *)(a2 + 48) < 0 || v5[1] < 0 )
  {
    v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    v17 = *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
    if ( v16 || v17 )
    {
      WPP_RECORDER_AND_TRACE_SF_dD(
        WPP_GLOBAL_Control->Logger,
        v16,
        v17,
        WPP_GLOBAL_Control->AutoLogContext,
        v24,
        v25,
        v26,
        v27);
    }
  }
  if ( v9 )
  {
    USBHwResetFrameTimestamps(Context);
    KeSetEvent((PRKEVENT)(Context + 120), 0, 0);
    if ( *(_BYTE *)(v8 + 96) )
    {
      v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 5u;
      v19 = *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
         && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
      if ( v18 || v19 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v18,
          v19,
          WPP_GLOBAL_Control->AutoLogContext,
          v24,
          4u,
          0xDu,
          (GUID *)&WPP_5fab551e02ac3a407362f7b09a9004fb_Traceguids);
      }
    }
  }
  if ( *(_BYTE *)(v8 + 96) && !*(_BYTE *)v8 )
  {
    v10 = (unsigned int)v5[1] >> 31;
    *(_BYTE *)v8 = v5[1] < 0;
    if ( !(_BYTE)v10 )
    {
      *(_BYTE *)(Context + 45) = 1;
      v11 = 0;
      *(_DWORD *)(v8 + 104) = v5[33] + v5[32];
      if ( v5[33] )
      {
        v12 = (unsigned int *)(v5 + 36);
        do
        {
          if ( (v12[1] & 0x80000000) == 0 )
          {
            *(_QWORD *)(Context + 88) += *v12;
          }
          ++v11;
          v12 += 3;
        }
        while ( v11 < v5[33] );
      }
      v13 = *(_QWORD **)(v8 + 144);
      if ( *v13 != v8 + 136 )
      {
        __fastfail(3u);
      }
      *a3 = v8 + 136;
      a3[1] = v13;
      *v13 = a3;
      *(_QWORD *)(v8 + 144) = a3;
      if ( !*(_BYTE *)(v8 + 97) )
      {
        *(_BYTE *)(v8 + 97) = 1;
        for ( i = KsPinGetAndGate(v3); i; i = i->NextGate )
        {
          if ( _InterlockedIncrement(&i->Count) != 1 )
          {
            break;
          }
        }
        KsPinAttemptProcessing(v3, 1u);
      }
    }
    if ( v9 )
    {
      *(_BYTE *)v8 = 1;
    }
    else if ( !*(_BYTE *)v8 )
    {
      goto LABEL_20;
    }
    v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    v21 = *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
    if ( v20 || v21 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v20,
        v21,
        WPP_GLOBAL_Control->AutoLogContext,
        v24,
        4u,
        0xFu,
        (GUID *)&WPP_5fab551e02ac3a407362f7b09a9004fb_Traceguids);
    }
    *(_BYTE *)(Context + 45) = 0;
    v22 = *(_BYTE *)(v8 + 208) == 0;
    *(_BYTE *)(v8 + 99) = 1;
    if ( v22 )
    {
      v23 = *(_IO_WORKITEM **)(v8 + 240);
      *(_BYTE *)(v8 + 208) = 1;
      IoQueueWorkItem(v23, USBCaptureResetWorker, CriticalWorkQueue, v3);
    }
  }
LABEL_20:
  KeReleaseSpinLock((PKSPIN_LOCK)(Context + 112), v28);
  return 3221225494LL;
}
