/*
 * XREFs of KiSetAffinityThread
 * Callers:
 *     KeSetAffinityProcess
 *     KeSetUserAffinityThread
 *     KeSetUserGroupAffinityThread
 *     KiSetLegacyAffinityThread
 * Callees:
 *     EtwTraceIdealProcessor
 *     EtwTraceThreadAffinity
 *     KeFirstGroupAffinityEx
 *     KeYieldProcessorEx
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiCheckPrcbAffinityEx
 *     KiComputeThreadAffinity
 *     KiCopyAffinityEx
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiRescheduleThreadAfterAffinityChange
 *     KiReselectIdealProcessorAfterAffinityChange
 *     KiUpdateNodeAffinitizedFlag
 *     KiUpdateSharedReadyQueueAffinityThread
 */

char __fastcall KiSetAffinityThread(__int64 a1, _QWORD *a2, unsigned __int16 *a3)
{
  unsigned __int64 v3; // rdi
  int v6; // r13d
  int v7; // r15d
  _KSTATIC_AFFINITY_BLOCK *v8; // rcx
  struct _KPRCB *v9; // rsi
  __int64 *v10; // r9
  int v11; // eax
  unsigned __int8 v12; // r13
  __int64 v13; // rsi
  volatile signed __int32 *v14; // r14
  __int64 v15; // r15
  __int64 v16; // rax
  bool v17; // zf
  __int64 v18; // r15
  unsigned __int16 v19; // ax
  char v20; // al
  __int64 v21; // r15
  __int64 v22; // rax
  __int64 v23; // rax
  int v25; // [rsp+40h] [rbp-40h]
  int v26; // [rsp+44h] [rbp-3Ch] BYREF
  int v27; // [rsp+48h] [rbp-38h] BYREF
  int v28; // [rsp+4Ch] [rbp-34h]
  int v29; // [rsp+50h] [rbp-30h]
  __int64 v30; // [rsp+58h] [rbp-28h] BYREF
  __int64 v31; // [rsp+60h] [rbp-20h]
  _GROUP_AFFINITY v32; // [rsp+68h] [rbp-18h] BYREF
  __int16 GroupIndex; // [rsp+C0h] [rbp+40h] BYREF
  _QWORD *v34; // [rsp+C8h] [rbp+48h]
  int v35; // [rsp+D8h] [rbp+58h]

  v34 = a2;
  v3 = 0LL;
  v32 = 0LL;
  GroupIndex = 0;
  v30 = 0LL;
  v26 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v26);
    }
    while ( *(_QWORD *)(a1 + 64) );
  }
  v6 = *(_DWORD *)(a1 + 196);
  v7 = *(_DWORD *)(a1 + 588);
  v8 = *(_KSTATIC_AFFINITY_BLOCK **)(a1 + 552);
  v29 = v7;
  v28 = v6;
  v25 = v6;
  KiCopyAffinityEx(v8, v8->KeFlushTbAffinity.Size, a3);
  v35 = *(_DWORD *)(a1 + 196);
  v9 = (struct _KPRCB *)KiProcessorBlock[v35];
  v31 = (__int64)v9;
  if ( !KiCheckPrcbAffinityEx(a3, v9) )
  {
    _interlockedbittestandreset((volatile signed __int32 *)(a1 + 120), 0);
    KeFirstGroupAffinityEx(&v32, a3);
    GroupIndex = v9->GroupIndex;
    v19 = KiReselectIdealProcessorAfterAffinityChange(a1, (__int64)&v32, (__int64)v9, &GroupIndex);
    v10 = KiProcessorBlock;
    *(_DWORD *)(a1 + 196) = v19;
    v25 = v19;
    v35 = v19;
    v31 = KiProcessorBlock[v19];
    *(_WORD *)(a1 + 560) = *(unsigned __int8 *)(v31 + 208);
  }
  v11 = *(_DWORD *)(a1 + 116);
  if ( (v11 & 8) != 0 )
  {
    *(_QWORD *)(a1 + 64) = 0LL;
    goto LABEL_22;
  }
  while ( 1 )
  {
    while ( 1 )
    {
      v12 = *(_BYTE *)(a1 + 388);
      v13 = 0LL;
      v14 = 0LL;
      if ( v12 == 1 )
      {
        break;
      }
      switch ( *(_BYTE *)(a1 + 388) )
      {
        case 2:
LABEL_16:
          v16 = *(unsigned int *)(a1 + 536);
          if ( (int)v16 >= 0 )
          {
            v13 = v10[v16];
            KiAcquirePrcbLocksForIsolationUnit(v13, 0, &v30);
            v17 = a1 == *(_QWORD *)(v13 + 8);
            goto LABEL_18;
          }
          break;
        case 3:
          v15 = *(unsigned int *)(a1 + 536);
          if ( (int)v15 >= 0 )
          {
            v13 = v10[v15];
            KiAcquirePrcbLocksForIsolationUnit(v13, 0, &v30);
            if ( a1 == *(_QWORD *)(v13 + 16) )
            {
              goto LABEL_19;
            }
            if ( *(_BYTE *)(a1 + 388) == 3 && *(_DWORD *)(a1 + 536) == (_DWORD)v15 )
            {
              __fastfail(0x1Eu);
            }
            goto LABEL_12;
          }
          break;
        case 5:
          v20 = *(_BYTE *)(a1 + 112) & 7;
          if ( v20 == 1 || (unsigned __int8)(v20 - 3) <= 3u )
          {
            goto LABEL_19;
          }
          v12 = 2;
          goto LABEL_16;
        default:
          goto LABEL_19;
      }
    }
    v21 = *(unsigned int *)(a1 + 536);
    if ( (int)v21 >= 0 )
    {
      v13 = v10[v21];
      KiAcquirePrcbLocksForIsolationUnit(v13, 0, &v30);
      if ( *(_BYTE *)(a1 + 388) != 1 )
      {
LABEL_12:
        KiReleasePrcbLocksForIsolationUnit(&v30);
        goto LABEL_13;
      }
      v17 = *(_DWORD *)(a1 + 536) == (_DWORD)v21;
LABEL_18:
      if ( v17 )
      {
        break;
      }
      goto LABEL_12;
    }
    v22 = (unsigned int)v21;
    v27 = 0;
    LODWORD(v22) = v21 & 0x7FFFFFFF;
    v14 = *(volatile signed __int32 **)(v10[v22] + 34888);
    while ( _interlockedbittestandset64(v14, 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v27);
      }
      while ( *(_QWORD *)v14 );
    }
    if ( *(_BYTE *)(a1 + 388) == 1 && *(_DWORD *)(a1 + 536) == (_DWORD)v21 )
    {
      break;
    }
    _InterlockedAnd64((volatile signed __int64 *)v14, 0LL);
