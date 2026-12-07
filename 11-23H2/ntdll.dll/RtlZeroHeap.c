/*
 * XREFs of RtlZeroHeap
 * Callers:
 *     RtlDebugZeroHeap
 * Callees:
 *     RtlBackoff
 *     RtlDebugZeroHeap
 *     RtlEnterCriticalSection
 *     RtlpAnalyzeHeapFailure
 *     RtlpCommitBlock
 *     RtlpCreateDeferredCriticalSectionEvent
 *     RtlpDeCommitFreeBlock
 *     RtlpFindEntry
 *     RtlpHeapAddListEntry
 *     RtlpHeapExceptionFilter
 *     RtlpHeapRemoveListEntry
 *     RtlpLogHeapFailure
 *     RtlpNotOwnerCriticalSection
 *     RtlpWakeByAddress
 *     RtlRaiseStatus
 *     ZwSetEvent
 */

NTSTATUS RtlZeroHeap(HANDLE HeapHandle, ULONG Flags)
{
  _BYTE *v3; // r14
  ULONG v5; // edx
  char *v6; // rcx
  char *v7; // rax
  unsigned __int64 v8; // r15
  _BYTE *v9; // r13
  __int64 v10; // rdi
  unsigned __int8 v11; // cl
  __int64 v12; // r8
  __int64 **v13; // r14
  __int64 v14; // r12
  __int64 *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // r9
  __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rdi
  unsigned __int64 v21; // r12
  __int64 **v22; // rdi
  __int64 *Entry; // r8
  int v24; // eax
  unsigned __int16 v25; // ax
  __int64 *v26; // rax
  __int64 v27; // rdx
  __int64 *v28; // rcx
  unsigned __int64 v29; // rdi
  unsigned __int64 v30; // rdx
  _DWORD *v31; // r8
  unsigned __int64 v32; // rdx
  unsigned __int64 v33; // rdx
  _RTL_CRITICAL_SECTION *v34; // rdi
  volatile signed __int32 *p_LockCount; // rsi
  signed __int32 v37; // r14d
  HANDLE LockSemaphore; // r10
  __int64 v39; // rdx
  int v40; // eax
  signed __int32 v41[8]; // [rsp+48h] [rbp-F8h] BYREF
  char v42; // [rsp+78h] [rbp-C8h]
  char *v43; // [rsp+80h] [rbp-C0h]
  unsigned __int64 v44; // [rsp+88h] [rbp-B8h]
  unsigned __int64 v45; // [rsp+90h] [rbp-B0h]
  unsigned __int64 v46; // [rsp+A0h] [rbp-A0h]
  __int64 *v47; // [rsp+A8h] [rbp-98h]
  unsigned __int64 v48; // [rsp+B0h] [rbp-90h]
  unsigned __int64 v49; // [rsp+B8h] [rbp-88h]
  unsigned __int64 v50; // [rsp+C8h] [rbp-78h]
  unsigned __int64 v51; // [rsp+D0h] [rbp-70h]
  unsigned __int64 v52; // [rsp+D8h] [rbp-68h]
  int v53; // [rsp+E8h] [rbp-58h]
  unsigned __int64 v54; // [rsp+F0h] [rbp-50h]
  HANDLE v55; // [rsp+160h] [rbp+20h] BYREF

  v3 = 0LL;
  v45 = 0LL;
  v55 = HeapHandle;
  v42 = 0;
  if ( *((_DWORD *)HeapHandle + 4) == -571548178 )
  {
    return 0;
  }
  v5 = *((_DWORD *)HeapHandle + 29) | Flags;
  if ( (v5 & 0x61000000) != 0 && (v5 & 0x10000000) == 0 )
  {
    return RtlDebugZeroHeap(HeapHandle, v5);
  }
  if ( (v5 & 1) == 0 )
  {
    RtlEnterCriticalSection(*((PRTL_CRITICAL_SECTION *)HeapHandle + 44));
    v42 = 1;
  }
  v6 = (char *)HeapHandle + 288;
  v7 = (char *)*((_QWORD *)HeapHandle + 36);
LABEL_8:
  v43 = v7;
  if ( v7 != v6 )
  {
    v8 = *((_QWORD *)v7 + 5);
    v46 = v8;
    while ( 1 )
    {
      if ( v8 >= *((_QWORD *)v7 + 6) )
      {
        v7 = *(char **)v7;
        v6 = (char *)HeapHandle + 288;
        goto LABEL_8;
      }
      if ( v3 )
      {
        if ( !*((_DWORD *)HeapHandle + 31) )
        {
          goto LABEL_17;
        }
        v3[11] = v3[8] ^ v3[9] ^ v3[10];
        *((_DWORD *)v3 + 2) ^= *((_DWORD *)HeapHandle + 34);
      }
      if ( *((_DWORD *)HeapHandle + 31) )
      {
        *(_DWORD *)(v8 + 8) ^= *((_DWORD *)HeapHandle + 34);
        if ( *(_BYTE *)(v8 + 11) != (*(_BYTE *)(v8 + 8) ^ (unsigned __int8)(*(_BYTE *)(v8 + 9) ^ *(_BYTE *)(v8 + 10))) )
        {
          RtlpAnalyzeHeapFailure((__int64)HeapHandle, v8);
        }
      }
LABEL_17:
      v3 = (_BYTE *)v8;
      v45 = v8;
      v9 = (_BYTE *)(v8 + 8);
      v10 = *(unsigned __int16 *)(v8 + 8);
      v11 = *(_BYTE *)(v8 + 10);
      if ( (v11 & 1) != 0 )
      {
        goto LABEL_70;
      }
      v12 = v8;
      v44 = v8;
      if ( (v11 & 8) == 0 )
      {
        v30 = 16 * v10 - 32;
        v31 = (_DWORD *)(v8 + 32);
        if ( ((v11 >> 2) & ((*((_BYTE *)HeapHandle + 112) & 0x40) != 0)) != 0 )
        {
          v51 = v8 + 32;
          v32 = v30 >> 2;
          v48 = v32;
          if ( v32 )
          {
            if ( ((unsigned __int8)v31 & 4) != 0 )
            {
              *v31 = -17891602;
              v48 = --v32;
              if ( v32 )
              {
                v31 = (_DWORD *)(v8 + 36);
                v51 = v8 + 36;
                goto LABEL_62;
              }
            }
            else
            {
LABEL_62:
              memset64(v31, 0xFEEEFEEEFEEEFEEEuLL, v32 >> 1);
              if ( (v32 & 1) != 0 )
              {
                v31[v32 - 1] = -17891602;
              }
            }
          }
        }
        else
        {
          v52 = v8 + 32;
          v33 = v30 >> 2;
          v49 = v33;
          if ( v33 )
          {
            if ( ((unsigned __int8)v31 & 4) != 0 )
            {
              *v31 = 0;
              v49 = --v33;
              if ( !v33 )
              {
                goto LABEL_70;
              }
              v31 = (_DWORD *)(v8 + 36);
              v52 = v8 + 36;
            }
            memset(v31, 0, 8 * (v33 >> 1));
            if ( (v33 & 1) != 0 )
            {
              v31[v33 - 1] = 0;
            }
          }
        }
LABEL_70:
        if ( *(_BYTE *)(v8 + 15) == 3 )
        {
          v54 = v8 + 16;
          v8 += *(_QWORD *)(v8 + 56) + 64LL;
        }
        else
        {
          v8 += 16LL * *(unsigned __int16 *)v9;
        }
        v46 = v8;
        goto LABEL_56;
      }
      v13 = (__int64 **)(v8 + 16);
      v14 = *(_QWORD *)(v8 + 16);
      v15 = *(__int64 **)(v8 + 24);
      v47 = v15;
      v16 = *v15;
      v17 = *(_QWORD *)(v14 + 8);
      if ( *v15 == v17 && (__int64 **)v16 == v13 )
      {
        *((_QWORD *)HeapHandle + 24) -= v10;
        v18 = *((_QWORD *)HeapHandle + 39);
        if ( v18 )
        {
          v19 = *(unsigned __int16 *)v9;
          while ( 1 )
          {
            v20 = *(unsigned int *)(v18 + 8);
            if ( v19 < v20 )
            {
              break;
            }
            if ( !*(_QWORD *)v18 )
            {
              v19 = (unsigned int)(v20 - 1);
              break;
            }
            v18 = *(_QWORD *)v18;
          }
          v50 = v19;
          RtlpHeapRemoveListEntry((__int64)HeapHandle, v18, 1, (__int64 *)(v8 + 16), v19, *(unsigned __int16 *)v9);
          v15 = v47;
          v12 = v44;
        }
        *v15 = v14;
        *(_QWORD *)(v14 + 8) = v15;
        if ( (*(_BYTE *)(v8 + 10) & 8) == 0 || RtlpCommitBlock((__int64)HeapHandle, v12) )
        {
          v21 = *(unsigned __int16 *)v9;
          *(_BYTE *)(v8 + 10) = 0;
          *(_BYTE *)(v44 + 15) = 0;
          v22 = (__int64 **)((char *)HeapHandle + 336);
          if ( *((_QWORD *)HeapHandle + 39) )
          {
            Entry = RtlpFindEntry((__int64)HeapHandle, (unsigned int)v21);
          }
          else
          {
            Entry = *v22;
          }
          while ( v22 != (__int64 **)Entry )
          {
            if ( *((_DWORD *)HeapHandle + 31) )
            {
              v24 = *((_DWORD *)Entry - 2);
              v53 = v24;
              if ( (v24 & *((_DWORD *)HeapHandle + 31)) != 0 )
              {
                v53 = *((_DWORD *)HeapHandle + 34) ^ v24;
              }
              v25 = v53;
              v8 = v46;
            }
            else
            {
              v25 = *((_WORD *)Entry - 4);
            }
            if ( v21 <= v25 )
            {
              break;
            }
            Entry = (__int64 *)*Entry;
          }
          v26 = (__int64 *)Entry[1];
          if ( (__int64 *)*v26 == Entry )
          {
            *v13 = Entry;
            v13[1] = v26;
            *v26 = (__int64)v13;
            Entry[1] = (__int64)v13;
          }
          else
          {
            RtlpLogHeapFailure(13, 0LL, (unsigned __int64)Entry, 0LL, *v26, 0LL);
          }
          *((_QWORD *)HeapHandle + 24) += *(unsigned __int16 *)v9;
          v27 = *((_QWORD *)HeapHandle + 39);
          if ( v27 )
          {
            v28 = (__int64 *)*(unsigned __int16 *)v9;
            while ( 1 )
            {
              v29 = *(unsigned int *)(v27 + 8);
              if ( (unsigned __int64)v28 < v29 )
              {
                break;
              }
              if ( !*(_QWORD *)v27 )
              {
                v28 = (__int64 *)(unsigned int)(v29 - 1);
                break;
              }
              v27 = *(_QWORD *)v27;
            }
            v47 = v28;
            RtlpHeapAddListEntry((__int64)HeapHandle, v27, 1, (__int64)v13, (int)v28, *(unsigned __int16 *)v9);
          }
          if ( *((_DWORD *)HeapHandle + 31) )
          {
            *(_BYTE *)(v44 + 11) = *v9 ^ v9[1] ^ v9[2];
            *(_DWORD *)v9 ^= *((_DWORD *)HeapHandle + 34);
          }
        }
        else
        {
          RtlpDeCommitFreeBlock((__int64)HeapHandle, v44, *(unsigned __int16 *)v9, 1);
        }
      }
      else
      {
        RtlpLogHeapFailure(13, (__int64)HeapHandle, v8 + 16, v17, v16, 0LL);
      }
      v3 = 0LL;
      v45 = 0LL;
LABEL_56:
      v7 = v43;
    }
  }
  if ( v3 && *((_DWORD *)HeapHandle + 31) )
  {
    v3[11] = v3[8] ^ v3[9] ^ v3[10];
    *((_DWORD *)v3 + 2) ^= *((_DWORD *)HeapHandle + 34);
  }
  if ( v42 )
  {
    v34 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)HeapHandle + 44);
    if ( v34->RecursionCount-- == 1 )
    {
      v34->OwningThread = 0LL;
      p_LockCount = &v34->LockCount;
      v37 = _InterlockedCompareExchange(&v34->LockCount, -1, -2);
      if ( v37 != -2 )
      {
        if ( (*(_BYTE *)p_LockCount & 1) != 0 )
        {
          RtlpNotOwnerCriticalSection(v34);
        }
        LockSemaphore = v34->LockSemaphore;
        if ( !LockSemaphore )
        {
          LockSemaphore = RtlpCreateDeferredCriticalSectionEvent((__int64)v34);
        }
        LODWORD(v55) = 0;
        while ( 1 )
        {
          v39 = v37 & 2 | 1u;
          if ( v37 == _InterlockedCompareExchange(p_LockCount, v39 + v37, v37) )
          {
            break;
          }
          RtlBackoff((unsigned int *)&v55, v39);
          _m_prefetchw((const void *)p_LockCount);
          v37 = *p_LockCount;
        }
        if ( (v37 & 2) != 0 )
        {
          if ( LockSemaphore == (HANDLE)-1LL )
          {
            _InterlockedOr(v41, 0);
            RtlpWakeByAddress((unsigned __int64)&v34->LockCount, 0);
            v40 = 0;
          }
          else
          {
            v40 = ZwSetEvent(LockSemaphore, 0LL);
          }
          if ( v40 < 0 )
          {
            RtlRaiseStatus(v40);
          }
        }
      }
    }
  }
  return 0;
}
