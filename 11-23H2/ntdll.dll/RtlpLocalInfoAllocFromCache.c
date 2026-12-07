/*
 * XREFs of RtlpLocalInfoAllocFromCache
 * Callers:
 *     RtlpLowFragHeapFlushCaches
 * Callees:
 *     InterlockedPushListSList
 *     RtlGetCurrentServiceSessionId
 *     RtlpAffinitizeSegmentInfoForBucket
 *     RtlpHeapGenerateRandomValue32
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     RtlpIsSubSegmentReuseable
 *     RtlpIsSubSegmentReuseThresholdExceeded
 *     RtlpLfhFindClearBitAndSet
 *     RtlpLogHeapAffinityManagerEnable
 *     RtlpLogHeapFailure
 *     RtlpLogHeapSubSegmentActivate
 *     RtlpSetSegmentInfo
 */

unsigned __int64 __fastcall RtlpLocalInfoAllocFromCache(__int64 a1, char a2)
{
  unsigned int v2; // r13d
  __int64 v4; // rdi
  __int64 v5; // rsi
  __int64 v6; // rbx
  char *v7; // rcx
  __int64 v8; // rdx
  signed __int32 v9; // ebx
  __int64 v10; // r12
  struct _TEB *v11; // r15
  unsigned int v12; // r13d
  unsigned __int16 HeapData_high; // ax
  __int64 v14; // rcx
  unsigned __int16 v15; // bp
  __int16 RandomValue32; // ax
  __int16 v17; // ax
  int ClearBitAndSet; // eax
  unsigned __int64 v19; // r8
  signed __int64 v20; // rdi
  __int64 *v21; // rax
  __int64 *v22; // r15
  unsigned int v23; // ebp
  volatile signed __int64 *v24; // rsi
  __int64 v25; // rbx
  unsigned int v26; // r12d
  unsigned __int16 *v27; // r12
  __int64 *v28; // r13
  _SLIST_HEADER *v29; // rbp
  _QWORD *p_Next; // r15
  __int64 v31; // rbx
  __int128 *v32; // rcx
  PSLIST_ENTRY v33; // rax
  __int128 *v34; // rcx
  __int64 v35; // rcx
  int v36; // ebp
  signed __int64 v37; // rbx
  _QWORD *v38; // r15
  _SLIST_HEADER *v39; // r12
  PSLIST_ENTRY v40; // rsi
  __int128 *v41; // rcx
  signed __int32 v42; // eax
  __int128 **v43; // r8
  __int128 *v44; // rcx
  signed __int32 v45; // eax
  __int128 **v46; // r8
  int v47; // r9d
  __int64 v48; // rcx
  __int128 *v49; // rdx
  _QWORD *v50; // rdx
  _BYTE *v51; // rcx
  signed __int32 v52; // eax
  __int128 **v53; // r8
  int v54; // r9d
  __int64 v55; // rcx
  int v57; // [rsp+70h] [rbp+8h]
  __int64 v58; // [rsp+70h] [rbp+8h]

  v2 = 0;
LABEL_2:
  while ( 2 )
  {
    v4 = *(_QWORD *)(a1 + 8);
    if ( !v4 )
    {
      goto LABEL_33;
    }
    v57 = 0;
    v5 = *(_QWORD *)(*(_QWORD *)a1 + 24LL);
    if ( (HIWORD(*(_DWORD *)(v4 + 32)) & 0x8000u) != 0 )
    {
      v6 = *(unsigned __int16 *)(a1 + 172);
      v57 = 1;
      if ( (*(_BYTE *)(v5 + 4 * v6 + 679) & 1) == 0
        && (int)RtlpAffinitizeSegmentInfoForBucket(v5, *(unsigned __int8 *)(v5 + 4 * v6 + 678)) >= 0 )
      {
        *(_BYTE *)(v5 + 4 * v6 + 679) |= 1u;
        v7 = RtlGetCurrentServiceSessionId()
           ? (char *)NtCurrentPeb()->SharedData + 550
           : (_BYTE *)(&SharedUserData + 896);
        if ( *v7 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
        {
          RtlpLogHeapAffinityManagerEnable(*(_QWORD *)(v5 + 24), *(unsigned __int8 *)(v5 + 4 * v6 + 678));
        }
      }
    }
    v8 = 0LL;
    do
    {
      v9 = *(_DWORD *)(v4 + 32);
      if ( v9 >= 0 )
      {
        if ( !(_WORD)v9 )
        {
          break;
        }
        if ( v9 == _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 32), v9 | 0x80000000, v9) )
        {
          goto LABEL_18;
        }
      }
      v8 = (unsigned int)(v8 + 1);
    }
    while ( (unsigned int)v8 <= (SharedUserData.UnparkedProcessorCount > 1u ? 0x64 : 0) );
    v9 = -1;
LABEL_18:
    if ( v9 == -1 )
    {
      goto LABEL_28;
    }
    v10 = *(_QWORD *)(v4 + 8);
    if ( !v10 || *(_QWORD *)v4 != a1 || !(_WORD)v9 )
    {
      *(_DWORD *)(v4 + 32) = v9;
      goto LABEL_28;
    }
    v11 = NtCurrentTeb();
    v12 = RtlpSearchWidth[*(unsigned __int16 *)(a1 + 172)];
    HeapData_high = HIWORD(v11->HeapData);
    v14 = HeapData_high;
    v15 = (unsigned __int8)HeapData_high;
    if ( (unsigned __int8)HeapData_high == HIBYTE(HeapData_high) )
    {
      LOWORD(v14) = HIBYTE(HeapData_high);
      RandomValue32 = RtlpHeapGenerateRandomValue32(v14, v8);
      v17 = (RandomValue32 << 8) | (unsigned __int8)(RandomValue32 + 1);
    }
    else
    {
      v17 = (unsigned __int8)(HeapData_high ^ (HeapData_high + 1)) ^ HeapData_high;
    }
    HIWORD(v11->HeapData) = v17;
    ClearBitAndSet = RtlpLfhFindClearBitAndSet(
                       (unsigned __int64 *)(v10 + 32),
                       v9 >> 16,
                       *((unsigned __int8 *)RtlpLowFragHeapRandomData + v15),
                       v12);
    v2 = 0;
    *(_DWORD *)(v4 + 32) = (ClearBitAndSet << 16) | ((unsigned __int16)v9 - 1);
    v19 = v10
        + ClearBitAndSet
        * (((unsigned int)RtlpLFHKey ^ (unsigned int)v5 ^ *(_DWORD *)(v10 + 24) ^ (unsigned int)v10) >> 16)
        + (unsigned __int16)(RtlpLFHKey ^ v5 ^ *(_WORD *)(v10 + 24) ^ v10);
    if ( (*(_BYTE *)(v19 + 15) & 0x3F) != 0 )
    {
      RtlpLogHeapFailure(15, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 24LL) + 24LL), v19, 0LL, 0LL, 0LL);
