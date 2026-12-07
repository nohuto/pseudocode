/*
 * XREFs of EtwpBufferingModeFlush
 * Callers:
 *     EtwpFlushTrace
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EtwpBufferingModeCompressionFlush
 *     EtwpCreateLogFile
 *     EtwpFinalizeHeader
 *     EtwpFindAndLockBufferForFlushing
 *     EtwpFindGuidEntryByGuid
 *     EtwpFlushBuffer
 *     EtwpFlushBufferToLogfile
 *     EtwpGetEnableInfoIndex
 *     EtwpLockUnlockBufferList
 *     EtwpPrepareDirtyBuffer
 *     EtwpPrepareHeader
 *     EtwpQueryUsedProcessorCount
 *     EtwpSendDataBlock
 *     EtwpWaitForBufferReferenceCount
 *     ExAcquirePushLockExclusiveEx
 *     ExReleasePushLockEx
 *     KeGetPrcb
 *     KeLeaveCriticalRegionThread
 *     memset
 *     PsGetCurrentServerSiloGlobals
 *     RtlFreeUnicodeString
 *     ZwClose
 */

__int64 __fastcall EtwpBufferingModeFlush(unsigned int *a1)
{
  unsigned int v1; // esi
  __int64 v3; // rbp
  unsigned int UsedProcessorCount; // edi
  __int64 v6; // r15
  _QWORD *CurrentServerSiloGlobals; // rax
  _QWORD *GuidEntryByGuid; // rax
  __int64 v9; // rbx
  struct _KTHREAD *CurrentThread; // rcx
  _QWORD *v11; // rbp
  _QWORD **v12; // rsi
  __int16 v13; // dx
  _QWORD *i; // rdi
  __int64 v15; // rbp
  __int64 v16; // rsi
  void (__fastcall *v17)(__int64, __int64, __int64); // rdi
  __int64 v18; // rbx
  __int64 v19; // rcx
  _QWORD *v20; // r8
  __int64 v21; // rax
  unsigned __int64 v22; // rdx
  unsigned __int32 v23; // eax
  signed __int64 j; // rcx
  signed __int64 v25; // rax
  __int64 v26; // rsi
  _QWORD *v27; // r12
  _QWORD *v28; // rcx
  __int64 v29; // rbx
  __int64 v30; // rax
  signed __int32 v31; // ebp
  signed __int32 v32; // edi
  unsigned int *v33; // rdi
  unsigned __int64 v34; // rdx
  __int64 v35; // r8
  char *k; // rax
  unsigned int *v37; // rcx
  int v38; // ecx
  _QWORD *v39; // rbx
  __int64 *v40; // rdi
  unsigned int v41; // r10d
  signed __int64 v42; // rsi
  unsigned int v43; // edx
  __int64 v44; // r8
  signed __int64 v45; // r9
  signed __int64 v46; // rax
  signed __int64 v47; // rtt
  __int64 v48; // rbx
  int v49; // ebp
  unsigned int *v50; // rdx
  __int64 v51; // rcx
  signed __int64 v52; // r8
  __int64 v53; // r10
  signed __int64 v54; // rax
  signed __int64 v55; // rtt
  void *v56; // rcx
  int LogFile; // [rsp+20h] [rbp-B8h]
  unsigned int v58; // [rsp+24h] [rbp-B4h] BYREF
  _DWORD v59[30]; // [rsp+28h] [rbp-B0h] BYREF

  v1 = a1[1];
  v3 = *a1;
  v58 = 0;
  UsedProcessorCount = EtwpQueryUsedProcessorCount((__int64)a1);
  if ( (unsigned __int8)EtwpBootPhase > 3u )
  {
    _InterlockedOr((volatile signed __int32 *)a1 + 204, 4u);
  }
  if ( !*((_QWORD *)a1 + 24) )
  {
    return 0LL;
  }
  LogFile = EtwpCreateLogFile((__int64)a1, 0, 0LL);
  LODWORD(v6) = LogFile;
  if ( LogFile < 0 )
  {
    goto LABEL_104;
  }
  if ( (a1[3] & 0x40000) != 0 )
  {
    memset(v59, 0, sizeof(v59));
    CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
    GuidEntryByGuid = EtwpFindGuidEntryByGuid(CurrentServerSiloGlobals[108], qword_1400151D0, 0);
    v9 = (__int64)GuidEntryByGuid;
    if ( GuidEntryByGuid )
    {
      CurrentThread = KeGetCurrentThread();
      v11 = GuidEntryByGuid + 51;
      --CurrentThread->KernelApcDisable;
      ExAcquirePushLockExclusiveEx(GuidEntryByGuid + 51, 0);
      v12 = (_QWORD **)(v9 + 56);
      *(_QWORD *)(v9 + 416) = KeGetCurrentThread();
      if ( *v12 == v12 || !EtwpGetEnableInfoIndex(v9, *a1, &v58) )
      {
        *(_QWORD *)(v9 + 416) = 0LL;
        ExReleasePushLockEx(v11, 0LL);
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      }
      else
      {
        v59[0] = 3;
        v59[28] = 2;
        v59[18] = 2;
        HIWORD(v59[19]) = v13;
        for ( i = *v12; i != v12; i = (_QWORD *)*i )
        {
          EtwpSendDataBlock((__int64)i, (__int64)v59);
        }
        *(_QWORD *)(v9 + 416) = 0LL;
        ExReleasePushLockEx(v11, 0LL);
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        v15 = _InterlockedExchange64((volatile __int64 *)a1 + 16, 0LL);
        if ( v15 )
        {
          do
          {
            v16 = *(_QWORD *)(v15 + 32);
            EtwpWaitForBufferReferenceCount(v15);
            v17 = *(void (__fastcall **)(__int64, __int64, __int64))(v15 + 56);
            v18 = *(_QWORD *)(v15 + 64);
            *(_QWORD *)(v15 + 56) = 0LL;
            *(_QWORD *)(v15 + 64) = 0LL;
            v6 = (unsigned int)EtwpFlushBuffer((__int64)a1, v15, v16 == 0);
            *(_WORD *)(v15 + 52) = 0;
            v17(v6, v15, v18);
            v15 = v16;
          }
          while ( v16 );
        }
        EtwpFinalizeHeader((__int64)a1, 0);
      }
    }
    goto LABEL_104;
  }
  if ( UsedProcessorCount )
  {
    v19 = 0LL;
    do
    {
      if ( (a1[3] & 0x10000000) != 0 )
      {
        v20 = a1 + 32;
      }
      else
      {
        v21 = *((_QWORD *)a1 + 137);
        if ( v21 == EtwpHostSiloState )
        {
          v20 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(KeGetPrcb(v58) + 34472) + 320LL) + 8 * v3);
        }
        else
        {
          v20 = (_QWORD *)(*(_QWORD *)((v19 << 6) + *(_QWORD *)(v21 + 4144)) + 8 * v3);
        }
      }
      v22 = *v20 & 0xFFFFFFFFFFFFFFF0uLL;
      if ( v22 )
      {
        v23 = _InterlockedExchangeAdd((volatile signed __int32 *)(v22 + 8), v1);
        if ( v23 <= v1 )
        {
          *(_DWORD *)(v22 + 4) = v23;
        }
        _m_prefetchw(v20);
        for ( j = *v20; (v22 ^ j) <= 0xF; j = v25 )
        {
          v25 = _InterlockedCompareExchange64(v20, 0LL, j);
          if ( j == v25 )
          {
            break;
          }
        }
        if ( (j & 0xFFFFFFFFFFFFFFF0uLL) == v22 )
        {
          _InterlockedExchangeAdd((volatile signed __int32 *)((j & 0xFFFFFFFFFFFFFFF0uLL) + 12), -(j & 0xF));
          EtwpPrepareDirtyBuffer((__int64)a1, (LARGE_INTEGER *)v22);
        }
      }
      v19 = v58 + 1;
      v58 = v19;
    }
    while ( (unsigned int)v19 < UsedProcessorCount );
  }
  EtwpLockUnlockBufferList((__int64)a1);
  if ( (a1[3] & 0x4000000) == 0 )
  {
    v40 = (__int64 *)(a1 + 334);
    v41 = EtwpQueryUsedProcessorCount((__int64)a1);
    v42 = 0LL;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)a1 + 167, *((_QWORD *)a1 + 101), -1LL) == -1 )
    {
      if ( *((_QWORD *)a1 + 165) )
      {
        v43 = 0;
        if ( v41 )
        {
          v44 = 0LL;
          do
          {
            v45 = *(_QWORD *)(v44 + *((_QWORD *)a1 + 165));
            v46 = *(_QWORD *)(v44 + *((_QWORD *)a1 + 166));
            if ( v45 > v46 )
            {
              do
              {
                v47 = v46;
                v46 = _InterlockedCompareExchange64(
                        (volatile signed __int64 *)(*((_QWORD *)a1 + 166) + 8LL * v43),
                        v45,
                        v46);
              }
              while ( v47 != v46 && v45 > v46 );
            }
            ++v43;
            v44 += 8LL;
          }
          while ( v43 < v41 );
        }
      }
      v48 = EtwpFindAndLockBufferForFlushing((__int64)a1, *v40);
      if ( v48 )
      {
        v49 = LogFile;
        do
        {
          EtwpWaitForBufferReferenceCount(v48);
          if ( (unsigned int)EtwpPrepareHeader((__int64)a1, v48, 0) != -2147483614 )
          {
            v49 = EtwpFlushBufferToLogfile((__int64)a1, (unsigned int *)v48);
            if ( !v42 )
            {
              v42 = *(_QWORD *)(v48 + 16);
            }
          }
          _InterlockedAdd64(v40, 0xFFFFFFFFFFFFFFFFuLL);
          _InterlockedExchange((volatile __int32 *)(v48 + 44), 0);
          if ( v49 < 0 )
          {
            break;
          }
          v48 = EtwpFindAndLockBufferForFlushing((__int64)a1, *v40);
        }
        while ( v48 );
        LODWORD(v6) = v49;
      }
      v39 = a1 + 334;
      if ( *((_QWORD *)a1 + 166) )
      {
        v50 = (unsigned int *)*((_QWORD *)a1 + 10);
        if ( v50 != a1 + 20 )
        {
          while ( v50 )
          {
            v51 = *((_QWORD *)v50 + 2);
            v52 = *(_QWORD *)(v51 + 16);
            v53 = *(unsigned __int16 *)(v51 + 40);
            if ( v52 < v42 && *(_QWORD *)(v51 + 24) <= *v40 )
            {
              v54 = *(_QWORD *)(*((_QWORD *)a1 + 166) + 8 * v53);
              do
              {
                if ( v52 <= v54 )
                {
                  break;
                }
                v55 = v54;
                v54 = _InterlockedCompareExchange64(
                        (volatile signed __int64 *)(*((_QWORD *)a1 + 166) + 8 * v53),
                        v52,
                        v54);
              }
              while ( v55 != v54 );
            }
            v50 = *(unsigned int **)v50;
            if ( v50 == a1 + 20 )
            {
              v50 = 0LL;
            }
          }
        }
      }
      goto LABEL_103;
    }
    return 3221225539LL;
  }
  EtwpBufferingModeCompressionFlush((__int64)a1);
  v26 = *((_QWORD *)a1 + 101) + 1LL;
  if ( v26 < 0 )
  {
    goto LABEL_74;
  }
  v27 = a1 + 20;
  do
  {
    v28 = (_QWORD *)*v27;
    --v26;
    v29 = 0LL;
    if ( (_QWORD *)*v27 == v27 || !v28 )
    {
      break;
    }
    while ( 1 )
    {
      v30 = *(_QWORD *)(v28[2] + 24LL);
      if ( v30 == v26 )
      {
        break;
      }
      if ( v30 < v26 && (!v29 || v30 > *(_QWORD *)(v29 + 24)) )
      {
        v29 = v28[2];
      }
      v28 = (_QWORD *)*v28;
      if ( v28 == v27 )
      {
        v28 = 0LL;
      }
      if ( !v28 )
      {
        goto LABEL_49;
      }
    }
    v29 = v28[2];
LABEL_49:
    if ( !v29 )
    {
      break;
    }
    v31 = *(_DWORD *)(v29 + 44);
    if ( (unsigned int)(v31 - 4) <= 1 )
    {
      v32 = _InterlockedCompareExchange((volatile signed __int32 *)(v29 + 44), 3, v31);
      if ( v31 == v32 )
      {
        if ( *(_QWORD *)(v29 + 24) == v26 )
        {
          EtwpWaitForBufferReferenceCount(v29);
          if ( v32 == 5 )
          {
            if ( *(_DWORD *)(v29 + 8) != 72 )
            {
              v33 = (unsigned int *)(v29 + 72);
              v34 = v29 + *(unsigned int *)(v29 + 8);
              *(_QWORD *)(v29 + 104) = 0LL;
              v35 = *(unsigned int *)(v29 + 72);
              for ( k = (char *)(v29 + 72 + v35); (unsigned __int64)k < v34; k = (char *)v33 + *v33 )
              {
                v37 = v33;
                v33 = (unsigned int *)((char *)v33 + (unsigned int)v35);
                *((_QWORD *)v33 + 4) = v37;
                LODWORD(v35) = *v33;
              }
              do
              {
                if ( (unsigned int)EtwpPrepareHeader((__int64)a1, (__int64)v33, 64) == -2147483614 )
                {
                  v38 = LogFile;
                }
                else
                {
                  v38 = EtwpFlushBufferToLogfile((__int64)a1, v33);
                  LogFile = v38;
                }
                v33 = (unsigned int *)*((_QWORD *)v33 + 4);
              }
              while ( v33 );
              _InterlockedCompareExchange((volatile signed __int32 *)(v29 + 44), v31, 5);
LABEL_65:
              if ( v38 < 0 )
              {
                break;
              }
              continue;
            }
            _InterlockedExchange((volatile __int32 *)(v29 + 44), 0);
          }
          else if ( v32 == 4 )
          {
            if ( (unsigned int)EtwpPrepareHeader((__int64)a1, v29, 0) == -2147483614 )
            {
              v38 = LogFile;
            }
            else
            {
              v38 = EtwpFlushBufferToLogfile((__int64)a1, (unsigned int *)v29);
              LogFile = v38;
            }
            _InterlockedCompareExchange((volatile signed __int32 *)(v29 + 44), v31, 4);
            goto LABEL_65;
          }
        }
        else
        {
          _InterlockedCompareExchange((volatile signed __int32 *)(v29 + 44), v31, 3);
        }
      }
    }
  }
  while ( v26 >= 0 );
  LODWORD(v6) = LogFile;
LABEL_74:
  v39 = a1 + 334;
LABEL_103:
  EtwpFinalizeHeader((__int64)a1, 0);
  a1[62] = 0;
  *v39 = -1LL;
LABEL_104:
  v56 = (void *)*((_QWORD *)a1 + 100);
  if ( v56 )
  {
    ZwClose(v56);
    *((_QWORD *)a1 + 100) = 0LL;
  }
  RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 38));
  return (unsigned int)v6;
}
