/*
 * XREFs of NtfsIoPerfPostFileObjectInfo
 * Callers:
 *     NtfsIoFailurePostFileObjectError
 *     NtfsIoPerfCollectBasicData
 *     NtfsIoPerfCollectFlushData
 *     NtfsIoPerfCollectReadWriteData
 *     NtfsIoPerfCollectTrimData
 * Callees:
 *     FsLibIoFailureIncrementGlobalCounters
 *     NtfsInitializeIrpContextInternal
 *     NtfsSetIrpContextVcb
 */

void __fastcall NtfsIoPerfPostFileObjectInfo(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        int a4,
        unsigned __int16 a5,
        LARGE_INTEGER a6,
        __int64 a7,
        __int64 a8,
        int a9)
{
  int v9; // ebx
  __int64 v10; // r13
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  unsigned __int16 MajorFunction; // r12
  _QWORD *p_Type; // r15
  LARGE_INTEGER ByteOffset; // rbp
  __int64 Length; // rsi
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rax
  LARGE_INTEGER v21; // [rsp+20h] [rbp-48h]
  __int64 v23; // [rsp+78h] [rbp+10h] BYREF
  __int64 v24; // [rsp+80h] [rbp+18h]

  if ( !a2 )
  {
    return;
  }
  v24 = a3;
  v9 = 0;
  v10 = a4;
  v23 = 0LL;
  v21.QuadPart = 0LL;
  if ( a2->CurrentLocation > a2->StackCount )
  {
    return;
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  MajorFunction = a5;
  p_Type = &CurrentStackLocation->FileObject->Type;
  if ( a5 == 29 )
  {
    Length = a7;
    ByteOffset = a6;
  }
  else
  {
    if ( CurrentStackLocation->MajorFunction && CurrentStackLocation->MajorFunction != 2 )
    {
      if ( CurrentStackLocation->MajorFunction == 3 || CurrentStackLocation->MajorFunction == 4 )
      {
        ByteOffset = a6;
        if ( !a6.QuadPart )
        {
          ByteOffset = CurrentStackLocation->Parameters.Read.ByteOffset;
        }
        Length = a7;
        if ( !a7 )
        {
          Length = CurrentStackLocation->Parameters.Read.Length;
        }
        goto LABEL_17;
      }
      if ( CurrentStackLocation->MajorFunction != 9 && CurrentStackLocation->MajorFunction != 18 )
      {
        __int2c();
        return;
      }
    }
    ByteOffset.QuadPart = 0LL;
    Length = 0LL;
  }
LABEL_17:
  if ( !a4 )
  {
    MajorFunction = CurrentStackLocation->MajorFunction;
  }
  v17 = _InterlockedIncrement(&dword_1C00ACEF0);
  v18 = a1 + 9544;
  if ( v18 && *(_QWORD *)v18 && *(_DWORD *)(v18 + 40) < 0x40u && v17 <= 64 )
  {
    NtfsInitializeIrpContextInternal(a2, 1, 0, &v23);
    if ( !v23 )
    {
      return;
    }
    NtfsSetIrpContextVcb(v23, a1);
    if ( CurrentStackLocation->MajorFunction == 2 )
    {
      v21 = a2->Tail.Overlay.CurrentStackLocation[-1].Parameters.Read.ByteOffset;
    }
    else if ( p_Type && p_Type[3] )
    {
      ObfReferenceObject(p_Type);
      goto LABEL_27;
    }
    p_Type = 0LL;
LABEL_27:
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 284));
    v19 = v23;
    *(_QWORD *)(v23 + 104) = p_Type;
    *(_OWORD *)(v19 + 144) = 0LL;
    *(_OWORD *)(v19 + 160) = 0LL;
    *(_QWORD *)(v19 + 160) = NtfsIoPerfLogFileObjectInfo;
    v20 = a8;
    *(_QWORD *)(v19 + 168) = v19;
    *(_QWORD *)(v19 + 144) = 0LL;
    *(_QWORD *)(v19 + 576) = v20;
    *(_QWORD *)(v19 + 600) = MajorFunction;
    *(_DWORD *)(v19 + 632) = a9;
    *(LARGE_INTEGER *)(v19 + 608) = v21;
    *(_QWORD *)(v19 + 624) = v24;
    *(LARGE_INTEGER *)(v19 + 568) = ByteOffset;
    *(_QWORD *)(v19 + 584) = Length;
    *(_QWORD *)(v19 + 592) = v10;
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v19 + 144), DelayedWorkQueue);
    return;
  }
  if ( a4 != 1 )
  {
    LOBYTE(v9) = MajorFunction != 3;
    ++v9;
  }
  FsLibIoFailureIncrementGlobalCounters((volatile signed __int32 *)v18, v9);
  _InterlockedDecrement(&dword_1C00ACEF0);
}
