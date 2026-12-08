/*
 * XREFs of RtlpLowFragHeapAllocFromContext
 * Callers:
 *     RtlpAllocateHeapInternal
 * Callees:
 *     InterlockedPushListSList
 *     memset$thunk$772440563353939046
 *     RtlGetCurrentProcessorNumber
 *     RtlGetCurrentServiceSessionId
 *     RtlpAffinitizeSegmentInfoForBucket
 *     RtlpAllocateUserBlock
 *     RtlpCalculateSubsegmentSizeIndex
 *     RtlpFreeUserBlock
 *     RtlpGetSubSegmentBlockCount
 *     RtlpHeapGenerateRandomValue32
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     RtlpIsSubSegmentReuseable
 *     RtlpIsSubSegmentReuseThresholdExceeded
 *     RtlpLfhFindClearBitAndSet
 *     RtlpLogHeapAffinityManagerEnable
 *     RtlpLogHeapFailure
 *     RtlpLogHeapSubSegmentActivate
 *     RtlpLowFragHeapAllocateFromZone
 *     RtlpSetSegmentInfo
 *     RtlpSubSegmentInitialize
 */

unsigned __int64 __fastcall RtlpLowFragHeapAllocFromContext(__int64 a1, unsigned __int16 a2, __int64 a3, char a4)
{
  __int64 v4; // r15
  __int64 v5; // rdx
  unsigned __int16 *v7; // r15
  __int64 v8; // rsi
  __int64 v9; // rax
  __int64 v10; // r14
  __int64 v11; // rdi
  __int64 v12; // r13
  unsigned int v13; // r8d
  __int64 v14; // rdx
  signed __int32 v15; // ebx
  __int64 v16; // r15
  __int64 v17; // rax
  struct _TEB *v18; // r14
  unsigned int v19; // r12d
  unsigned __int16 HeapData_high; // ax
  __int64 v21; // rcx
  unsigned __int16 v22; // bp
  __int16 v23; // ax
  int ClearBitAndSet; // eax
  unsigned int v25; // r13d
  unsigned __int64 v26; // rbx
  unsigned __int64 v27; // rsi
  struct _TEB *v29; // rdi
  __int64 HeapData_low; // rcx
  __int64 UniqueThread_low; // rsi
  int v32; // ebx
  ULONG CurrentProcessorNumber; // eax
  __int16 RandomValue32; // ax
  __int64 *v35; // rax
  volatile signed __int32 *v36; // r13
  unsigned int v37; // edi
  volatile signed __int64 *v38; // r12
  __int64 *v39; // r14
  unsigned int v40; // r15d
  __int64 v41; // rbx
  _SLIST_HEADER *v42; // rbp
  PSLIST_ENTRY v43; // rbx
  int v44; // ecx
  _QWORD *p_Next; // rdi
  __int128 *Next; // rcx
  __int64 v47; // rbx
  char *v48; // rcx
  unsigned int v49; // ebp
  signed __int64 v50; // rbx
  int v51; // r14d
  _QWORD *v52; // r15
  _SLIST_HEADER *v53; // rbp
  PSLIST_ENTRY v54; // rdi
  unsigned int v55; // edi
  unsigned int v56; // r9d
  BOOL v57; // r8d
  signed __int64 v58; // rax
  char v59; // r10
  char v60; // cl
  unsigned int v61; // ebx
  unsigned int SubSegmentBlockCount; // eax
  unsigned __int8 v63; // dl
  char v64; // r9
  __int64 UserBlock; // rax
  __int64 v66; // rdi
  unsigned __int64 v67; // rdx
  __int64 v68; // rbp
  PSLIST_ENTRY v69; // rax
  ULONG v70; // r8d
  _QWORD *v71; // rbx
  signed __int32 v72; // eax
  _QWORD *v73; // r8
  _BYTE *v74; // rcx
  signed __int32 v75; // eax
  __int128 **v76; // r9
  int v77; // r8d
  __int64 v78; // rax
  signed __int64 v79; // rdx
  __int128 **v80; // rcx
  __int128 *v81; // rcx
  __int128 *v82; // rcx
  signed __int32 v83; // eax
  __int128 **v84; // r8
  _BYTE *v85; // rcx
  signed __int32 v86; // eax
  __int128 **v87; // r9
  int v88; // r8d
  __int64 v89; // rax
  __int128 **v90; // rcx
  unsigned __int64 v91; // rax
  __int128 *v92; // rcx
  __int128 *v93; // rcx
  __int128 *v94; // rcx
  signed __int32 v95; // eax
  __int128 **v96; // r9
  int v97; // r8d
  __int64 v98; // rax
  __int128 **v99; // rcx
  __int128 *v100; // rcx
  signed __int32 v101; // eax
  __int128 **v102; // r9
  int v103; // r8d
  __int64 v104; // rax
  __int128 **v105; // rcx
  signed __int32 v106; // eax
  __int128 **v107; // r9
  int v108; // r8d
  __int64 v109; // rax
  signed __int64 v110; // rdx
  __int128 **v111; // rcx
  __int128 *v112; // rcx
  int v113; // [rsp+30h] [rbp-88h]
  __int64 i; // [rsp+30h] [rbp-88h]
  unsigned __int16 *v115; // [rsp+38h] [rbp-80h]
  signed __int64 v116; // [rsp+40h] [rbp-78h]
  __int64 v117; // [rsp+48h] [rbp-70h]
  unsigned __int16 *v118; // [rsp+50h] [rbp-68h]
  __int64 v119; // [rsp+58h] [rbp-60h]
  _SLIST_HEADER *ListHead; // [rsp+60h] [rbp-58h]
  unsigned int v122; // [rsp+C8h] [rbp+10h]

  v4 = a2 + 169LL;
  v5 = 0LL;
  v122 = 0;
  v7 = (unsigned __int16 *)(a1 + 4 * v4);
  v118 = v7;
  if ( (*(_BYTE *)(a1 + 672) & 1) == 0 && (*((_BYTE *)v7 + 3) & 1) != 0 )
  {
    v29 = NtCurrentTeb();
    HeapData_low = LOBYTE(v29->HeapData);
    UniqueThread_low = LODWORD(v29->ClientId.UniqueThread);
    v5 = (unsigned int)(HeapData_low - 1);
    v122 = v5;
    if ( (int)v5 < 0 || RtlpAffinityState[HeapData_low] != UniqueThread_low )
    {
      v32 = HIDWORD(RtlpAffinityState[0]);
      CurrentProcessorNumber = RtlGetCurrentProcessorNumber();
      v5 = v32 & CurrentProcessorNumber;
      v122 = v32 & CurrentProcessorNumber;
      LOBYTE(v29->HeapData) = (v32 & CurrentProcessorNumber) + 1;
      qword_1801859A8[v5] = UniqueThread_low;
    }
  }
  v8 = 16LL * *v7;
  v119 = v8;
  ListHead = (_SLIST_HEADER *)(a1 + 48 * (v5 + 68));
  v9 = *((unsigned __int8 *)v7 + 2);
  if ( (_DWORD)v5 )
  {
    v10 = 192 * v5 + *(_QWORD *)(a1 + 8 * v9 + 2224) - 192LL;
  }
  else
  {
    v10 = *(_QWORD *)(a1 + 8 * v9 + 1192);
  }
  v115 = (unsigned __int16 *)v10;
LABEL_6:
  while ( 2 )
  {
    while ( 2 )
    {
      v11 = *(_QWORD *)(v10 + 8);
      if ( v11 )
      {
        v113 = 0;
        v12 = *(_QWORD *)(*(_QWORD *)v10 + 24LL);
        if ( (HIWORD(*(_DWORD *)(v11 + 32)) & 0x8000u) != 0 )
        {
          v113 = 1;
          v47 = v12 + 4LL * *(unsigned __int16 *)(v10 + 172);
          if ( (*(_BYTE *)(v47 + 679) & 1) == 0
            && (int)RtlpAffinitizeSegmentInfoForBucket(v12, *(unsigned __int8 *)(v47 + 678)) >= 0 )
          {
            *(_BYTE *)(v47 + 679) |= 1u;
            v48 = RtlGetCurrentServiceSessionId()
                ? (char *)NtCurrentPeb()->SharedData + 550
                : (_BYTE *)(&SharedUserData + 896);
            if ( *v48 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
            {
              RtlpLogHeapAffinityManagerEnable(*(_QWORD *)(v12 + 24), *(unsigned __int8 *)(v47 + 678));
            }
          }
        }
        v13 = 0;
        if ( SharedUserData.UnparkedProcessorCount > 1u )
        {
          v13 = 100;
        }
        v14 = 0LL;
        do
        {
          v15 = *(_DWORD *)(v11 + 32);
          if ( (v15 & 0x80000000) == 0 )
          {
            if ( !(_WORD)v15 )
            {
              break;
            }
            if ( v15 == _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 32), v15 | 0x80000000, v15) )
            {
              goto LABEL_16;
            }
          }
          v14 = (unsigned int)(v14 + 1);
        }
        while ( (unsigned int)v14 <= v13 );
        v15 = -1;
LABEL_16:
        if ( v15 != -1 )
        {
          v16 = *(_QWORD *)(v11 + 8);
          if ( v16 && *(_QWORD *)v11 == v10 && (_WORD)v15 )
          {
            v17 = *(unsigned __int16 *)(v10 + 172);
            v18 = NtCurrentTeb();
            v19 = RtlpSearchWidth[v17];
            HeapData_high = HIWORD(v18->HeapData);
            v21 = HeapData_high;
            v22 = (unsigned __int8)HeapData_high;
            if ( (unsigned __int8)HeapData_high == HIBYTE(HeapData_high) )
            {
              LOWORD(v21) = HIBYTE(HeapData_high);
              RandomValue32 = RtlpHeapGenerateRandomValue32(v21, v14);
              v23 = (RandomValue32 << 8) | (unsigned __int8)(RandomValue32 + 1);
            }
            else
            {
              v23 = (unsigned __int8)(HeapData_high ^ (HeapData_high + 1)) ^ HeapData_high;
            }
            HIWORD(v18->HeapData) = v23;
            ClearBitAndSet = RtlpLfhFindClearBitAndSet(
                               (unsigned __int64 *)(v16 + 32),
                               v15 >> 16,
                               *((unsigned __int8 *)RtlpLowFragHeapRandomData + v22),
                               v19);
            v10 = (__int64)v115;
            *(_DWORD *)(v11 + 32) = (ClearBitAndSet << 16) | ((unsigned __int16)v15 - 1);
            v25 = RtlpLFHKey ^ v16 ^ *(_DWORD *)(v16 + 24) ^ v12;
            v26 = v16 + ClearBitAndSet * HIWORD(v25) + (unsigned __int16)v25;
            if ( (*(_BYTE *)(v26 + 15) & 0x3F) == 0 )
            {
LABEL_23:
              if ( v113 && (unsigned int)(HIDWORD(RtlpAffinityState[0]) + 1) < LODWORD(RtlpAffinityState[0]) )
              {
                _InterlockedCompareExchange(
                  (_DWORD *)RtlpAffinityState + 1,
                  2 * (HIDWORD(RtlpAffinityState[0]) + 1) - 1,
                  SHIDWORD(RtlpAffinityState[0]));
              }
              if ( v26 )
              {
                if ( (a4 & 8) != 0 )
                {
                  memset_thunk_772440563353939046((void *)(v26 + 16), 0, v8 - 8);
                }
                v27 = v8 - a3;
                if ( v27 >= 0x3F )
                {
                  *(_QWORD *)(v26 + 16LL * *v118) = v27;
                  *(_BYTE *)(v26 + 15) = -65;
                }
                else
                {
                  *(_BYTE *)(v26 + 15) = v27 | 0x80;
                }
                return v26 + 16;
              }
              goto LABEL_35;
            }
            RtlpLogHeapFailure(15, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v115 + 24LL) + 24LL), v26, 0LL, 0LL, 0LL);
          }
          else
          {
            *(_DWORD *)(v11 + 32) = v15;
          }
        }
        v26 = 0LL;
        goto LABEL_23;
      }
