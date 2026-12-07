/*
 * XREFs of CcCopyWriteEx
 * Callers:
 *     CcCopyWrite
 *     CcFastCopyWrite
 *     DifCcCopyWriteExWrapper
 *     DifCcCopyWriteWrapper
 *     DifCcFastCopyWriteWrapper
 * Callees:
 *     CcMapAndCopyInToCache
 *     CcSetTelemetryPeriodicTimer
 *     CcTelemetryBucketizeLatency
 *     KeQueryPerformanceCounter
 */

BOOLEAN CcCopyWriteEx(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        BOOLEAN Wait,
        PVOID Buffer,
        PETHREAD IoIssuerThread)
{
  int v10; // ebx
  struct _KTHREAD *CurrentThread; // r10
  int v12; // r9d
  unsigned __int64 v13; // rcx
  _QWORD *SharedCacheMap; // r14
  LONGLONG QuadPart; // rax
  int v17; // r9d
  int v18; // edx
  unsigned int v19; // r8d
  unsigned __int64 v20; // rax
  int v21; // ecx
  BOOLEAN v22; // di
  _QWORD *v23; // rbx
  LONGLONG v24; // r10
  __int64 v25; // r8
  __int64 v26; // r8
  __int64 v27; // rdx
  unsigned __int64 v28; // r10
  LARGE_INTEGER v29; // [rsp+58h] [rbp-50h] BYREF
  LONGLONG v30; // [rsp+60h] [rbp-48h]
  unsigned __int64 v31; // [rsp+68h] [rbp-40h]
  LONGLONG v32; // [rsp+70h] [rbp-38h] BYREF
  _QWORD v33[3]; // [rsp+78h] [rbp-30h] BYREF

  v10 = 0;
  v32 = 0LL;
  v29.QuadPart = 0LL;
  v30 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v12 = (*((_DWORD *)&CurrentThread[1].SwapListEntry + 2) >> 9) & 7;
  v13 = CurrentThread->Process[1].Affinity.StaticBitmap[16];
  if ( v13 && v12 >= *(_DWORD *)(v13 + 1068) )
  {
    v12 = *(_DWORD *)(v13 + 1068);
  }
  if ( (v12 >= 2 || CurrentThread != KeGetCurrentThread() || !LODWORD(CurrentThread[1].Timer.TimerListEntry.Flink))
    && v12 <= 0
    || (FileObject->Flags & 0x10) != 0 )
  {
    v10 = 1;
  }
  ++qword_140C5F990;
  if ( !byte_140C5F961 && CcTelemetryGlobalData && !dword_140C5FA70 && !dword_140C5FA74 )
  {
    CcSetTelemetryPeriodicTimer(DueTime);
  }
  if ( v10 && !Wait )
  {
    return 0;
  }
  SharedCacheMap = FileObject->SectionObjectPointer->SharedCacheMap;
  v33[1] = SharedCacheMap;
  QuadPart = FileOffset->QuadPart;
  v32 = QuadPart;
  v17 = 2;
  if ( (QuadPart & 0xFFF) == 0 && Length >= 0x1000 )
  {
    v17 = 3;
  }
  v18 = v17 | 4;
  if ( (((_WORD)QuadPart + (_WORD)Length) & 0xFFF) != 0 )
  {
    v18 = v17;
  }
  v31 = QuadPart & 0xFFFFFFFFFFFFF000uLL;
  v33[0] = *((_QWORD *)FileObject->FsContext + 5);
  v19 = LODWORD(v33[0]) - (QuadPart & 0xFFFFF000);
  v20 = (v33[0] - (QuadPart & 0xFFFFFFFFFFFFF000uLL)) >> 32;
  if ( (__int64)(v33[0] - v31) > 0 )
  {
    v21 = v18;
    if ( !(_DWORD)v20 && v19 <= 0x1000 )
    {
      v21 = v18 | 6;
    }
  }
  else
  {
    v21 = v18 | 7;
  }
  v22 = CcMapAndCopyInToCache(
          (__int64)SharedCacheMap,
          (char *)Buffer,
          &v32,
          Length,
          v21,
          (unsigned __int64)FileObject,
          v33,
          Wait,
          IoIssuerThread,
          &v29);
  if ( !byte_140C5F961 )
  {
    v23 = (_QWORD *)SharedCacheMap[64];
    if ( v22 )
    {
      if ( v29.QuadPart )
      {
        v24 = 1000000 * (*(_QWORD *)&KeQueryPerformanceCounter(0LL) - v29.QuadPart) / stru_140C5F928.QuadPart;
      }
      else
      {
        v24 = v30;
      }
      v25 = 122LL;
      if ( !Wait )
      {
        v25 = 146LL;
      }
      v26 = (__int64)&v23[v25];
      v27 = 110LL;
      if ( !Wait )
      {
        v27 = 134LL;
      }
      CcTelemetryBucketizeLatency(v24, (__int64)&v23[v27], v26);
      if ( Wait )
      {
        ++v23[105];
        if ( v28 > *(_QWORD *)(SharedCacheMap[64] + 864LL) )
        {
          v23[108] = v28;
          return v22;
        }
      }
      else
      {
        ++v23[106];
        if ( v28 > v23[109] )
        {
          v23[109] = v28;
          return v22;
        }
      }
    }
    else
    {
      ++v23[107];
    }
  }
  return v22;
}
