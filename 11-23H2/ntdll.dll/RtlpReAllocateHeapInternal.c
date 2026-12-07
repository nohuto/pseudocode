/*
 * XREFs of RtlpReAllocateHeapInternal
 * Callers:
 *     RtlpHpReAllocWithExceptionProtection
 *     RtlpHpTagReAllocateHeap
 *     RtlReAllocateHeap
 * Callees:
 *     __security_check_cookie
 *     RtlBackoff
 *     RtlDebugReAllocateHeap
 *     RtlEnterCriticalSection
 *     RtlNtStatusToDosError
 *     RtlpAnalyzeHeapFailure
 *     RtlpCallInterceptRoutine
 *     RtlpCreateDeferredCriticalSectionEvent
 *     RtlpHpConvertFlagsToSegmentFlags
 *     RtlpHpMetadataHeapCtxGet
 *     RtlpHpReAllocateHeap
 *     RtlpHpStackLoggingEnabled
 *     RtlpHpStackTraceAddStack
 *     RtlpHpStackTraceRemoveStack
 *     RtlpLogHeapFailure
 *     RtlpNotOwnerCriticalSection
 *     RtlpProbeUserBufferSafe
 *     RtlpReAllocateHeap
 *     RtlpSetupExtendedBlock
 *     RtlpUnWaitCriticalSectionEx
 *     RtlpValidateLFHBlock
 *     RtlRaiseException
 *     RtlSizeHeap
 */

