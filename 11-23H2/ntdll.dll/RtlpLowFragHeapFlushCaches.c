/*
 * XREFs of RtlpLowFragHeapFlushCaches
 * Callers:
 *     RtlpFlushHeap
 * Callees:
 *     RtlGetCurrentServiceSessionId
 *     RtlpFreeUserBlock
 *     RtlpFreeUserBlockToHeap
 *     RtlpGetHeapProtection
 *     RtlpGetReservedBlockSize
 *     RtlpInterlockedFlushSList
 *     RtlpInterlockedPushEntrySList
 *     RtlpIsSubSegmentReuseable
 *     RtlpLocalInfoAllocFromCache
 *     RtlpLogHeapFailure
 *     RtlpLogHeapFreeEvent
 *     RtlpLogHeapSubSegmentAllocCached
 *     RtlpLogHeapSubSegmentFree
 *     ZwProtectVirtualMemory
 */

char __fastcall RtlpLowFragHeapFlushCaches(__int64 a1)
{
  unsigned int v2; // ecx
  __int64 v3; // rdx
  unsigned int v4; // r12d
  _DWORD *v5; // rbx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rsi
  _QWORD **v8; // rdi
  _QWORD *v9; // r14
  int v10; // r15d
  unsigned __int64 v11; // rbp
  __int64 v12; // rbx
  unsigned int v13; // ecx
  _BYTE *v14; // rcx
  int v15; // edx
  signed __int32 v16; // ebx
  __int64 v17; // r15
  __int64 v18; // rdi
  int v19; // ebx
  struct _PEB *v20; // rax
  ULONG v21; // r8d
  __int64 v22; // r12
  struct _PEB *v23; // rsi
  __int64 v24; // rbp
  unsigned __int64 v25; // rdx
  __int64 v26; // r14
  _BYTE *v27; // rcx
  _QWORD *v28; // rax
  unsigned int v29; // edx
  _QWORD *v30; // r8
  int v31; // ebp
  unsigned int v32; // r9d
  unsigned int v33; // edx
  __int64 *v34; // rsi
  _DWORD *v35; // rbx
  __int128 *v36; // rcx
  signed __int32 v37; // eax
  int v38; // r9d
  __int64 v39; // rcx
  _QWORD **v40; // rdx
  _QWORD *v41; // rdx
  __int64 v42; // rax
  __int64 v43; // rsi
  __int64 v44; // rbx
  unsigned __int16 ReservedBlockSize; // ax
  _DWORD *v46; // rcx
  ULONG HeapProtection; // eax
  int v48; // edx
  signed __int64 v49; // rax
  __int128 *v50; // rcx
  _QWORD *v51; // rdx
  signed __int32 v52; // eax
  unsigned __int16 *v53; // r8
  int v54; // r9d
  __int64 v55; // rcx
  _QWORD **v56; // rdx
  __int64 v58; // [rsp+30h] [rbp-68h]
  signed __int64 v59; // [rsp+38h] [rbp-60h]
  ULONG_PTR RegionSize; // [rsp+40h] [rbp-58h] BYREF
  PVOID BaseAddress; // [rsp+48h] [rbp-50h] BYREF
  unsigned int v62; // [rsp+A0h] [rbp+8h]
  __int64 v63; // [rsp+A0h] [rbp+8h]
  unsigned int v64; // [rsp+A8h] [rbp+10h]
  ULONG OldProtection; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v66; // [rsp+B8h] [rbp+20h]

  v2 = 0;
  v58 = 0LL;
  v3 = 0LL;
  v64 = 0;
  v66 = 0LL;
  do
  {
    v4 = 0;
    if ( (*(_BYTE *)(a1 + 4 * v3 + 679) & 1) != 0 && (*(_BYTE *)(a1 + 672) & 1) == 0 )
    {
      v62 = RtlpAffinityState[0];
      if ( !LODWORD(RtlpAffinityState[0]) )
      {
        goto LABEL_32;
      }
    }
    else
    {
      v62 = 1;
    }
    do
    {
      if ( v4 )
      {
        v5 = (_DWORD *)(*(_QWORD *)(a1 + 8 * v3 + 2224) + 192LL * v4 - 192);
      }
      else
      {
        v5 = *(_DWORD **)(a1 + 8 * v3 + 1192);
      }
      if ( !v5 || v5[41] != 1 )
      {
        goto LABEL_30;
      }
      v6 = RtlpLocalInfoAllocFromCache((__int64)v5, v4);
      v7 = v6;
      if ( !v6 )
      {
        goto LABEL_29;
      }
      *(_DWORD *)(*(_QWORD *)v5 + 36LL) = 0;
      if ( *(_WORD *)(a1 + 24) ^ (unsigned __int16)(RtlpLFHKey ^ *(_WORD *)(v6 + 8) ^ (v6 >> 4))
        || (v8 = *(_QWORD ***)(v6
                             - ((unsigned __int64)(*(_DWORD *)(a1 + 24) ^ (unsigned int)RtlpLFHKey ^ *(_DWORD *)(v6 + 8) ^ (unsigned int)(v6 >> 4)) >> 12))) == 0LL )
      {
        RtlpLogHeapFailure(3, *(_QWORD *)(a1 + 24), v6, 0LL, 0LL, 0LL);
        goto LABEL_29;
      }
      _m_prefetchw(v8);
      v9 = v8[1];
      v10 = 0;
      v11 = (unsigned __int16)(*(_DWORD *)(v6 + 12) >> 8);
      v12 = *(_QWORD *)(**v8 + 24LL);
      v13 = (unsigned int)v9 ^ v12 ^ *((_DWORD *)v9 + 6) ^ RtlpLFHKey;
      if ( (_QWORD *)((char *)v9 + (unsigned int)v11 * HIWORD(v13) + (unsigned __int16)v13) != (_QWORD *)v6 )
      {
        RtlpLogHeapFailure(3, *(_QWORD *)(v12 + 24), v6, 0LL, 0LL, 0LL);
        goto LABEL_29;
      }
      if ( RtlGetCurrentServiceSessionId() )
      {
        v14 = (char *)NtCurrentPeb()->SharedData + 550;
      }
      else
      {
        v14 = (_BYTE *)(&SharedUserData + 896);
      }
      if ( *v14 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
      {
        RtlpLogHeapFreeEvent(*(_QWORD *)(v12 + 24), v7 + 16, 2);
      }
      v15 = 0;
      while ( 1 )
      {
        v16 = *((_DWORD *)v8 + 8);
        if ( v16 >= 0 && v16 == _InterlockedCompareExchange((volatile signed __int32 *)v8 + 8, v16 | 0x80000000, v16) )
        {
          break;
        }
        if ( ++v15 > (unsigned int)(SharedUserData.UnparkedProcessorCount > 1u ? 0x64 : 0) )
        {
          v16 = -1;
          break;
        }
      }
      *(_BYTE *)(v7 + 15) = 0x80;
      if ( v16 == -1 )
      {
        RtlpInterlockedPushEntrySList((__int128 *)v8 + 1, (_QWORD *)(v7 + 16));
        goto LABEL_29;
      }
      _bittestandreset64((signed __int64 *)v9[5], v11);
      if ( *((_WORD *)v8 + 8) )
      {
        LOBYTE(v28) = RtlpInterlockedFlushSList((__int128 *)v8 + 1);
        while ( v28 )
        {
          v29 = *((_DWORD *)v28 - 1);
          ++v10;
          v28 = (_QWORD *)*v28;
          v11 = (unsigned __int16)(v29 >> 8);
          _bittestandreset64((signed __int64 *)v9[5], v11);
        }
      }
      v30 = *v8;
      v31 = (_DWORD)v11 << 16;
      if ( ((unsigned __int16)v31 | (unsigned __int16)(v10 + v16 + 1)) != *((_WORD *)v8 + 20)
        || (v32 = *((_DWORD *)v30 + 42), v33 = *(_DWORD *)(*v30 + 32LL), *((_DWORD *)v30 + 41) == 1)
        && v33 >= v32
        && v33 - v32 < *(_DWORD *)(*v30 + 36LL) )
      {
        *((_DWORD *)v8 + 8) = v31 | (v10 + (unsigned __int16)v16 + 1);
        if ( (*((_DWORD *)v8 + 11) & 2) != 0 || !RtlpIsSubSegmentReuseable((__int64)v30, (__int64)v8) )
        {
          goto LABEL_29;
        }
        do
        {
          v52 = *((_DWORD *)v8 + 11);
          if ( !v52 || (v52 & 2) != 0 )
          {
            goto LABEL_29;
          }
        }
        while ( v52 != _InterlockedCompareExchange((volatile signed __int32 *)v8 + 11, v52 | 2, v52) );
        v53 = (unsigned __int16 *)*v8;
        v54 = 0;
        while ( 1 )
        {
          v55 = ((_BYTE)v54 + (unsigned __int8)v53[87]) & 0xF;
          v56 = *(_QWORD ***)&v53[4 * v55 + 8];
          if ( v56 )
          {
            if ( (*((_DWORD *)v56 + 11) & 1) == 0
              && v56 == (_QWORD **)_InterlockedCompareExchange64(
                                     (volatile signed __int64 *)&v53[4 * v55 + 8],
                                     (signed __int64)v8,
                                     (signed __int64)v56) )
            {
              _m_prefetchw((char *)v56 + 44);
              if ( _InterlockedAnd((volatile signed __int32 *)v56 + 11, 0xFFFFFFFD) != 2 )
              {
                goto LABEL_29;
              }
              v50 = (__int128 *)**v56;
              *v56 = 0LL;
              v51 = v56 + 6;
LABEL_70:
              RtlpInterlockedPushEntrySList(v50, v51);
              goto LABEL_29;
            }
          }
          else if ( !_InterlockedCompareExchange64(
                       (volatile signed __int64 *)&v53[4 * v55 + 8],
                       (signed __int64)v8,
                       0LL) )
          {
            goto LABEL_29;
          }
          if ( (unsigned int)++v54 >= 0x10 )
          {
            v50 = (__int128 *)(*(_QWORD *)(*(_QWORD *)(**v8 + 24LL) + 8LL * *((unsigned __int16 *)*v8 + 86) + 1192)
                             + 144LL);
LABEL_69:
            v51 = v8 + 6;
            goto LABEL_70;
          }
        }
      }
      v34 = *v8;
      v35 = (_DWORD *)_InterlockedExchange64(*v8 + 1, 0LL);
      if ( !v35 )
      {
        goto LABEL_63;
      }
      _m_prefetchw(v35 + 11);
      if ( _InterlockedAnd(v35 + 11, 0xFFFFFFF9) == 6 )
      {
        v36 = **(__int128 ***)v35;
        *(_QWORD *)v35 = 0LL;
LABEL_61:
        v41 = v35 + 12;
LABEL_62:
        RtlpInterlockedPushEntrySList(v36, v41);
        goto LABEL_63;
      }
      if ( !RtlpIsSubSegmentReuseable((__int64)v34, (__int64)v35) )
      {
        goto LABEL_63;
      }
      do
      {
        v37 = v35[11];
        if ( !v37 || (v37 & 2) != 0 )
        {
          goto LABEL_63;
        }
      }
      while ( v37 != _InterlockedCompareExchange(v35 + 11, v37 | 2, v37) );
      v30 = *(_QWORD **)v35;
      v38 = 0;
      while ( 1 )
      {
        v39 = ((_BYTE)v38 + (unsigned __int8)*((_WORD *)v30 + 87)) & 0xF;
        v40 = (_QWORD **)v30[v39 + 2];
        if ( !v40 )
        {
          if ( !_InterlockedCompareExchange64(&v30[v39 + 2], (signed __int64)v35, 0LL) )
          {
            goto LABEL_63;
          }
          goto LABEL_59;
        }
        if ( (*((_DWORD *)v40 + 11) & 1) == 0
          && v40 == (_QWORD **)_InterlockedCompareExchange64(&v30[v39 + 2], (signed __int64)v35, (signed __int64)v40) )
        {
          break;
        }
LABEL_59:
        if ( (unsigned int)++v38 >= 0x10 )
        {
          v36 = (__int128 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)v35 + 24LL)
                                       + 8LL * *(unsigned __int16 *)(*(_QWORD *)v35 + 172LL)
                                       + 1192)
                           + 144LL);
          goto LABEL_61;
        }
      }
      _m_prefetchw((char *)v40 + 44);
      if ( _InterlockedAnd((volatile signed __int32 *)v40 + 11, 0xFFFFFFFD) == 2 )
      {
        v36 = (__int128 *)**v40;
        *v40 = 0LL;
        v41 = v40 + 6;
        goto LABEL_62;
      }
LABEL_63:
      v42 = *v34;
      v43 = (__int64)*v8;
      v44 = *(_QWORD *)(v42 + 24);
      if ( (*((_BYTE *)v8 + 38) & 3) != 0 )
      {
        BaseAddress = (PVOID)(((unsigned __int64)v8[1] + 4151) & 0xFFFFFFFFFFFFF000uLL);
        ReservedBlockSize = RtlpGetReservedBlockSize((__int64)v8);
        v46 = *(_DWORD **)(v44 + 24);
        RegionSize = 16 * ReservedBlockSize * (unsigned __int64)*((unsigned __int16 *)v8 + 20);
        HeapProtection = RtlpGetHeapProtection(v46, 1);
        ZwProtectVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, HeapProtection, &OldProtection);
      }
      *((_DWORD *)v8[1] + 5) = 0;
      RtlpFreeUserBlock(v44, (__int64)v8[1], (ULONG)v30);
      v48 = -*((unsigned __int16 *)v8 + 20);
      do
      {
        v49 = *(_QWORD *)(v43 + 160);
        LODWORD(v59) = v49 + v48;
        HIDWORD(v59) = HIDWORD(v49) - 1;
      }
      while ( v49 != _InterlockedCompareExchange64((volatile signed __int64 *)(v43 + 160), v59, v49) );
      v8[1] = 0LL;
      _InterlockedAdd((volatile signed __int32 *)(v44 + 60), 1u);
      *((_DWORD *)v8 + 8) = 0;
      _m_prefetchw((char *)v8 + 44);
      if ( _InterlockedAnd((volatile signed __int32 *)v8 + 11, 0xFFFFFFFE) == 1 )
      {
        v50 = (__int128 *)**v8;
        *v8 = 0LL;
        goto LABEL_69;
      }