LABEL_13:
    v10 = KiProcessorBlock;
  }
LABEL_19:
  KiCopyAffinityEx(*(_KSTATIC_AFFINITY_BLOCK **)(a1 + 576), *(_WORD *)(*(_QWORD *)(a1 + 576) + 2LL), a3);
  if ( !(unsigned int)KiComputeThreadAffinity(a1) )
  {
    v18 = v31;
    *(_DWORD *)(a1 + 588) = v35;
    *(_WORD *)(a1 + 584) = *(unsigned __int8 *)(v18 + 208);
    KiUpdateNodeAffinitizedFlag(a1);
    KiUpdateSharedReadyQueueAffinityThread(v18, a1);
  }
  v7 = *(_DWORD *)(a1 + 588);
  LOBYTE(v11) = KiRescheduleThreadAfterAffinityChange(
                  a1,
                  *(unsigned __int16 **)(a1 + 576),
                  0LL,
                  v12,
                  v13,
                  &v30,
                  (volatile signed __int64 *)v14,
                  v34);
  v6 = v28;
LABEL_22:
  if ( _bittest((const signed __int32 *)&xmmword_140D1EAD0, 0x1Bu) )
  {
    LOBYTE(v11) = EtwTraceIdealProcessor(a1, 0x546u, v29, v7);
  }
  if ( _bittest((const signed __int32 *)&xmmword_140D1EAD0, 0x1Bu) )
  {
    LOBYTE(v11) = EtwTraceIdealProcessor(a1, 0x547u, v6, v25);
  }
  if ( (WORD2(PerfGlobalGroupMask[0]) & 0x1000) != 0 )
  {
    v23 = *(unsigned __int16 *)(a1 + 560);
    v32.Group = v23;
    if ( (unsigned __int16)v23 < *a3 )
    {
      v3 = *(_QWORD *)&a3[4 * v23 + 4];
    }
    v32.Mask = v3;
    LOBYTE(v11) = EtwTraceThreadAffinity(a1, &v32);
  }
  return v11;
}