char *__fastcall RtlpReAllocateHeapInternal(
        _DWORD *HeapHandle,
        int a2,
        unsigned __int64 a3,
        SIZE_T a4,
        __int64 *a5,
        _WORD *a6)
{
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // r12
  char *v8; // rbp
  unsigned __int16 v10; // r13
  _QWORD *v11; // r15
  int v12; // r14d
  __int64 v13; // rcx
  unsigned __int64 v14; // rax
  int v15; // ecx
  unsigned __int64 v16; // rdi
  char *v17; // rdi
  __int64 v18; // r9
  int v20; // eax
  _WORD *v21; // r10
  int v22; // ecx
  int v23; // edx
  char *v24; // r8
  int v25; // r14d
  unsigned __int64 v26; // r13
  __int64 Heap; // rax
  struct _TEB *v28; // rbx
  _QWORD *v29; // rax
  bool v30; // zf
  int v31; // r13d
  struct _TEB *v32; // rdi
  __int64 v33; // r9
  int v34; // r13d
  int v35; // edx
  __int64 v36; // rax
  unsigned __int16 v37; // dx
  int v38; // eax
  int v39; // eax
  unsigned __int16 v40; // ax
  __int64 v41; // rcx
  char v42; // dl
  unsigned __int16 v43; // ax
  __int64 v44; // r13
  unsigned __int64 v45; // rax
  __int64 v46; // rcx
  char v47; // dl
  int v48; // edx
  __int16 v49; // cx
  _RTL_CRITICAL_SECTION *v50; // rbp
  signed __int32 LockCount; // eax
  HANDLE LockSemaphore; // r13
  __int64 v53; // rdx
  unsigned __int64 v54; // r8
  __int64 v55; // rax
  unsigned __int16 v56; // ax
  int v57; // eax
  __int64 v58; // rax
  unsigned __int16 v59; // ax
  int v60; // eax
  unsigned __int64 v61; // r8
  __int64 v62; // r9
  unsigned __int64 v63; // rax
  struct _TEB *v64; // rbx
  int v65; // [rsp+20h] [rbp-138h]
  unsigned __int16 v66; // [rsp+30h] [rbp-128h]
  signed __int32 v67; // [rsp+34h] [rbp-124h]
  int v68; // [rsp+40h] [rbp-118h]
  int v69; // [rsp+40h] [rbp-118h]
  int v70; // [rsp+40h] [rbp-118h]
  int v71; // [rsp+40h] [rbp-118h]
  unsigned int v72; // [rsp+48h] [rbp-110h] BYREF
  __int128 v73; // [rsp+50h] [rbp-108h] BYREF
  EXCEPTION_RECORD ExceptionRecord; // [rsp+60h] [rbp-F8h] BYREF

  v6 = 0LL;
  v7 = a4;
  v8 = (char *)a3;
  v10 = 0;
  v11 = 0LL;
  if ( a3 )
  {
    if ( HeapHandle[4] == -571548178 )
    {
      v20 = RtlpHpConvertFlagsToSegmentFlags(a2);
      v22 = HeapHandle[55];
      v23 = 0;
      if ( v22 )
      {
        LOBYTE(v23) = v22 == LODWORD(NtCurrentTeb()->ClientId.UniqueThread);
      }
      v24 = v8;
      v25 = v20 | 1;
      if ( !v23 )
      {
        v25 = v20;
      }
      if ( (RtlpHpAppCompatFlags & 2) != 0 )
      {
        v26 = *((_QWORD *)v8 - 2);
        v24 = &v8[-v26];
      }
      else
      {
        v26 = 0LL;
      }
      if ( v7 + v26 < v7
        || (Heap = RtlpHpReAllocateHeap(HeapHandle, v25, v24, v7 + v26, a5, v21),
            v11 = (_QWORD *)Heap,
            (unsigned __int64)(Heap - 1) > 0xFFFFFFFFFFFFFFFDuLL) )
      {
        v30 = v11 == 0LL;
        v31 = -1073741801;
        v11 = 0LL;
        if ( !v30 )
        {
          v31 = -1073741819;
        }
        NtCurrentTeb()->LastStatusValue = v31;
        v32 = NtCurrentTeb();
        v32->LastErrorValue = RtlNtStatusToDosError(v31);
        if ( v25 < 0 || (int)HeapHandle[5] < 0 )
        {
          ExceptionRecord.ExceptionCode = v31;
          ExceptionRecord.ExceptionAddress = RtlRaiseException;
          ExceptionRecord.ExceptionRecord = 0LL;
          ExceptionRecord.NumberParameters = 1;
          ExceptionRecord.ExceptionFlags = 0;
          ExceptionRecord.ExceptionInformation[0] = v7;
          RtlRaiseException(&ExceptionRecord);
        }
      }
      else
      {
        if ( (RtlpHpAppCompatFlags & 2) != 0 )
        {
          v29 = (_QWORD *)(v26 + Heap);
          *(v29 - 2) = v26;
          if ( v26 > 0x10 )
          {
            *v11 = v26;
          }
          v11 = v29;
        }
        if ( a5 )
        {
          *a5 -= v26;
        }
      }
      if ( RtlpHpStackLoggingEnabled((__int64)HeapHandle) && v11 )
      {
        RtlpHpStackTraceRemoveStack((__int64)HeapHandle, (__int64)v8);
        RtlpHpStackTraceAddStack((__int64)HeapHandle, (__int64)v11);
      }
      return (char *)v11;
    }
    else
    {
      if ( a5 )
      {
        *a5 = 0LL;
      }
      if ( a6 )
      {
        *a6 = 0;
      }
      v12 = HeapHandle[29] | a2;
      if ( (HeapHandle[29] & 0x1000000) == 0 )
      {
        if ( !dword_180181238 )
        {
          v13 = *((_QWORD *)HeapHandle + 49);
          v14 = v13;
          if ( (v13 || (v14 = qword_180187F68) != 0) && a4 > v14 )
          {
            v33 = *((_QWORD *)HeapHandle + 50);
            if ( v33 )
            {
              RtlpLogHeapFailure(20, (__int64)HeapHandle, 0LL, v33, v7, v13);
            }
            goto LABEL_153;
          }
        }
        if ( (HeapHandle[30] & 1) != 0 )
        {
          v16 = (unsigned __int64)RtlpProbeUserBufferSafe((__int64)HeapHandle, a3);
        }
        else
        {
          if ( (a3 & 0xF) != 0 )
          {
            v15 = 9;
LABEL_14:
            RtlpLogHeapFailure(v15, (__int64)HeapHandle, a3, 0LL, 0LL, 0LL);
            v16 = 0LL;
            goto LABEL_15;
          }
          v16 = a3 - 16;
          _m_prefetchw((const void *)(a3 - 16));
          if ( *(_BYTE *)(a3 - 16 + 15) == 5 )
          {
            v16 -= 16LL * *(unsigned __int8 *)(v16 + 14);
          }
          if ( (*(_BYTE *)(v16 + 15) & 0x3F) == 0 )
          {
            a3 = v16;
            v15 = 8;
            goto LABEL_14;
          }
        }
LABEL_15:
        if ( !v16 )
        {
          v34 = -1073741819;
          goto LABEL_154;
        }
        if ( *(v8 - 1) != 5 )
        {
          goto LABEL_17;
        }
        if ( *(char *)(v16 + 15) >= 0 )
        {
          if ( HeapHandle[31] )
          {
            v35 = HeapHandle[34] ^ *(_DWORD *)(v16 + 8);
            if ( HIBYTE(v35) != ((unsigned __int8)v35 ^ (unsigned __int8)(((unsigned __int16)(*((_WORD *)HeapHandle + 68) ^ *(_WORD *)(v16 + 8)) >> 8) ^ BYTE2(v35))) )
            {
              goto LABEL_59;
            }
          }
        }
        else if ( !RtlpValidateLFHBlock((int)HeapHandle, v16) )
        {
          goto LABEL_59;
        }
        if ( *(char *)(v16 + 15) >= 0 )
        {
          if ( HeapHandle[31] )
          {
            v38 = *(_DWORD *)(v16 + 8);
            LOWORD(v68) = v38;
            if ( (v38 & HeapHandle[31]) != 0 )
            {
              v68 = HeapHandle[34] ^ v38;
            }
            v37 = v68;
          }
          else
          {
            v37 = *(_WORD *)(v16 + 8);
          }
        }
        else
        {
          if ( (unsigned __int16)RtlpLFHKey ^ (unsigned __int16)(*(_WORD *)(v16 + 8) ^ (unsigned __int16)HeapHandle ^ (v16 >> 4)) )
          {
            v36 = 0LL;
          }
          else
          {
            v36 = *(_QWORD *)(v16
                            - ((unsigned __int64)((unsigned int)RtlpLFHKey ^ *(_DWORD *)(v16 + 8) ^ (unsigned int)HeapHandle ^ (unsigned int)(v16 >> 4)) >> 12));
          }
          v37 = *(_WORD *)(v36 + 36);
        }
        if ( *(_BYTE *)(v16 + 15) == 4 )
        {
          if ( HeapHandle[31] )
          {
            v39 = *(_DWORD *)(v16 + 8);
            LOWORD(v69) = v39;
            if ( (v39 & HeapHandle[31]) != 0 )
            {
              v69 = HeapHandle[34] ^ v39;
            }
            v40 = v69;
          }
          else
          {
            v40 = *(_WORD *)(v16 + 8);
          }
          v41 = v37 + *(_QWORD *)(v16 - 16) - v40;
        }
        else
        {
          v41 = 16LL * v37;
        }
        if ( v41 + v16 >= (unsigned __int64)v8 )
        {
          LODWORD(v11) = *((_DWORD *)v8 - 2);
          if ( (v12 & 0x3C000102) == 0 )
          {
            v42 = *(v8 - 1);
            if ( v42 == 5 )
            {
              v43 = 16 * (unsigned __int8)*(v8 - 2);
            }
            else if ( (v42 & 0x40) != 0 )
            {
              v43 = 16 * (v42 & 0x3F);
            }
            else
            {
              v43 = 0;
            }
            v44 = v43;
            v66 = v43;
            v45 = v7 + v43;
            if ( v45 < v7 )
            {
LABEL_153:
              v34 = -1073741801;
LABEL_154:
              NtCurrentTeb()->LastStatusValue = v34;
              v64 = NtCurrentTeb();
              v64->LastErrorValue = RtlNtStatusToDosError(v34);
              if ( (v12 & 4) != 0 )
              {
                ExceptionRecord.ExceptionCode = v34;
                ExceptionRecord.ExceptionAddress = RtlRaiseException;
                ExceptionRecord.ExceptionRecord = 0LL;
                ExceptionRecord.NumberParameters = 1;
                ExceptionRecord.ExceptionFlags = 0;
                ExceptionRecord.ExceptionInformation[0] = v7;
                RtlRaiseException(&ExceptionRecord);
              }
              return (char *)v6;
            }
            v7 = v45;
            if ( v42 == 5 )
            {
              v46 = (__int64)&v8[-16 * (unsigned __int8)*(v8 - 2)];
            }
            else
            {
              v46 = 0LL;
            }
            if ( (int)RtlpCallInterceptRoutine((int)v11, HeapHandle, (unsigned __int64)v8, 5, v46) < 0 )
            {
              v34 = -1073741819;
              goto LABEL_154;
            }
            v47 = *(_BYTE *)(v16 + 15);
            if ( v47 == 4 )
            {
              if ( ((*((_BYTE *)HeapHandle + 116) | (unsigned __int8)v12) & 1) == 0 )
              {
                RtlEnterCriticalSection(*((PRTL_CRITICAL_SECTION *)HeapHandle + 44));
              }
              if ( HeapHandle[31] )
              {
                v48 = *(_DWORD *)(v16 + 8) ^ HeapHandle[34];
                *(_DWORD *)(v16 + 8) = v48;
                if ( HIBYTE(v48) != ((unsigned __int8)v48 ^ (unsigned __int8)(BYTE1(v48) ^ BYTE2(v48))) )
                {
                  RtlpAnalyzeHeapFailure((__int64)HeapHandle, v16);
                }
              }
              v10 = v66;
              v49 = *(_WORD *)(v16 + 8) - v66;
              *(_WORD *)(v16 + 8) = v49;
              if ( HeapHandle[31] )
              {
                *(_BYTE *)(v16 + 11) = v49 ^ *(_BYTE *)(v16 + 10) ^ HIBYTE(v49);
                *(_DWORD *)(v16 + 8) ^= HeapHandle[34];
              }
              if ( ((*((_BYTE *)HeapHandle + 116) | (unsigned __int8)v12) & 1) == 0 )
              {
                v50 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)HeapHandle + 44);
                v30 = v50->RecursionCount-- == 1;
                if ( v30 )
                {
                  v50->OwningThread = 0LL;
                  LockCount = _InterlockedCompareExchange(&v50->LockCount, -1, -2);
                  v67 = LockCount;
                  if ( LockCount != -2 )
                  {
                    if ( (v50->LockCount & 1) != 0 )
                    {
                      RtlpNotOwnerCriticalSection(v50);
                      LockCount = v67;
                    }
                    LockSemaphore = v50->LockSemaphore;
                    if ( !LockSemaphore )
                    {
                      LockSemaphore = RtlpCreateDeferredCriticalSectionEvent((__int64)v50);
                      LockCount = v67;
                    }
                    v72 = 0;
                    while ( 1 )
                    {
                      v53 = LockCount & 2 | 1u;
                      if ( LockCount == _InterlockedCompareExchange(&v50->LockCount, v53 + LockCount, LockCount) )
                      {
                        break;
                      }
                      RtlBackoff(&v72, v53);
                      _m_prefetchw(&v50->LockCount);
                      LockCount = v50->LockCount;
                    }
                    if ( (LockCount & 2) != 0 )
                    {
                      RtlpUnWaitCriticalSectionEx((__int64)v50, LockSemaphore);
                    }
                    v10 = v66;
                  }
                }
              }
            }
            else
            {
              if ( v47 == 5 )
              {
                v54 = *(unsigned __int16 *)(v16 + 12) ^ (unsigned __int64)*((unsigned __int16 *)HeapHandle + 70);
              }
              else if ( (v47 & 0x40) != 0 )
              {
                v54 = *(unsigned __int16 *)(v16 + 16LL * (v47 & 0x3F) + 12);
              }
              else if ( (v47 & 0x3F) == 0x3F )
              {
                if ( v47 >= 0 )
                {
                  if ( HeapHandle[31] )
                  {
                    v57 = *(_DWORD *)(v16 + 8);
                    LOWORD(v70) = v57;
                    if ( (v57 & HeapHandle[31]) != 0 )
                    {
                      v70 = HeapHandle[34] ^ v57;
                    }
                    v56 = v70;
                    v47 = *(_BYTE *)(v16 + 15);
                  }
                  else
                  {
                    v56 = *(_WORD *)(v16 + 8);
                  }
                }
                else
                {
                  if ( (unsigned __int16)RtlpLFHKey ^ (unsigned __int16)(*(_WORD *)(v16 + 8) ^ (unsigned __int16)HeapHandle ^ (v16 >> 4)) )
                  {
                    v55 = 0LL;
                  }
                  else
                  {
                    v55 = *(_QWORD *)(v16
                                    - ((unsigned __int64)((unsigned int)RtlpLFHKey ^ *(_DWORD *)(v16 + 8) ^ (unsigned int)HeapHandle ^ (unsigned int)(v16 >> 4)) >> 12));
                  }
                  v56 = *(_WORD *)(v55 + 36);
                  v47 = *(_BYTE *)(v16 + 15);
                }
                v54 = *(_QWORD *)(v16 + 16LL * v56);
              }
              else
              {
                v54 = v47 & 0x3F;
              }
              if ( v47 >= 0 )
              {
                if ( HeapHandle[31] )
                {
                  v60 = *(_DWORD *)(v16 + 8);
                  LOWORD(v71) = v60;
                  if ( (v60 & HeapHandle[31]) != 0 )
                  {
                    v71 = HeapHandle[34] ^ v60;
                  }
                  v59 = v71;
                }
                else
                {
                  v59 = *(_WORD *)(v16 + 8);
                }
              }
              else
              {
                if ( (unsigned __int16)RtlpLFHKey ^ (unsigned __int16)(*(_WORD *)(v16 + 8) ^ (unsigned __int16)HeapHandle ^ (v16 >> 4)) )
                {
                  v58 = 0LL;
                }
                else
                {
                  v58 = *(_QWORD *)(v16
                                  - ((unsigned __int64)((unsigned int)RtlpLFHKey ^ *(_DWORD *)(v16 + 8) ^ (unsigned int)HeapHandle ^ (unsigned int)(v16 >> 4)) >> 12));
                }
                v59 = *(_WORD *)(v58 + 36);
              }
              v61 = v54 - v44;
              v10 = v66;
              if ( v61 >= 0x3F )
              {
                *(_QWORD *)(v16 + 16LL * v59) = v61;
                *(_BYTE *)(v16 + 15) = ((v47 >> 7) & 0x80) + 63;
              }
              else
              {
                *(_BYTE *)(v16 + 15) = v61 | (v47 >> 7) & 0x80;
              }
            }
            v8 = (char *)(v16 + 16);
          }
LABEL_17:
          v17 = RtlpReAllocateHeap((unsigned __int16 *)HeapHandle, v12 | 2u, v8, v7);
          if ( (dword_1801881E8 & 1) != 0
            && (dword_1801881E8 & 2) != 0
            && NtCurrentPeb()->ProcessHeap
            && (v73 = RtlpHpEnvHandle, HeapHandle != *(_DWORD **)RtlpHpMetadataHeapCtxGet(&v73)) )
          {
            if ( v17 )
            {
              if ( (v12 & 0x10000000) == 0 )
              {
                RtlpHpStackTraceRemoveStack((__int64)HeapHandle, (__int64)v8);
                RtlpHpStackTraceAddStack((__int64)HeapHandle, (__int64)v17);
              }
              goto LABEL_19;
            }
          }
          else if ( v17 )
          {
LABEL_19:
            v6 = (unsigned __int64)v17;
            if ( (_DWORD)v11 )
            {
              LOWORD(v65) = v10;
              v6 = RtlpSetupExtendedBlock((__int64)HeapHandle, v12, (__int64)v17, v18, v65, (int)v11);
              RtlpCallInterceptRoutine((int)v11, HeapHandle, v6, 6, (__int64)v17);
            }
            return (char *)v6;
          }
          v7 -= v10;
          if ( (_DWORD)v11 )
          {
            RtlSizeHeap(HeapHandle, 0, v8);
            LOWORD(v65) = v10;
            v63 = RtlpSetupExtendedBlock((__int64)HeapHandle, v12, (__int64)v8, v62, v65, (int)v11);
            RtlpCallInterceptRoutine((int)v11, HeapHandle, v63, 6, (__int64)v8);
          }
          goto LABEL_153;
        }
LABEL_59:
        RtlpLogHeapFailure(3, (__int64)HeapHandle, v16, (__int64)v8, 0LL, 0LL);
        v34 = -1073741811;
        goto LABEL_154;
      }
      return RtlDebugReAllocateHeap(HeapHandle, v12, (char *)a3, a4);
    }
  }
  else
  {
    NtCurrentTeb()->LastStatusValue = 0;
    v28 = NtCurrentTeb();
    v28->LastErrorValue = RtlNtStatusToDosError(0);
    return 0LL;
  }
}