LABEL_28:
      v19 = 0LL;
    }
    if ( v57 && (unsigned int)(HIDWORD(RtlpAffinityState[0]) + 1) < LODWORD(RtlpAffinityState[0]) )
    {
      _InterlockedCompareExchange(
        (_DWORD *)RtlpAffinityState + 1,
        2 * (HIDWORD(RtlpAffinityState[0]) + 1) - 1,
        SHIDWORD(RtlpAffinityState[0]));
    }
    if ( v19 )
    {
      return v19;
    }
LABEL_33:
    v58 = *(_QWORD *)a1;
    while ( 1 )
    {
      v20 = 0LL;
LABEL_35:
      v21 = (__int64 *)(a1 + 16);
      while ( 1 )
      {
        v22 = v21;
        v23 = 0;
        v24 = 0LL;
        do
        {
          v25 = *v22;
          if ( *v22 )
          {
            v26 = *(unsigned __int16 *)(v25 + 32);
            if ( v26 > v2 && !RtlpIsSubSegmentReuseThresholdExceeded(a1, *v22) )
            {
              v20 = v25;
              v2 = v26;
              v24 = (volatile signed __int64 *)(a1 + 8 * (v23 + 2LL));
            }
          }
          ++v23;
          ++v22;
        }
        while ( v23 < 0x10 );
        v27 = (unsigned __int16 *)(a1 + 172);
        if ( !v24 )
        {
          v20 = 0LL;
          v28 = (__int64 *)(v58 + 24);
          goto LABEL_60;
        }
        v28 = (__int64 *)(v58 + 24);
        v29 = (_SLIST_HEADER *)(*(_QWORD *)(*(_QWORD *)(v58 + 24) + 8LL * *v27 + 1192) + 144LL);
        while ( 1 )
        {
          v33 = RtlpInterlockedPopEntrySList(v29);
          v31 = (__int64)v33;
          if ( !v33 )
          {
            break;
          }
          p_Next = &v33->Next;
          v31 = (__int64)&v33[-3];
          if ( (*((_DWORD *)&v33[-1].Next + 3) & 1) != 0 )
          {
            if ( !(unsigned int)RtlpSetSegmentInfo(v31, (volatile signed __int64 *)a1) )
            {
              RtlpInterlockedPushEntrySList((__int128 *)v29, p_Next);
              v31 = 0LL;
            }
            break;
          }
          _m_prefetchw((const void *)(v31 + 44));
          if ( _InterlockedAnd((volatile signed __int32 *)(v31 + 44), 0xFFFFFFFD) == 2 )
          {
            v32 = **(__int128 ***)v31;
            *(_QWORD *)v31 = 0LL;
            RtlpInterlockedPushEntrySList(v32, v33);
          }
        }
        if ( v20 == _InterlockedCompareExchange64(v24, v31, v20) )
        {
          break;
        }
        v2 = 0;
        v21 = (__int64 *)(a1 + 16);
        if ( v31 )
        {
          RtlpInterlockedPushEntrySList((__int128 *)v29, (_QWORD *)(v31 + 48));
          goto LABEL_35;
        }
      }
      if ( !v31 )
      {
        *(_WORD *)(a1 + 174) = (unsigned __int8)(((__int64)v24 - a1 - 16) >> 3);
      }
      if ( !v20 )
      {
        break;
      }
      _m_prefetchw((const void *)(v20 + 44));
      v2 = 0;
      if ( _InterlockedAnd((volatile signed __int32 *)(v20 + 44), 0xFFFFFFFD) != 2 )
      {
        goto LABEL_75;
      }
      v34 = **(__int128 ***)v20;
      *(_QWORD *)v20 = 0LL;
      RtlpInterlockedPushEntrySList(v34, (_QWORD *)(v20 + 48));
    }