LABEL_29:
      v3 = v66;
LABEL_30:
      ++v4;
    }
    while ( v4 < v62 );
    v2 = v64;
LABEL_32:
    ++v2;
    ++v3;
    v64 = v2;
    v66 = v3;
  }
  while ( v2 < 0x81 );
  v17 = 12LL;
  v18 = a1 + 96;
  v63 = 12LL;
  do
  {
    v19 = 0;
    LOBYTE(v20) = RtlpInterlockedFlushSList((__int128 *)v18);
    v22 = v58;
    v23 = v20;
    if ( v20 )
    {
      do
      {
        v24 = (__int64)v23;
        v23 = *(struct _PEB **)&v23->InheritedAddressSpace;
        v25 = 1LL << *(_BYTE *)(v24 + 16);
        if ( v25 > 0xF0000 )
        {
          v25 = 983040LL;
        }
        v26 = v25 + *(unsigned __int16 *)(v24 + 18);
        v22 += v26;
        RtlpFreeUserBlockToHeap(*(_DWORD **)(a1 + 24), (_BYTE *)v24, v21);
        ++v19;
        LODWORD(v20) = RtlGetCurrentServiceSessionId();
        if ( (_DWORD)v20 )
        {
          v20 = NtCurrentPeb();
          v27 = (char *)v20->SharedData + 550;
        }
        else
        {
          v27 = (_BYTE *)(&SharedUserData + 896);
        }
        if ( *v27 )
        {
          v20 = NtCurrentPeb();
          v21 = 1;
          if ( (v20->TracingFlags & 1) != 0 )
          {
            RtlpLogHeapSubSegmentAllocCached(*(_QWORD *)(a1 + 24), v24, v26, 0LL);
            LOBYTE(v20) = RtlpLogHeapSubSegmentFree(*(_QWORD *)(a1 + 24), v24, v26, 0LL);
          }
        }
      }
      while ( v23 );
      v17 = v63;
      v58 = v22;
      if ( v19 )
      {
        _InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 16), -v19);
      }
    }
    v18 += 48LL;
    v63 = --v17;
  }
  while ( v17 );
  if ( v22 )
  {
    _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 72), -v22);
  }
  return (char)v20;
}
