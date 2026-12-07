/*
 * XREFs of RtlSetUserValueHeap
 * Callers:
 *     RtlDebugSetUserValueHeap
 * Callees:
 *     RtlBackoff
 *     RtlDebugSetUserValueHeap
 *     RtlEnterCriticalSection
 *     RtlNtStatusToDosError
 *     RtlpAnalyzeHeapFailure
 *     RtlpCreateDeferredCriticalSectionEvent
 *     RtlpGetExtraStuffPointer
 *     RtlpHpConvertFlagsToSegmentFlags
 *     RtlpHpExtrasGet
 *     RtlpLogHeapFailure
 *     RtlpNotOwnerCriticalSection
 *     RtlpProbeUserBufferSafe
 *     RtlpWakeByAddress
 *     RtlRaiseStatus
 *     ZwSetEvent
 */

BOOLEAN RtlSetUserValueHeap(HANDLE HeapHandle, ULONG Flags, PVOID BaseAddress, PVOID UserValue)
{
  char v6; // r15
  ULONG v7; // r14d
  int v8; // ecx
  unsigned __int8 *v9; // rbx
  char v10; // al
  unsigned __int64 v11; // r10
  int v12; // r11d
  int v13; // edx
  int v14; // ecx
  BOOLEAN v15; // si
  int v16; // r8d
  unsigned __int64 v17; // rcx
  struct _TEB *v19; // rbx
  struct _TEB *v20; // rbx
  _RTL_CRITICAL_SECTION *v21; // rbx
  volatile signed __int32 *p_LockCount; // rdi
  signed __int32 v24; // r14d
  HANDLE LockSemaphore; // r10
  __int64 v26; // rdx
  int v27; // eax
  signed __int32 v28[8]; // [rsp+48h] [rbp-78h] BYREF
  char v29; // [rsp+78h] [rbp-48h]
  BOOLEAN v30; // [rsp+79h] [rbp-47h]
  unsigned __int8 *v31; // [rsp+88h] [rbp-38h]
  struct _TEB *v32; // [rsp+90h] [rbp-30h]
  struct _TEB *v33; // [rsp+98h] [rbp-28h]
  __int64 ExtraStuffPointer; // [rsp+A0h] [rbp-20h]
  HANDLE v35; // [rsp+C8h] [rbp+8h] BYREF

  v35 = HeapHandle;
  v6 = 0;
  v29 = 0;
  if ( *((_DWORD *)HeapHandle + 4) != -571548178 )
  {
    v7 = *((_DWORD *)HeapHandle + 29) | Flags;
    if ( (v7 & 0x61000000) != 0 && (v7 & 0x10000000) == 0 )
    {
      return RtlDebugSetUserValueHeap(HeapHandle, v7, (char *)BaseAddress, UserValue);
    }
    if ( (*((_BYTE *)HeapHandle + 120) & 1) != 0 )
    {
      v9 = RtlpProbeUserBufferSafe((__int64)HeapHandle, (unsigned __int64)BaseAddress);
      v31 = v9;
LABEL_8:
      if ( !v9 )
      {
        NtCurrentTeb()->LastStatusValue = -1073741811;
        v20 = NtCurrentTeb();
        v20->LastErrorValue = RtlNtStatusToDosError(STATUS_INVALID_PARAMETER);
        return 0;
      }
      v30 = 0;
      if ( (v7 & 1) == 0 )
      {
        RtlEnterCriticalSection(*((PRTL_CRITICAL_SECTION *)HeapHandle + 44));
        v6 = 1;
        v29 = 1;
      }
      v10 = v9[15];
      if ( (v10 & 0x3F) != 0 )
      {
        if ( v10 >= 0 )
        {
          if ( *((_DWORD *)HeapHandle + 31) )
          {
            *((_DWORD *)v9 + 2) ^= *((_DWORD *)HeapHandle + 34);
            if ( v9[11] != (v9[8] ^ (unsigned __int8)(v9[9] ^ v9[10])) )
            {
              RtlpAnalyzeHeapFailure((__int64)HeapHandle, (unsigned __int64)v9);
            }
          }
          if ( (v9[10] & 2) != 0 )
          {
            ExtraStuffPointer = RtlpGetExtraStuffPointer((__int64)v9);
            *(_QWORD *)(ExtraStuffPointer + 8) = UserValue;
            v30 = 1;
          }
          goto LABEL_30;
        }
      }
      else
      {
        v32 = NtCurrentTeb();
        v32->LastStatusValue = -1073741811;
        v33 = NtCurrentTeb();
        v33->LastErrorValue = RtlNtStatusToDosError(STATUS_INVALID_PARAMETER);
        v31 = 0LL;
        v6 = v29;
      }
      v9 = 0LL;
      v31 = 0LL;
LABEL_30:
      if ( v9 && *((_DWORD *)HeapHandle + 31) )
      {
        v9[11] = v9[8] ^ v9[9] ^ v9[10];
        *((_DWORD *)v9 + 2) ^= *((_DWORD *)HeapHandle + 34);
      }
      if ( v6 )
      {
        v21 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)HeapHandle + 44);
        if ( v21->RecursionCount-- == 1 )
        {
          v21->OwningThread = 0LL;
          p_LockCount = &v21->LockCount;
          v24 = _InterlockedCompareExchange(&v21->LockCount, -1, -2);
          if ( v24 != -2 )
          {
            if ( (*(_BYTE *)p_LockCount & 1) != 0 )
            {
              RtlpNotOwnerCriticalSection(v21);
            }
            LockSemaphore = v21->LockSemaphore;
            if ( !LockSemaphore )
            {
              LockSemaphore = RtlpCreateDeferredCriticalSectionEvent((__int64)v21);
            }
            LODWORD(v35) = 0;
            while ( 1 )
            {
              v26 = v24 & 2 | 1u;
              if ( v24 == _InterlockedCompareExchange(p_LockCount, v26 + v24, v24) )
              {
                break;
              }
              RtlBackoff((unsigned int *)&v35, v26);
              _m_prefetchw((const void *)p_LockCount);
              v24 = *p_LockCount;
            }
            if ( (v24 & 2) != 0 )
            {
              if ( LockSemaphore == (HANDLE)-1LL )
              {
                _InterlockedOr(v28, 0);
                RtlpWakeByAddress((unsigned __int64)&v21->LockCount, 0);
                v27 = 0;
              }
              else
              {
                v27 = ZwSetEvent(LockSemaphore, 0LL);
              }
              if ( v27 < 0 )
              {
                RtlRaiseStatus(v27);
              }
            }
          }
        }
      }
      return v30;
    }
    if ( ((unsigned __int8)BaseAddress & 0xF) != 0 )
    {
      v8 = 9;
    }
    else
    {
      v9 = (unsigned __int8 *)BaseAddress - 16;
      _m_prefetchw((char *)BaseAddress - 16);
      if ( *((char *)BaseAddress - 1) == 5 )
      {
        v9 -= 16 * v9[14];
      }
      if ( (v9[15] & 0x3F) != 0 )
      {
        goto LABEL_7;
      }
      BaseAddress = v9;
      v8 = 8;
    }
    RtlpLogHeapFailure(v8, (__int64)HeapHandle, (unsigned __int64)BaseAddress, 0LL, 0LL, 0LL);
    v9 = 0LL;
LABEL_7:
    v31 = v9;
    goto LABEL_8;
  }
  v12 = RtlpHpConvertFlagsToSegmentFlags(Flags);
  v13 = *((_DWORD *)HeapHandle + 55);
  v14 = 0;
  if ( v13 )
  {
    LOBYTE(v14) = v13 == LODWORD(NtCurrentTeb()->ClientId.UniqueThread);
  }
  v15 = 1;
  v16 = v12 | 1;
  if ( !v14 )
  {
    v16 = v12;
  }
  if ( (RtlpHpAppCompatFlags & 2) != 0 && v11 )
  {
    v11 -= *(_QWORD *)(v11 - 16);
  }
  v17 = RtlpHpExtrasGet((__int64)HeapHandle, v11, *((_DWORD *)HeapHandle + 5) | (unsigned int)v16, 0LL);
  if ( v17 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v15 = 0;
  }
  else
  {
    *(_QWORD *)(v17 + 8) = UserValue;
  }
  if ( !v15 )
  {
    NtCurrentTeb()->LastStatusValue = -1073741811;
    v19 = NtCurrentTeb();
    v19->LastErrorValue = RtlNtStatusToDosError(STATUS_INVALID_PARAMETER);
  }
  return v15;
}