LABEL_60:
    v35 = *v28;
    v2 = 0;
    v36 = 0;
    v37 = 0LL;
    v38 = 0LL;
    v39 = (_SLIST_HEADER *)(*(_QWORD *)(v35 + 8LL * *v27 + 1192) + 144LL);
    v40 = RtlpInterlockedPopEntrySList(v39);
    if ( !v40 )
    {
      goto LABEL_74;
    }
    do
    {
      v20 = (signed __int64)&v40[-3];
      if ( (*((_DWORD *)&v40[-1].Next + 3) & 1) == 0 )
      {
        _m_prefetchw((const void *)(v20 + 44));
        if ( _InterlockedAnd((volatile signed __int32 *)(v20 + 44), 0xFFFFFFFD) != 2 )
        {
          goto LABEL_71;
        }
LABEL_70:
        v41 = **(__int128 ***)v20;
        *(_QWORD *)v20 = 0LL;
        RtlpInterlockedPushEntrySList(v41, v40);
        goto LABEL_71;
      }
      if ( (unsigned int)RtlpSetSegmentInfo((__int64)&v40[-3], (volatile signed __int64 *)a1) )
      {
        _m_prefetchw((const void *)(v20 + 44));
        if ( _InterlockedAnd((volatile signed __int32 *)(v20 + 44), 0xFFFFFFFD) == 2 )
        {
          goto LABEL_70;
        }
        if ( RtlpIsSubSegmentReuseable(a1, (__int64)&v40[-3]) )
        {
          break;
        }
      }
      else
      {
        v40->Next = (_SLIST_ENTRY *)v37;
        v37 = (signed __int64)v40;
        if ( !v36 )
        {
          v38 = &v40->Next;
        }
        ++v36;
      }
LABEL_71:
      v20 = 0LL;
      v40 = RtlpInterlockedPopEntrySList(v39);
    }
    while ( v40 );
    if ( v36 )
    {
      InterlockedPushListSList(v39, v37, v38, v36);
    }
