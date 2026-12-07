/*
 * XREFs of ndisDmaAllocationHistogramAddEntry
 * Callers:
 *     ??1NdisDmaAllocationHistogramStopwatch@@QEAA@XZ
 * Callees:
 *     ??1KLockHolder@@QEAA@XZ
 *     ?AcquireExclusive@KLockHolder@@QEAAXXZ
 *     ?IncrementBucket@KHistogram@@AEAAX_K@Z
 *     memset
 *     ndisAllocateHistogramEntry
 */

void __fastcall ndisDmaAllocationHistogramAddEntry(unsigned __int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  PVOID v5; // rcx
  char *HistogramEntry; // rdi
  int v7; // edx
  __int64 *v8; // rcx
  __int64 v9; // rdi
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // r9
  signed __int32 v16[8]; // [rsp+0h] [rbp-48h] BYREF
  KLockHolder v17; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0LL;
  v17.m_State = Unlocked;
  v17.m_Lock = (KPushLockBase *)&qword_1C00F5D30;
  v17.m_Region.m_Entered = 0;
  KLockHolder::AcquireExclusive(&v17);
  if ( !qword_1C00F7708 )
  {
    goto LABEL_2;
  }
  v5 = qword_1C00F7708;
  if ( *(PVOID *)qword_1C00F7708 == qword_1C00F7708 )
  {
    goto LABEL_10;
  }
  HistogramEntry = (char *)(*(_QWORD *)qword_1C00F7708 - 16LL);
  if ( *((_DWORD *)qword_1C00F7708 + 5) )
  {
    if ( (unsigned __int64)(*(_QWORD *)HistogramEntry + 600000000LL) < *(_QWORD *)&SharedUserData.InterruptTime.LowPart )
    {
      goto LABEL_10;
    }
    v7 = *(_DWORD *)a2 - *((_DWORD *)HistogramEntry + 2);
    if ( *(_DWORD *)a2 == *((_DWORD *)HistogramEntry + 2) )
    {
      v7 = *(unsigned __int16 *)(a2 + 4) - *((unsigned __int16 *)HistogramEntry + 6);
    }
    if ( v7 )
    {
      goto LABEL_10;
    }
  }
  if ( *(_QWORD *)qword_1C00F7708 == 16LL )
  {
LABEL_10:
    if ( *((_DWORD *)qword_1C00F7708 + 4) > *((_DWORD *)qword_1C00F7708 + 6) )
    {
      v9 = *((_QWORD *)qword_1C00F7708 + 1);
      if ( *(PVOID *)v9 != qword_1C00F7708 )
      {
        goto LABEL_24;
      }
      v10 = *(_QWORD **)(v9 + 8);
      if ( *v10 != v9 )
      {
        goto LABEL_24;
      }
      *((_QWORD *)qword_1C00F7708 + 1) = v10;
      HistogramEntry = (char *)(v9 - 16);
      *v10 = v5;
      memset(
        (void *)(*((_QWORD *)HistogramEntry + 4) + 20LL),
        0,
        2LL * *(unsigned int *)(*((_QWORD *)HistogramEntry + 4) + 16LL));
      _InterlockedOr(v16, 0);
      v8 = (__int64 *)qword_1C00F7708;
    }
    else
    {
      HistogramEntry = ndisAllocateHistogramEntry();
      if ( !HistogramEntry )
      {
        _InterlockedIncrement64(&qword_1C00F7978);
        goto LABEL_2;
      }
      v8 = (__int64 *)qword_1C00F7708;
      ++*((_DWORD *)qword_1C00F7708 + 4);
    }
    *(_QWORD *)HistogramEntry = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    *((_DWORD *)HistogramEntry + 2) = *(_DWORD *)a2;
    *((_WORD *)HistogramEntry + 6) = *(_WORD *)(a2 + 4);
    v11 = HistogramEntry + 16;
    v12 = *v8;
    if ( *(__int64 **)(*v8 + 8) == v8 )
    {
      *v11 = v12;
      *((_QWORD *)HistogramEntry + 3) = v8;
      *(_QWORD *)(v12 + 8) = v11;
      *v8 = (__int64)v11;
      goto LABEL_19;
    }
LABEL_24:
    __fastfail(3u);
  }
LABEL_19:
  v13 = *((_QWORD *)HistogramEntry + 4);
  if ( a1 >= *(_QWORD *)v13 )
  {
    v14 = a1 - *(_QWORD *)v13;
    v15 = *(_QWORD *)(v13 + 8);
    if ( v14 < v15 * (*(_DWORD *)(v13 + 16) - (unsigned int)(*(_QWORD *)v13 != 0LL) - 1) )
    {
      v2 = (*(_QWORD *)v13 != 0LL) + v14 / v15;
    }
    else
    {
      v2 = (unsigned int)(*(_DWORD *)(v13 + 16) - 1);
    }
  }
  KHistogram::IncrementBucket((KHistogram *)v13, v2);
LABEL_2:
  KLockHolder::~KLockHolder(&v17);
}