LABEL_35:
      v35 = (__int64 *)(v10 + 16);
      v117 = *(_QWORD *)v10;
      for ( i = v10 + 16; ; v35 = (__int64 *)i )
      {
        v36 = 0LL;
        while ( 1 )
        {
          v37 = 0;
          v38 = 0LL;
          v39 = v35;
          v40 = 0;
          do
          {
            v41 = *v39;
            if ( *v39 )
            {
              v49 = *(unsigned __int16 *)(v41 + 32);
              if ( v49 > v40 && !RtlpIsSubSegmentReuseThresholdExceeded((__int64)v115, *v39) )
              {
                v36 = (volatile signed __int32 *)v41;
                v40 = v49;
                v38 = (volatile signed __int64 *)&v115[4 * v37 + 8];
              }
            }
            ++v37;
            ++v39;
          }
          while ( v37 < 0x10 );
          v8 = v119;
          v10 = (__int64)v115;
          if ( !v38 )
          {
            v36 = 0LL;
            goto LABEL_66;
          }
          v42 = (_SLIST_HEADER *)(*(_QWORD *)(*(_QWORD *)(v117 + 24) + 8LL * v115[86] + 1192) + 144LL);
          v43 = RtlpInterlockedPopEntrySList(v42);
          if ( v43 )
          {
            while ( 1 )
            {
              v44 = *((_DWORD *)&v43[-1].Next + 3);
              p_Next = &v43->Next;
              v43 -= 3;
              if ( (v44 & 1) != 0 )
              {
                break;
              }
              _m_prefetchw((char *)&v43[2].Next + 12);
              if ( _InterlockedAnd((volatile signed __int32 *)&v43[2].Next + 3, 0xFFFFFFFD) == 2 )
              {
                Next = (__int128 *)v43->Next->Next;
                v43->Next = 0LL;
                RtlpInterlockedPushEntrySList(Next, p_Next);
              }
              v43 = RtlpInterlockedPopEntrySList(v42);
              if ( !v43 )
              {
                goto LABEL_46;
              }
            }
            if ( !(unsigned int)RtlpSetSegmentInfo((__int64)v43, (volatile signed __int64 *)v115) )
            {
              RtlpInterlockedPushEntrySList((__int128 *)v42, p_Next);
              v43 = 0LL;
            }
          }
LABEL_46:
          if ( v36 == (volatile signed __int32 *)_InterlockedCompareExchange64(
                                                   v38,
                                                   (signed __int64)v43,
                                                   (signed __int64)v36) )
          {
            break;
          }
          v35 = (__int64 *)i;
          if ( v43 )
          {
            RtlpInterlockedPushEntrySList((__int128 *)v42, &v43[3].Next);
            v35 = (__int64 *)i;
          }
        }
        if ( !v43 )
        {
          v115[87] = (unsigned __int8)(((char *)v38 - (char *)v115 - 16) >> 3);
        }
        if ( !v36 )
        {
          break;
        }
        _m_prefetchw((const void *)(v36 + 11));
        if ( _InterlockedAnd(v36 + 11, 0xFFFFFFFD) != 2 )
        {
          goto LABEL_112;
        }
        v82 = **(__int128 ***)v36;
        *(_QWORD *)v36 = 0LL;
        RtlpInterlockedPushEntrySList(v82, (_QWORD *)v36 + 6);
      }