LABEL_74:
    if ( v20 )
    {
LABEL_75:
      *(_BYTE *)(v20 + 43) = a2;
      do
      {
        v42 = *(_DWORD *)(v20 + 44);
        if ( !v42 || (v42 & 6) != 0 )
        {
          goto LABEL_2;
        }
      }
      while ( v42 != _InterlockedCompareExchange((volatile signed __int32 *)(v20 + 44), v42 | 6, v42) );
      v43 = *(__int128 ***)v20;
      if ( *(_QWORD *)v20 == a1 )
      {
        if ( RtlGetCurrentServiceSessionId() )
        {
          v51 = (char *)NtCurrentPeb()->SharedData + 550;
        }
        else
        {
          v51 = (_BYTE *)(&SharedUserData + 896);
        }
        if ( *v51 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
        {
          RtlpLogHeapSubSegmentActivate(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 24LL) + 24LL), *(_QWORD *)(v20 + 8));
        }
        v20 = _InterlockedExchange64((volatile __int64 *)(a1 + 8), v20);
        if ( !v20 )
        {
          continue;
        }
        _m_prefetchw((const void *)(v20 + 44));
        if ( _InterlockedAnd((volatile signed __int32 *)(v20 + 44), 0xFFFFFFF9) == 6 )
        {
LABEL_81:
          v44 = **(__int128 ***)v20;
          *(_QWORD *)v20 = 0LL;
LABEL_94:
          v50 = (_QWORD *)(v20 + 48);
LABEL_95:
          RtlpInterlockedPushEntrySList(v44, v50);
          continue;
        }
        if ( !RtlpIsSubSegmentReuseable(a1, v20) )
        {
          continue;
        }
        do
        {
          v52 = *(_DWORD *)(v20 + 44);
          if ( !v52 || (v52 & 2) != 0 )
          {
            goto LABEL_2;
          }
        }
        while ( v52 != _InterlockedCompareExchange((volatile signed __int32 *)(v20 + 44), v52 | 2, v52) );
        v53 = *(__int128 ***)v20;
        v54 = 0;
        while ( 1 )
        {
          v55 = ((_BYTE)v54 + (unsigned __int8)*((_WORD *)v53 + 87)) & 0xF;
          v49 = v53[v55 + 2];
          if ( v49 )
          {
            if ( (*((_DWORD *)v49 + 11) & 1) == 0
              && v49 == (__int128 *)_InterlockedCompareExchange64(
                                      (volatile signed __int64 *)&v53[v55 + 2],
                                      v20,
                                      (signed __int64)v49) )
            {
LABEL_117:
              _m_prefetchw((char *)v49 + 44);
              if ( _InterlockedAnd((volatile signed __int32 *)v49 + 11, 0xFFFFFFFD) == 2 )
              {
                v44 = **(__int128 ***)v49;
                *(_QWORD *)v49 = 0LL;
                v50 = v49 + 3;
                goto LABEL_95;
              }
              goto LABEL_2;
            }
          }
          else if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&v53[v55 + 2], v20, 0LL) )
          {
            goto LABEL_2;
          }
          if ( (unsigned int)++v54 >= 0x10 )
          {
LABEL_93:
            v44 = (__int128 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)v20 + 24LL)
                                         + 8LL * *(unsigned __int16 *)(*(_QWORD *)v20 + 172LL)
                                         + 1192)
                             + 144LL);
            goto LABEL_94;
          }
        }
      }
      _m_prefetchw((const void *)(v20 + 44));
      if ( _InterlockedAnd((volatile signed __int32 *)(v20 + 44), 0xFFFFFFF9) == 6 )
      {
        goto LABEL_81;
      }
      if ( RtlpIsSubSegmentReuseable((__int64)v43, v20) )
      {
        while ( 1 )
        {
          v45 = *(_DWORD *)(v20 + 44);
          if ( !v45 || (v45 & 2) != 0 )
          {
            break;
          }
          if ( v45 == _InterlockedCompareExchange((volatile signed __int32 *)(v20 + 44), v45 | 2, v45) )
          {
            v46 = *(__int128 ***)v20;
            v47 = 0;
            while ( 1 )
            {
              v48 = ((_BYTE)v47 + (unsigned __int8)*((_WORD *)v46 + 87)) & 0xF;
              v49 = v46[v48 + 2];
              if ( v49 )
              {
                if ( (*((_DWORD *)v49 + 11) & 1) == 0
                  && v49 == (__int128 *)_InterlockedCompareExchange64(
                                          (volatile signed __int64 *)&v46[v48 + 2],
                                          v20,
                                          (signed __int64)v49) )
                {
                  goto LABEL_117;
                }
              }
              else if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&v46[v48 + 2], v20, 0LL) )
              {
                goto LABEL_2;
              }
              if ( (unsigned int)++v47 >= 0x10 )
              {
                goto LABEL_93;
              }
            }
          }
        }
      }
      continue;
    }
    return 0LL;
  }
}
