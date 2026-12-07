/*
 * XREFs of RtlpAddDebugInfoToCriticalSection
 * Callers:
 *     RtlInitializeCriticalSection
 *     RtlInitializeCriticalSectionAndSpinCount
 *     RtlInitializeCriticalSectionEx
 *     RtlInitializeResource
 *     RtlpWaitOnCriticalSection
 * Callees:
 *     memmove
 *     RtlAcquireSRWLockExclusive
 *     RtlAllocateHeap
 *     RtlCaptureStackBackTrace
 *     RtlCompareMemory
 *     RtlpFreeDebugInfo
 *     RtlpInterlockedPopEntrySList
 *     RtlStdReleaseStackTrace
 *     ZwAlertThreadByThreadId
 *     ZwAllocateVirtualMemory
 */

int __fastcall RtlpAddDebugInfoToCriticalSection(__int64 a1)
{
  signed __int64 Heap; // rax
  signed __int64 v3; // rbx
  PRTL_SRWLOCK v4; // rbp
  __int64 v5; // rsi
  volatile signed __int64 v6; // rbx
  signed __int64 *v7; // rax
  signed __int64 v8; // rbx
  void *v9; // rcx
  __int64 v10; // rdx
  signed __int64 v11; // rcx
  signed __int64 v12; // rdx
  signed __int64 v13; // rtt
  _QWORD *v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rax
  bool v17; // zf
  signed __int64 v18; // rax
  __int64 v19; // rbx
  _QWORD *v20; // rax
  USHORT v21; // ax
  __int64 v22; // r8
  _RTL_SRWLOCK *v23; // r12
  __int64 i; // r14
  SIZE_T v25; // rax
  signed __int64 v26; // rax
  __int64 v27; // rdx
  signed __int64 v28; // rcx
  signed __int64 v29; // rdx
  signed __int64 v30; // rtt
  signed __int64 v31; // rax
  _QWORD *v32; // r9
  __int64 v33; // rcx
  _QWORD *v34; // rax
  __int64 v35; // rax
  unsigned int v36; // esi
  PSLIST_ENTRY v37; // rax
  unsigned __int64 v38; // r13
  PSLIST_ENTRY v39; // rsi
  unsigned __int64 Value; // r15
  void *Ptr; // rcx
  unsigned __int64 v42; // r14
  signed __int64 v43; // rax
  __int64 v44; // rdx
  signed __int64 v45; // rcx
  signed __int64 v46; // rdx
  signed __int64 v47; // rtt
  signed __int64 v48; // rax
  _QWORD *v49; // r9
  __int64 v50; // rcx
  _QWORD *v51; // rax
  __int64 v52; // rax
  NTSTATUS v53; // eax
  signed __int64 v54; // rax
  __int64 v55; // r14
  void *v56; // rax
  unsigned int v57; // ecx
  __int64 v58; // rcx
  __int16 v59; // cx
  signed __int64 v60; // rax
  __int64 v61; // rsi
  void *v62; // rax
  unsigned int v63; // eax
  _DWORD *v64; // rcx
  __int64 v65; // r8
  _RTL_SRWLOCK *v66; // r15
  _QWORD *v67; // r12
  char *v68; // rcx
  unsigned __int64 v69; // rsi
  signed __int64 v70; // rax
  __int64 v71; // rdx
  signed __int64 v72; // rcx
  signed __int64 v73; // rdx
  signed __int64 v74; // rtt
  signed __int64 v75; // rax
  _QWORD *v76; // r9
  __int64 v77; // rcx
  _QWORD *v78; // rax
  __int64 v79; // rax
  signed __int64 v80; // rax
  __int64 v81; // rsi
  void *v82; // rax
  signed __int64 v83; // rax
  __int64 v84; // rdx
  signed __int64 v85; // rcx
  signed __int64 v86; // rdx
  signed __int64 v87; // rtt
  signed __int64 v88; // rax
  _QWORD *v89; // r9
  __int64 v90; // rcx
  _QWORD *v91; // rax
  __int64 v92; // rax
  signed __int64 v93; // rax
  __int64 v94; // r15
  void *v95; // rax
  PVOID BaseAddress; // [rsp+30h] [rbp-168h] BYREF
  ULONG_PTR RegionSize; // [rsp+38h] [rbp-160h] BYREF
  ULONG_PTR v99[3]; // [rsp+40h] [rbp-158h] BYREF
  USHORT v100; // [rsp+5Eh] [rbp-13Ah]
  PVOID BackTrace[32]; // [rsp+60h] [rbp-138h] BYREF
  ULONG BackTraceHash; // [rsp+1A8h] [rbp+10h] BYREF
  SIZE_T Length; // [rsp+1B0h] [rbp+18h]
  PVOID v104; // [rsp+1B8h] [rbp+20h] BYREF

  Heap = (signed __int64)RtlpInterlockedPopEntrySList(&RtlCriticalSectionDebugSList);
  v3 = Heap;
  if ( !Heap )
  {
    Heap = (signed __int64)NtCurrentPeb();
    v9 = *(void **)(Heap + 48);
    if ( !v9 )
    {
      goto LABEL_35;
    }
    Heap = (signed __int64)RtlAllocateHeap(v9, 0, 0x30uLL);
    v3 = Heap;
  }
  if ( !v3 )
  {
LABEL_35:
    _InterlockedIncrement(&RtlFailedCriticalDebugAllocations);
    return Heap;
  }
  *(_WORD *)v3 = 0;
  if ( (*(_DWORD *)(a1 + 32) & 0x8000000) != 0 )
  {
    *(_WORD *)v3 = 1;
  }
  *(_QWORD *)(v3 + 32) = 0LL;
  *(_WORD *)(v3 + 46) = 17235;
  *(_QWORD *)(v3 + 8) = a1;
  *(_DWORD *)(v3 + 40) = 0;
  v4 = RtlpStackTraceDatabase;
  if ( !RtlpStackTraceDatabase )
  {
    LODWORD(v5) = 0;
    goto LABEL_7;
  }
  v21 = RtlCaptureStackBackTrace(3u, 0x20u, BackTrace, &BackTraceHash);
  v100 = v21;
  if ( !v21 )
  {
    goto LABEL_174;
  }
  v22 = 8LL * v21;
  v23 = &v4[2 * (BackTraceHash % *(_DWORD *)&v4[90].0) + 91];
  Length = v22;
  _InterlockedIncrement((volatile signed __int32 *)&v4[22]);
  if ( !byte_180187488 )
  {
    RtlAcquireSRWLockExclusive(v23 + 1);
    v22 = Length;
  }
  for ( i = v23->Value; i; i = *(_QWORD *)i )
  {
    if ( *(_WORD *)(i + 14) == v100 )
    {
      v25 = RtlCompareMemory((const void *)(i + 16), BackTrace, v22);
      v22 = Length;
      if ( v25 == Length )
      {
        goto LABEL_104;
      }
    }
  }
  if ( !v100 )
  {
    i = 0LL;
LABEL_45:
    _InterlockedIncrement((volatile signed __int32 *)&v4[25]);
    goto LABEL_46;
  }
  v36 = v100 - 1;
  if ( v36 < 0x20 )
  {
    while ( 1 )
    {
      v37 = RtlpInterlockedPopEntrySList((PSLIST_HEADER)&v4[2 * v36 + 26]);
      if ( v37 )
      {
        break;
      }
      if ( ++v36 >= 0x20 )
      {
        v22 = Length;
        goto LABEL_66;
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)&v4[24].Ptr + 1);
    v39 = v37 - 1;
    v22 = Length;
    goto LABEL_102;
  }
LABEL_66:
  v38 = (8LL * v100 + 31) & 0xFFFFFFFFFFFFFFF0uLL;
  v39 = 0LL;
  if ( !byte_180187488 )
  {
    RtlAcquireSRWLockExclusive(v4);
    v22 = Length;
  }
  Value = v4[20].Value;
  Ptr = v4[18].Ptr;
  BaseAddress = Ptr;
  v42 = Value + v38;
  if ( v4[16].0 )
  {
    if ( v42 > v4[21].Value )
    {
      goto LABEL_71;
    }
  }
  else if ( v42 > (unsigned __int64)Ptr )
  {
    RegionSize = (v38 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    if ( (unsigned __int64)Ptr + RegionSize >= v4[19].Value )
    {
      goto LABEL_71;
    }
    v53 = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u);
    v22 = Length;
    if ( v53 < 0 )
    {
      goto LABEL_71;
    }
    v4[18].Value = (unsigned __int64)BaseAddress + RegionSize;
  }
  ++*(_DWORD *)&v4[24].0;
  v39 = (PSLIST_ENTRY)Value;
  v4[20].Value = v42;
LABEL_71:
  if ( !byte_180187488 )
  {
    v43 = _InterlockedCompareExchange64((volatile signed __int64 *)v4, 0LL, 1LL);
    if ( v43 != 1 )
    {
      do
      {
        v44 = 3LL;
        v45 = v43 & 6;
        if ( v45 != 2 )
        {
          v44 = -1LL;
        }
        v46 = v43 + v44;
        v47 = v43;
        v43 = _InterlockedCompareExchange64((volatile signed __int64 *)v4, v46, v43);
      }
      while ( v47 != v43 );
      if ( v45 == 2 )
      {
        while ( (v46 & 1) == 0 )
        {
LABEL_80:
          v49 = (_QWORD *)(v46 & 0xFFFFFFFFFFFFFFF0uLL);
          v50 = *(_QWORD *)((v46 & 0xFFFFFFFFFFFFFFF0uLL) + 8);
          if ( !v50 )
          {
            do
            {
              v51 = v49;
              v49 = (_QWORD *)*v49;
              v49[2] = v51;
              v50 = v49[1];
            }
            while ( !v50 );
            if ( v49 != (_QWORD *)(v46 & 0xFFFFFFFFFFFFFFF0uLL) )
            {
              *(_QWORD *)((v46 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v50;
            }
          }
          if ( (*(_DWORD *)(v50 + 36) & 1) != 0 )
          {
            v52 = *(_QWORD *)(v50 + 16);
            if ( v52 )
            {
              *(_QWORD *)((v46 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v52;
              *(_QWORD *)(v50 + 16) = 0LL;
              _InterlockedAnd64((volatile signed __int64 *)v4, 0xFFFFFFFFFFFFFFFBuLL);
              do
              {
LABEL_94:
                v55 = *(_QWORD *)(v50 + 16);
                v56 = *(void **)(v50 + 24);
                _interlockedbittestandset((volatile signed __int32 *)(v50 + 36), 2u);
                if ( !_interlockedbittestandreset((volatile signed __int32 *)(v50 + 36), 1u) )
                {
                  ZwAlertThreadByThreadId(v56);
                }
                v50 = v55;
              }
              while ( v55 );
              goto LABEL_97;
            }
          }
          v54 = _InterlockedCompareExchange64((volatile signed __int64 *)v4, 0LL, v46);
          v17 = v46 == v54;
          v46 = v54;
          if ( v17 )
          {
            goto LABEL_94;
          }
        }
        while ( 1 )
        {
          v48 = _InterlockedCompareExchange64((volatile signed __int64 *)v4, v46 - 4, v46);
          v17 = v46 == v48;
          v46 = v48;
          if ( v17 )
          {
            break;
          }
          if ( (v48 & 1) == 0 )
          {
            goto LABEL_80;
          }
        }
LABEL_97:
        v22 = Length;
      }
    }
  }
  i = (__int64)v39;
  if ( v39 )
  {
    v57 = ((unsigned int)(v38 - 16) >> 3) - 1;
    if ( v57 > 0x1F )
    {
      LOWORD(v57) = 31;
    }
    *((_WORD *)&v39->Next + 4) = *(_WORD *)(&v39->Next + 1) & 0x7FF | ((_WORD)v57 << 11);
    goto LABEL_103;
  }
LABEL_102:
  i = (__int64)v39;
  if ( !v39 )
  {
    goto LABEL_45;
  }
LABEL_103:
  memmove(&v39[1], BackTrace, v22);
  *((_WORD *)&v39->Next + 7) = v100;
  *((_WORD *)&v39->Next + 4) &= 0xF800u;
  v58 = 2LL * (BackTraceHash % *(_DWORD *)&v4[90].0);
  v39->Next = (_SLIST_ENTRY *)v4[2 * (BackTraceHash % *(_DWORD *)&v4[90].0) + 91];
  v4[v58 + 91].Value = (unsigned __int64)v39;
LABEL_104:
  v59 = *(_WORD *)(i + 8);
  if ( (v59 & 0x7FF) != 0x7FF )
  {
    *(_WORD *)(i + 8) = v59 ^ (v59 ^ (v59 + 1)) & 0x7FF;
  }
LABEL_46:
  if ( !byte_180187488 )
  {
    v26 = _InterlockedCompareExchange64((volatile signed __int64 *)&v23[1], 0LL, 1LL);
    if ( v26 != 1 )
    {
      do
      {
        v27 = 3LL;
        v28 = v26 & 6;
        if ( v28 != 2 )
        {
          v27 = -1LL;
        }
        v29 = v26 + v27;
        v30 = v26;
        v26 = _InterlockedCompareExchange64((volatile signed __int64 *)&v23[1], v29, v26);
      }
      while ( v30 != v26 );
      if ( v28 == 2 )
      {
        while ( (v29 & 1) == 0 )
        {
LABEL_55:
          v32 = (_QWORD *)(v29 & 0xFFFFFFFFFFFFFFF0uLL);
          v33 = *(_QWORD *)((v29 & 0xFFFFFFFFFFFFFFF0uLL) + 8);
          if ( !v33 )
          {
            do
            {
              v34 = v32;
              v32 = (_QWORD *)*v32;
              v32[2] = v34;
              v33 = v32[1];
            }
            while ( !v33 );
            if ( v32 != (_QWORD *)(v29 & 0xFFFFFFFFFFFFFFF0uLL) )
            {
              *(_QWORD *)((v29 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v33;
            }
          }
          if ( (*(_DWORD *)(v33 + 36) & 1) != 0 )
          {
            v35 = *(_QWORD *)(v33 + 16);
            if ( v35 )
            {
              *(_QWORD *)((v29 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v35;
              *(_QWORD *)(v33 + 16) = 0LL;
              _InterlockedAnd64((volatile signed __int64 *)&v23[1], 0xFFFFFFFFFFFFFFFBuLL);
              do
              {
LABEL_107:
                v61 = *(_QWORD *)(v33 + 16);
                v62 = *(void **)(v33 + 24);
                _interlockedbittestandset((volatile signed __int32 *)(v33 + 36), 2u);
                if ( !_interlockedbittestandreset((volatile signed __int32 *)(v33 + 36), 1u) )
                {
                  ZwAlertThreadByThreadId(v62);
                }
                v33 = v61;
              }
              while ( v61 );
              goto LABEL_110;
            }
          }
          v60 = _InterlockedCompareExchange64((volatile signed __int64 *)&v23[1], 0LL, v29);
          v17 = v29 == v60;
          v29 = v60;
          if ( v17 )
          {
            goto LABEL_107;
          }
        }
        while ( 1 )
        {
          v31 = _InterlockedCompareExchange64((volatile signed __int64 *)&v23[1], v29 - 4, v29);
          v17 = v29 == v31;
          v29 = v31;
          if ( v17 )
          {
            break;
          }
          if ( (v31 & 1) == 0 )
          {
            goto LABEL_55;
          }
        }
      }
    }
  }
LABEL_110:
  if ( i )
  {
    v63 = 0;
    if ( *(_WORD *)(i + 14) )
    {
      v64 = (_DWORD *)(i + 16);
      v65 = *(unsigned __int16 *)(i + 14);
      do
      {
        v63 += *v64;
        v64 += 2;
        --v65;
      }
      while ( v65 );
    }
    v66 = &v4[2 * (v63 % *(_DWORD *)&v4[90].0)];
    if ( !byte_180187488 )
    {
      RtlAcquireSRWLockExclusive(v66 + 92);
    }
    if ( *(_DWORD *)(i + 10) )
    {
      LODWORD(v5) = *(unsigned __int16 *)(i + 12) + (*(unsigned __int16 *)(i + 10) << 16);
LABEL_151:
      if ( !byte_180187488 )
      {
        v83 = _InterlockedCompareExchange64((volatile signed __int64 *)&v66[92], 0LL, 1LL);
        if ( v83 != 1 )
        {
          do
          {
            v84 = 3LL;
            v85 = v83 & 6;
            if ( v85 != 2 )
            {
              v84 = -1LL;
            }
            v86 = v83 + v84;
            v87 = v83;
            v83 = _InterlockedCompareExchange64((volatile signed __int64 *)&v66[92], v86, v83);
          }
          while ( v87 != v83 );
          if ( v85 == 2 )
          {
            while ( (v86 & 1) == 0 )
            {
LABEL_160:
              v89 = (_QWORD *)(v86 & 0xFFFFFFFFFFFFFFF0uLL);
              v90 = *(_QWORD *)((v86 & 0xFFFFFFFFFFFFFFF0uLL) + 8);
              if ( !v90 )
              {
                do
                {
                  v91 = v89;
                  v89 = (_QWORD *)*v89;
                  v89[2] = v91;
                  v90 = v89[1];
                }
                while ( !v90 );
                if ( v89 != (_QWORD *)(v86 & 0xFFFFFFFFFFFFFFF0uLL) )
                {
                  *(_QWORD *)((v86 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v90;
                }
              }
              if ( (*(_DWORD *)(v90 + 36) & 1) != 0 )
              {
                v92 = *(_QWORD *)(v90 + 16);
                if ( v92 )
                {
                  *(_QWORD *)((v86 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v92;
                  *(_QWORD *)(v90 + 16) = 0LL;
                  _InterlockedAnd64((volatile signed __int64 *)&v66[92], 0xFFFFFFFFFFFFFFFBuLL);
                  do
                  {
LABEL_168:
                    v94 = *(_QWORD *)(v90 + 16);
                    v95 = *(void **)(v90 + 24);
                    _interlockedbittestandset((volatile signed __int32 *)(v90 + 36), 2u);
                    if ( !_interlockedbittestandreset((volatile signed __int32 *)(v90 + 36), 1u) )
                    {
                      ZwAlertThreadByThreadId(v95);
                    }
                    v90 = v94;
                  }
                  while ( v94 );
                  goto LABEL_171;
                }
              }
              v93 = _InterlockedCompareExchange64((volatile signed __int64 *)&v66[92], 0LL, v86);
              v17 = v86 == v93;
              v86 = v93;
              if ( v17 )
              {
                goto LABEL_168;
              }
            }
            while ( 1 )
            {
              v88 = _InterlockedCompareExchange64((volatile signed __int64 *)&v66[92], v86 - 4, v86);
              v17 = v86 == v88;
              v86 = v88;
              if ( v17 )
              {
                break;
              }
              if ( (v88 & 1) == 0 )
              {
                goto LABEL_160;
              }
            }
          }
        }
      }
LABEL_171:
      if ( !(_DWORD)v5 )
      {
        RtlStdReleaseStackTrace((__int64)v4, i);
      }
      goto LABEL_7;
    }
    v67 = 0LL;
    if ( !byte_180187488 )
    {
      RtlAcquireSRWLockExclusive(v4);
    }
    v68 = (char *)v4[19].Value;
    v69 = v4[21].Value - 8;
    v17 = v4[16].0 == 0;
    v104 = v68;
    if ( v17 )
    {
      if ( v69 < (unsigned __int64)v68 )
      {
        v99[0] = 4096LL;
        if ( (unsigned __int64)(v68 - 4096) <= v4[18].Value
          || (v104 = v68 - 4096, ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v104, 0LL, v99, 0x1000u, 4u) < 0) )
        {
LABEL_127:
          if ( !byte_180187488 )
          {
            v70 = _InterlockedCompareExchange64((volatile signed __int64 *)v4, 0LL, 1LL);
            if ( v70 != 1 )
            {
              do
              {
                v71 = 3LL;
                v72 = v70 & 6;
                if ( v72 != 2 )
                {
                  v71 = -1LL;
                }
                v73 = v70 + v71;
                v74 = v70;
                v70 = _InterlockedCompareExchange64((volatile signed __int64 *)v4, v73, v70);
              }
              while ( v74 != v70 );
              if ( v72 == 2 )
              {
                while ( (v73 & 1) == 0 )
                {
LABEL_136:
                  v76 = (_QWORD *)(v73 & 0xFFFFFFFFFFFFFFF0uLL);
                  v77 = *(_QWORD *)((v73 & 0xFFFFFFFFFFFFFFF0uLL) + 8);
                  if ( !v77 )
                  {
                    do
                    {
                      v78 = v76;
                      v76 = (_QWORD *)*v76;
                      v76[2] = v78;
                      v77 = v76[1];
                    }
                    while ( !v77 );
                    if ( v76 != (_QWORD *)(v73 & 0xFFFFFFFFFFFFFFF0uLL) )
                    {
                      *(_QWORD *)((v73 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v77;
                    }
                  }
                  if ( (*(_DWORD *)(v77 + 36) & 1) != 0 )
                  {
                    v79 = *(_QWORD *)(v77 + 16);
                    if ( v79 )
                    {
                      *(_QWORD *)((v73 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v79;
                      *(_QWORD *)(v77 + 16) = 0LL;
                      _InterlockedAnd64((volatile signed __int64 *)v4, 0xFFFFFFFFFFFFFFFBuLL);
                      do
                      {
LABEL_144:
                        v81 = *(_QWORD *)(v77 + 16);
                        v82 = *(void **)(v77 + 24);
                        _interlockedbittestandset((volatile signed __int32 *)(v77 + 36), 2u);
                        if ( !_interlockedbittestandreset((volatile signed __int32 *)(v77 + 36), 1u) )
                        {
                          ZwAlertThreadByThreadId(v82);
                        }
                        v77 = v81;
                      }
                      while ( v81 );
                      goto LABEL_147;
                    }
                  }
                  v80 = _InterlockedCompareExchange64((volatile signed __int64 *)v4, 0LL, v73);
                  v17 = v73 == v80;
                  v73 = v80;
                  if ( v17 )
                  {
                    goto LABEL_144;
                  }
                }
                while ( 1 )
                {
                  v75 = _InterlockedCompareExchange64((volatile signed __int64 *)v4, v73 - 4, v73);
                  v17 = v73 == v75;
                  v73 = v75;
                  if ( v17 )
                  {
                    break;
                  }
                  if ( (v75 & 1) == 0 )
                  {
                    goto LABEL_136;
                  }
                }
              }
            }
          }
LABEL_147:
          if ( v67 )
          {
            *v67 = i;
            v5 = (__int64)(v4[23].Value - (_QWORD)v67) >> 3;
            *(_WORD *)(i + 12) = v5;
            *(_WORD *)(i + 10) = WORD1(v5);
          }
          else
          {
            LODWORD(v5) = 0;
          }
          goto LABEL_151;
        }
        v4[19].Value = (unsigned __int64)v104;
      }
    }
    else if ( v69 < v4[20].Value )
    {
      goto LABEL_127;
    }
    ++HIDWORD(v4[22].Ptr);
    v67 = (_QWORD *)v69;
    v4[21].Value = v69;
    goto LABEL_127;
  }
LABEL_174:
  LODWORD(v5) = 0;
LABEL_7:
  *(_WORD *)(v3 + 2) = v5;
  *(_WORD *)(v3 + 44) = WORD1(v5);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)a1, v3, -1LL) == -1 )
  {
    v6 = *(_QWORD *)a1;
    RtlAcquireSRWLockExclusive(&RtlCriticalSectionLock);
    v7 = (signed __int64 *)off_1801813E0[0];
    v8 = v6 + 16;
    if ( *(_UNKNOWN ***)off_1801813E0[0] != &RtlCriticalSectionList )
    {
      __fastfail(3u);
    }
    *(_UNKNOWN ***)(v8 + 8) = off_1801813E0[0];
    *(_QWORD *)v8 = &RtlCriticalSectionList;
    *v7 = v8;
    off_1801813E0[0] = (_UNKNOWN **)v8;
    Heap = _InterlockedCompareExchange64((volatile signed __int64 *)&RtlCriticalSectionLock, 0LL, 1LL);
    if ( Heap != 1 )
    {
      do
      {
        v10 = 3LL;
        v11 = Heap & 6;
        if ( v11 != 2 )
        {
          v10 = -1LL;
        }
        v12 = Heap + v10;
        v13 = Heap;
        Heap = _InterlockedCompareExchange64((volatile signed __int64 *)&RtlCriticalSectionLock, v12, Heap);
      }
      while ( v13 != Heap );
      if ( v11 == 2 )
      {
        while ( (v12 & 1) == 0 )
        {
LABEL_19:
          v14 = (_QWORD *)(v12 & 0xFFFFFFFFFFFFFFF0uLL);
          v15 = *(_QWORD *)((v12 & 0xFFFFFFFFFFFFFFF0uLL) + 8);
          if ( !v15 )
          {
            do
            {
              v20 = v14;
              v14 = (_QWORD *)*v14;
              v14[2] = v20;
              v15 = v14[1];
            }
            while ( !v15 );
            if ( v14 != (_QWORD *)(v12 & 0xFFFFFFFFFFFFFFF0uLL) )
            {
              *(_QWORD *)((v12 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v15;
            }
          }
          if ( (*(_DWORD *)(v15 + 36) & 1) != 0 )
          {
            v16 = *(_QWORD *)(v15 + 16);
            if ( v16 )
            {
              *(_QWORD *)((v12 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v16;
              *(_QWORD *)(v15 + 16) = 0LL;
              _InterlockedAnd64((volatile signed __int64 *)&RtlCriticalSectionLock, 0xFFFFFFFFFFFFFFFBuLL);
              do
              {
LABEL_23:
                v19 = *(_QWORD *)(v15 + 16);
                Heap = *(_QWORD *)(v15 + 24);
                _interlockedbittestandset((volatile signed __int32 *)(v15 + 36), 2u);
                if ( !_interlockedbittestandreset((volatile signed __int32 *)(v15 + 36), 1u) )
                {
                  LODWORD(Heap) = ZwAlertThreadByThreadId((HANDLE)Heap);
                }
                v15 = v19;
              }
              while ( v19 );
              return Heap;
            }
          }
          v18 = _InterlockedCompareExchange64((volatile signed __int64 *)&RtlCriticalSectionLock, 0LL, v12);
          v17 = v12 == v18;
          v12 = v18;
          if ( v17 )
          {
            goto LABEL_23;
          }
        }
        while ( 1 )
        {
          Heap = _InterlockedCompareExchange64((volatile signed __int64 *)&RtlCriticalSectionLock, v12 - 4, v12);
          v17 = v12 == Heap;
          v12 = Heap;
          if ( v17 )
          {
            break;
          }
          if ( (Heap & 1) == 0 )
          {
            goto LABEL_19;
          }
        }
      }
    }
  }
  else
  {
    LODWORD(Heap) = RtlpFreeDebugInfo((int *)v3);
  }
  return Heap;
}