LABEL_66:
      v50 = 0LL;
      v51 = 0;
      v52 = 0LL;
      v53 = (_SLIST_HEADER *)(*(_QWORD *)(*(_QWORD *)(v117 + 24) + 8LL * v115[86] + 1192) + 144LL);
      v54 = RtlpInterlockedPopEntrySList(v53);
      if ( !v54 )
      {
        goto LABEL_67;
      }
      while ( 1 )
      {
        v36 = (volatile signed __int32 *)&v54[-3];
        if ( (*((_DWORD *)&v54[-1].Next + 3) & 1) != 0 )
        {
          break;
        }
        _m_prefetchw((const void *)(v36 + 11));
        if ( _InterlockedAnd(v36 + 11, 0xFFFFFFFD) == 2 )
        {
          goto LABEL_140;
        }
LABEL_141:
        v36 = 0LL;
        v54 = RtlpInterlockedPopEntrySList(v53);
        if ( !v54 )
        {
          goto LABEL_142;
        }
      }
      if ( !(unsigned int)RtlpSetSegmentInfo((__int64)&v54[-3], (volatile signed __int64 *)v115) )
      {
        v54->Next = (_SLIST_ENTRY *)v50;
        v50 = (signed __int64)v54;
        if ( !v51 )
        {
          v52 = &v54->Next;
        }
        ++v51;
        goto LABEL_141;
      }
      _m_prefetchw((const void *)(v36 + 11));
      if ( _InterlockedAnd(v36 + 11, 0xFFFFFFFD) == 2 )
      {
LABEL_140:
        v92 = **(__int128 ***)v36;
        *(_QWORD *)v36 = 0LL;
        RtlpInterlockedPushEntrySList(v92, v54);
        goto LABEL_141;
      }
      if ( !RtlpIsSubSegmentReuseable((__int64)v115, (__int64)&v54[-3]) )
      {
        goto LABEL_141;
      }
