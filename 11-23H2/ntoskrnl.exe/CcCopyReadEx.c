/*
 * XREFs of CcCopyReadEx
 * Callers:
 *     CcCopyRead
 *     CcFastCopyRead
 *     FsRtlCopyRead
 * Callees:
 *     CcMapAndCopyFromCache
 *     CcScheduleReadAheadNuma
 *     CcSetTelemetryPeriodicTimer
 *     CcTelemetryBucketizeLatency
 *     CcUpdateSharedCacheMapFlag
 *     IoDiskIoAttributionDereference
 *     IoReferenceIoAttributionFromThread
 *     KeBugCheckEx
 *     KeQueryPerformanceCounter
 *     RtlRaiseStatus
 */

BOOLEAN CcCopyReadEx(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        BOOLEAN Wait,
        PVOID Buffer,
        PIO_STATUS_BLOCK IoStatus,
        PETHREAD IoIssuerThread)
{
  struct _KTHREAD *CurrentThread; // r10
  int v11; // ebx
  unsigned __int64 v12; // rcx
  _QWORD *SharedCacheMap; // rdi
  _DWORD *PrivateCacheMap; // r13
  __int64 v15; // rdx
  __int64 v16; // r12
  struct _KTHREAD *v17; // rbx
  unsigned int v18; // eax
  _DWORD *v19; // r10
  PVOID v20; // r9
  ULONG_PTR v21; // rbx
  PIO_STATUS_BLOCK v22; // rax
  PIO_STATUS_BLOCK v23; // rax
  _QWORD *v24; // rdi
  __int64 v25; // rbx
  unsigned __int64 v26; // r10
  __int64 v27; // r8
  __int64 v28; // r8
  __int64 v29; // rdx
  unsigned __int64 v30; // r10
  BOOLEAN v32; // [rsp+50h] [rbp-68h]
  __int64 v33; // [rsp+58h] [rbp-60h] BYREF
  unsigned __int64 v34; // [rsp+60h] [rbp-58h]
  ULONG_PTR v35; // [rsp+68h] [rbp-50h]
  _QWORD *v36; // [rsp+70h] [rbp-48h]
  struct _KTHREAD *v37; // [rsp+78h] [rbp-40h]
  __int64 v38; // [rsp+C0h] [rbp+8h] BYREF
  __int64 v39; // [rsp+C8h] [rbp+10h] BYREF
  int v40; // [rsp+D0h] [rbp+18h]
  BOOLEAN v41; // [rsp+D8h] [rbp+20h]

  v40 = Length;
  LODWORD(v38) = 0;
  CurrentThread = KeGetCurrentThread();
  v11 = (*((_DWORD *)&CurrentThread[1].SwapListEntry + 2) >> 9) & 7;
  v12 = CurrentThread->Process[1].Affinity.StaticBitmap[16];
  if ( v12 && v11 >= *(_DWORD *)(v12 + 1068) )
  {
    v11 = *(_DWORD *)(v12 + 1068);
  }
  if ( v11 < 2 && CurrentThread == KeGetCurrentThread() && LODWORD(CurrentThread[1].Timer.TimerListEntry.Flink) )
  {
    v11 = 2;
  }
  v39 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  SharedCacheMap = FileObject->SectionObjectPointer->SharedCacheMap;
  v36 = SharedCacheMap;
  PrivateCacheMap = FileObject->PrivateCacheMap;
  ++qword_140C5F980;
  if ( !byte_140C5F961 && CcTelemetryGlobalData && !dword_140C5FA70 && !dword_140C5FA74 )
  {
    CcSetTelemetryPeriodicTimer(DueTime);
    Length = v40;
  }
  if ( v11 <= 0 )
  {
    Wait = 1;
  }
  v41 = Wait;
  v35 = Length;
  if ( FileOffset->QuadPart + Length > SharedCacheMap[1] )
  {
    KeBugCheckEx(0x34u, 0x299uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  if ( !Buffer )
  {
    RtlRaiseStatus(STATUS_INVALID_USER_BUFFER);
  }
  v15 = KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] % (unsigned int)CcNumberNumaNodes;
  if ( CcEnablePerVolumeLazyWriter )
  {
    v16 = *(_QWORD *)(SharedCacheMap[75] + 8 * v15 + 64);
    Length = v40;
  }
  else
  {
    v16 = *(_QWORD *)(SharedCacheMap[67] + 8 * v15 + 112);
  }
  v17 = IoIssuerThread;
  if ( (*PrivateCacheMap & 0x20000) != 0 )
  {
    CcScheduleReadAheadNuma((_SLIST_ENTRY *)FileObject, FileOffset, Length, IoIssuerThread, v16);
  }
  v18 = 11988;
  if ( !Wait )
  {
    v18 = 11984;
  }
  __incgsdword(v18);
  KeGetCurrentThread()[1].Timer.DueTime.HighPart = 0;
  if ( v17 && v17 != KeGetCurrentThread() )
  {
    IoReferenceIoAttributionFromThread(v17, &v39);
  }
  v32 = CcMapAndCopyFromCache(
          (__int64)FileObject,
          FileOffset->QuadPart,
          v40,
          Wait,
          (char *)Buffer,
          &v38,
          (*PrivateCacheMap >> 18) & 7,
          v39,
          (LARGE_INTEGER *)&v33);
  if ( v32 )
  {
    v37 = KeGetCurrentThread();
    __addgsdword(0x8484u, v37[1].Timer.DueTime.HighPart);
    if ( (SharedCacheMap[19] & 0x40000000) != 0 )
    {
      v21 = v35;
    }
    else
    {
      if ( (_DWORD)v38 && (*PrivateCacheMap & 0x20000) == 0 )
      {
        CcScheduleReadAheadNuma((_SLIST_ENTRY *)FileObject, FileOffset, v40, v17, v16);
      }
      v19 = FileObject->SectionObjectPointer->SharedCacheMap;
      v20 = FileObject->PrivateCacheMap;
      _InterlockedExchange64((volatile __int64 *)v20 + 2, *((_QWORD *)v20 + 4));
      _InterlockedExchange64((volatile __int64 *)v20 + 3, *((_QWORD *)v20 + 5));
      _InterlockedExchange64((volatile __int64 *)v20 + 4, FileOffset->QuadPart);
      v21 = v35;
      _InterlockedExchange64((volatile __int64 *)v20 + 5, v35 + FileOffset->QuadPart);
      if ( (v19[38] & 0x200000) != 0 && (unsigned int)((*((_DWORD *)v20 + 8) >> 12) - (*((_DWORD *)v20 + 6) >> 12)) > 1 )
      {
        CcUpdateSharedCacheMapFlag((__int64)v19, 0x200000, 0);
        v22 = IoStatus;
        IoStatus->Status = 0;
        v22->Information = v21;
        goto LABEL_38;
      }
    }
    v23 = IoStatus;
    IoStatus->Status = 0;
    v23->Information = v21;
  }
  else
  {
    __incgsdword(0x2ED8u);
  }
LABEL_38:
  if ( v39 )
  {
    IoDiskIoAttributionDereference(v39);
  }
  if ( !byte_140C5F961 )
  {
    v24 = (_QWORD *)SharedCacheMap[64];
    if ( v32 )
    {
      v25 = v33;
      if ( v33 )
      {
        v26 = 1000000 * (*(_QWORD *)&KeQueryPerformanceCounter(0LL) - v25) / stru_140C5F928.QuadPart;
      }
      else
      {
        v26 = v34;
      }
      v27 = 69LL;
      if ( !Wait )
      {
        v27 = 93LL;
      }
      v28 = (__int64)&v24[v27];
      v29 = (__int64)(v24 + 57);
      if ( !Wait )
      {
        v29 = (__int64)(v24 + 81);
      }
      CcTelemetryBucketizeLatency(v26, v29, v28);
      if ( Wait )
      {
        ++v24[45];
        if ( v30 > v24[55] )
        {
          v24[55] = v30;
          return v32;
        }
      }
      else
      {
        ++v24[46];
        if ( v30 > v24[56] )
        {
          v24[56] = v30;
          return v32;
        }
      }
    }
    else
    {
      ++v24[47];
    }
  }
  return v32;
}