LABEL_142:
      if ( v51 )
      {
        InterlockedPushListSList(v53, v50, v52, v51);
      }
LABEL_67:
      if ( v36 )
      {
        v10 = (__int64)v115;
LABEL_112:
        *((_BYTE *)v36 + 43) = v122;
        do
        {
          v83 = *((_DWORD *)v36 + 11);
          if ( !v83 || (v83 & 6) != 0 )
          {
            goto LABEL_6;
          }
        }
        while ( v83 != _InterlockedCompareExchange(v36 + 11, v83 | 6, v83) );
        v84 = *(__int128 ***)v36;
        if ( *(_QWORD *)v36 == v10 )
        {
          if ( RtlGetCurrentServiceSessionId() )
          {
            v85 = (char *)NtCurrentPeb()->SharedData + 550;
          }
          else
          {
            v85 = (_BYTE *)(&SharedUserData + 896);
          }
          if ( *v85 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
          {
            RtlpLogHeapSubSegmentActivate(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v10 + 24LL) + 24LL), *((_QWORD *)v36 + 1));
          }
          v36 = (volatile signed __int32 *)_InterlockedExchange64((volatile __int64 *)(v10 + 8), (__int64)v36);
          if ( !v36 )
          {
            continue;
          }
          _m_prefetchw((const void *)(v36 + 11));
          if ( _InterlockedAnd(v36 + 11, 0xFFFFFFF9) != 6 )
          {
            if ( RtlpIsSubSegmentReuseable(v10, (__int64)v36) )
            {
              while ( 1 )
              {
                v86 = *((_DWORD *)v36 + 11);
                if ( !v86 || (v86 & 2) != 0 )
                {
                  break;
                }
                if ( v86 == _InterlockedCompareExchange(v36 + 11, v86 | 2, v86) )
                {
                  v87 = *(__int128 ***)v36;
                  v88 = 0;
                  while ( 1 )
                  {
                    v89 = ((_BYTE)v88 + (unsigned __int8)*((_WORD *)v87 + 87)) & 0xF;
                    v79 = (signed __int64)v87[v89 + 2];
                    v90 = &v87[v89];
                    if ( v79 )
                    {
                      if ( (*(_DWORD *)(v79 + 44) & 1) == 0
                        && v79 == _InterlockedCompareExchange64(
                                    (volatile signed __int64 *)v90 + 2,
                                    (signed __int64)v36,
                                    v79) )
                      {
                        goto LABEL_130;
                      }
                    }
                    else if ( !_InterlockedCompareExchange64(
                                 (volatile signed __int64 *)v90 + 2,
                                 (signed __int64)v36,
                                 0LL) )
                    {
                      goto LABEL_6;
                    }
                    if ( (unsigned int)++v88 >= 0x10 )
                    {
                      goto LABEL_153;
                    }
                  }
                }
              }
            }
            continue;
          }
        }
        else
        {
          _m_prefetchw((const void *)(v36 + 11));
          if ( _InterlockedAnd(v36 + 11, 0xFFFFFFF9) != 6 )
          {
            if ( !RtlpIsSubSegmentReuseable((__int64)v84, (__int64)v36) )
            {
              continue;
            }
            do
            {
              v95 = *((_DWORD *)v36 + 11);
              if ( !v95 || (v95 & 2) != 0 )
              {
                goto LABEL_6;
              }
            }
            while ( v95 != _InterlockedCompareExchange(v36 + 11, v95 | 2, v95) );
            v96 = *(__int128 ***)v36;
            v97 = 0;
            while ( 1 )
            {
              v98 = ((_BYTE)v97 + (unsigned __int8)*((_WORD *)v96 + 87)) & 0xF;
              v79 = (signed __int64)v96[v98 + 2];
              v99 = &v96[v98];
              if ( v79 )
              {
                if ( (*(_DWORD *)(v79 + 44) & 1) == 0
                  && v79 == _InterlockedCompareExchange64((volatile signed __int64 *)v99 + 2, (signed __int64)v36, v79) )
                {
LABEL_130:
                  _m_prefetchw((const void *)(v79 + 44));
                  if ( _InterlockedAnd((volatile signed __int32 *)(v79 + 44), 0xFFFFFFFD) != 2 )
                  {
                    goto LABEL_6;
                  }
LABEL_105:
                  v81 = **(__int128 ***)v79;
                  *(_QWORD *)v79 = 0LL;
                  RtlpInterlockedPushEntrySList(v81, (_QWORD *)(v79 + 48));
                  goto LABEL_6;
                }
              }
              else if ( !_InterlockedCompareExchange64((volatile signed __int64 *)v99 + 2, (signed __int64)v36, 0LL) )
              {
                goto LABEL_6;
              }
              if ( (unsigned int)++v97 >= 0x10 )
              {
LABEL_153:
                RtlpInterlockedPushEntrySList(
                  (__int128 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)v36 + 24LL)
                                         + 8LL * *(unsigned __int16 *)(*(_QWORD *)v36 + 172LL)
                                         + 1192)
                             + 144LL),
                  (_QWORD *)v36 + 6);
                goto LABEL_6;
              }
            }
          }
        }
        v94 = **(__int128 ***)v36;
        *(_QWORD *)v36 = 0LL;
        RtlpInterlockedPushEntrySList(v94, (_QWORD *)v36 + 6);
        continue;
      }
      break;
    }
    v55 = *((_DWORD *)v115 + 40);
    v56 = *((unsigned __int8 *)v118 + 2);
    v57 = (*(_BYTE *)(a1 + 672) & 2) != 0;
    do
    {
      v58 = *(_QWORD *)(a1 + 80);
      v59 = 0;
      if ( (_DWORD)v58 == v56 )
      {
        HIDWORD(v116) = HIDWORD(v58) + 1;
        if ( HIDWORD(v58) > 7 )
        {
          v59 = 1;
          HIDWORD(v116) = 0;
        }
      }
      else
      {
        v116 = v56 | 0x100000000LL;
      }
    }
    while ( v58 != _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 80), v116, v58) );
    if ( !v59 || v57 )
    {
      v60 = 3;
      if ( v57 )
      {
        v60 = 4;
      }
      v55 >>= v60;
    }
    v61 = (unsigned __int16)RtlpBucketBlockSizes[*((unsigned __int8 *)v118 + 2)];
    SubSegmentBlockCount = RtlpGetSubSegmentBlockCount(v61, v55, *((_BYTE *)v118 + 3) & 1, *((_DWORD *)v115 + 41));
    v63 = RtlpCalculateSubsegmentSizeIndex(((((unsigned __int64)SubSegmentBlockCount + 31) >> 3) & 0xFFFFFFFC) + 68 + SubSegmentBlockCount * (v61 + 16));
    if ( (*((_BYTE *)v118 + 3) & 6) != 0 )
    {
      v63 = 18;
    }
    v64 = v55 >= 0x400 || v63 == 18;
    UserBlock = RtlpAllocateUserBlock(
                  a1,
                  v63,
                  (unsigned __int16)RtlpBucketBlockSizes[*((unsigned __int8 *)v118 + 2)] + 16LL,
                  v64);
    v66 = UserBlock;
    if ( !UserBlock )
    {
      return 0LL;
    }
    v67 = 1LL << *(_BYTE *)(UserBlock + 16);
    if ( v67 > 0xF0000 )
    {
      v67 = 983040LL;
    }
    v68 = v67 + *(unsigned __int16 *)(UserBlock + 18);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 56));
    v69 = RtlpInterlockedPopEntrySList(ListHead);
    if ( !v69 )
    {
      v91 = RtlpLowFragHeapAllocateFromZone((PRTL_SRWLOCK)a1, v122);
      v71 = (_QWORD *)v91;
      if ( !v91 )
      {
        goto LABEL_210;
      }
      *(_QWORD *)(v91 + 8) = 0LL;
LABEL_86:
      *((_BYTE *)v71 + 43) = v122;
      RtlpSubSegmentInitialize(
        a1,
        (__int64)v71,
        v66,
        (unsigned __int16)RtlpBucketBlockSizes[*((unsigned __int8 *)v118 + 2)],
        v68,
        (__int64)v118);
      do
      {
        v72 = *((_DWORD *)v71 + 11);
        if ( !v72 || (v72 & 6) != 0 )
        {
          v10 = (__int64)v115;
          goto LABEL_183;
        }
      }
      while ( v72 != _InterlockedCompareExchange((volatile signed __int32 *)v71 + 11, v72 | 6, v72) );
      v73 = (_QWORD *)*v71;
      v10 = (__int64)v115;
      if ( (unsigned __int16 *)*v71 == v115 )
      {
        if ( RtlGetCurrentServiceSessionId() )
        {
          v74 = (char *)NtCurrentPeb()->SharedData + 550;
        }
        else
        {
          v74 = (_BYTE *)(&SharedUserData + 896);
        }
        if ( *v74 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
        {
          RtlpLogHeapSubSegmentActivate(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v115 + 24LL) + 24LL), v71[1]);
        }
        v71 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)v115 + 1, (__int64)v71);
        if ( !v71 )
        {
          continue;
        }
        _m_prefetchw((char *)v71 + 44);
        if ( _InterlockedAnd((volatile signed __int32 *)v71 + 11, 0xFFFFFFF9) == 6 )
        {
          v93 = *(__int128 **)*v71;
          *v71 = 0LL;
          RtlpInterlockedPushEntrySList(v93, v71 + 6);
          continue;
        }
        if ( !RtlpIsSubSegmentReuseable((__int64)v115, (__int64)v71) )
        {
          continue;
        }
        do
        {
          v75 = *((_DWORD *)v71 + 11);
          if ( !v75 || (v75 & 2) != 0 )
          {
            goto LABEL_6;
          }
        }
        while ( v75 != _InterlockedCompareExchange((volatile signed __int32 *)v71 + 11, v75 | 2, v75) );
        v76 = (__int128 **)*v71;
        v77 = 0;
        while ( 1 )
        {
          v78 = ((_BYTE)v77 + (unsigned __int8)*((_WORD *)v76 + 87)) & 0xF;
          v79 = (signed __int64)v76[v78 + 2];
          v80 = &v76[v78];
          if ( v79 )
          {
            if ( (*(_DWORD *)(v79 + 44) & 1) == 0
              && v79 == _InterlockedCompareExchange64((volatile signed __int64 *)v80 + 2, (signed __int64)v71, v79) )
            {
              goto LABEL_104;
            }
          }
          else if ( !_InterlockedCompareExchange64((volatile signed __int64 *)v80 + 2, (signed __int64)v71, 0LL) )
          {
            goto LABEL_6;
          }
          if ( (unsigned int)++v77 >= 0x10 )
          {
            goto LABEL_146;
          }
        }
      }
      _m_prefetchw((char *)v71 + 44);
      if ( _InterlockedAnd((volatile signed __int32 *)v71 + 11, 0xFFFFFFF9) == 6 )
      {
        v100 = *(__int128 **)*v71;
        *v71 = 0LL;
        RtlpInterlockedPushEntrySList(v100, v71 + 6);
        goto LABEL_183;
      }
      if ( !RtlpIsSubSegmentReuseable((__int64)v73, (__int64)v71) )
      {
        goto LABEL_183;
      }
      do
      {
        v106 = *((_DWORD *)v71 + 11);
        if ( !v106 || (v106 & 2) != 0 )
        {
          goto LABEL_183;
        }
      }
      while ( v106 != _InterlockedCompareExchange((volatile signed __int32 *)v71 + 11, v106 | 2, v106) );
      v107 = (__int128 **)*v71;
      v108 = 0;
      while ( 1 )
      {
        v109 = ((_BYTE)v108 + (unsigned __int8)*((_WORD *)v107 + 87)) & 0xF;
        v110 = (signed __int64)v107[v109 + 2];
        v111 = &v107[v109];
        if ( v110 )
        {
          if ( (*(_DWORD *)(v110 + 44) & 1) == 0
            && v110 == _InterlockedCompareExchange64((volatile signed __int64 *)v111 + 2, (signed __int64)v71, v110) )
          {
            _m_prefetchw((const void *)(v110 + 44));
            if ( _InterlockedAnd((volatile signed __int32 *)(v110 + 44), 0xFFFFFFFD) == 2 )
            {
              v112 = **(__int128 ***)v110;
              *(_QWORD *)v110 = 0LL;
              RtlpInterlockedPushEntrySList(v112, (_QWORD *)(v110 + 48));
            }
            do
            {
LABEL_183:
              v101 = *((_DWORD *)v71 + 11);
              if ( !v101 || (v101 & 2) != 0 )
              {
                goto LABEL_6;
              }
            }
            while ( v101 != _InterlockedCompareExchange((volatile signed __int32 *)v71 + 11, v101 | 2, v101) );
            v102 = (__int128 **)*v71;
            v103 = 0;
            while ( 2 )
            {
              v104 = ((_BYTE)v103 + (unsigned __int8)*((_WORD *)v102 + 87)) & 0xF;
              v79 = (signed __int64)v102[v104 + 2];
              v105 = &v102[v104];
              if ( !v79 )
              {
                if ( !_InterlockedCompareExchange64((volatile signed __int64 *)v105 + 2, (signed __int64)v71, 0LL) )
                {
                  goto LABEL_6;
                }
LABEL_189:
                if ( (unsigned int)++v103 >= 0x10 )
                {
LABEL_146:
                  RtlpInterlockedPushEntrySList(
                    (__int128 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)*v71 + 24LL)
                                           + 8LL * *(unsigned __int16 *)(*v71 + 172LL)
                                           + 1192)
                               + 144LL),
                    v71 + 6);
                  goto LABEL_6;
                }
                continue;
              }
              break;
            }
            if ( (*(_DWORD *)(v79 + 44) & 1) != 0
              || v79 != _InterlockedCompareExchange64((volatile signed __int64 *)v105 + 2, (signed __int64)v71, v79) )
            {
              goto LABEL_189;
            }
LABEL_104:
            _m_prefetchw((const void *)(v79 + 44));
            if ( _InterlockedAnd((volatile signed __int32 *)(v79 + 44), 0xFFFFFFFD) == 2 )
            {
              goto LABEL_105;
            }
            goto LABEL_6;
          }
        }
        else if ( !_InterlockedCompareExchange64((volatile signed __int64 *)v111 + 2, (signed __int64)v71, 0LL) )
        {
          goto LABEL_183;
        }
        if ( (unsigned int)++v108 >= 0x10 )
        {
          RtlpInterlockedPushEntrySList(
            (__int128 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)*v71 + 24LL)
                                   + 8LL * *(unsigned __int16 *)(*v71 + 172LL)
                                   + 1192)
                       + 144LL),
            v71 + 6);
          goto LABEL_183;
        }
      }
    }
    break;
  }
  v71 = &v69[-3].Next;
  if ( v69 != (PSLIST_ENTRY)48 )
  {
    goto LABEL_86;
  }
LABEL_210:
  RtlpFreeUserBlock(a1, v66, v70);
  return 0LL;
}
