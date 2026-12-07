/*
 * XREFs of RtlCreateTagHeap
 * Callers:
 *     CsrClientConnectToServer
 *     LdrpInitializeProcess
 *     RtlDebugCreateTagHeap
 *     TpInitializePackage
 * Callees:
 *     RtlAllocateHeap
 *     RtlBackoff
 *     RtlDebugCreateTagHeap
 *     RtlEnterCriticalSection
 *     RtlpAllocateTags
 *     RtlpCreateDeferredCriticalSectionEvent
 *     RtlpNotOwnerCriticalSection
 *     RtlpWakeByAddress
 *     RtlRaiseStatus
 *     RtlStringCbCopyW
 *     ZwSetEvent
 */

ULONG RtlCreateTagHeap(HANDLE HeapHandle, ULONG Flags, PCWSTR TagPrefix, PCWSTR TagNames)
{
  __int64 v5; // r12
  ULONG v7; // edx
  int v8; // edi
  unsigned int v9; // edx
  __int16 v10; // ax
  PCWSTR v11; // rbx
  PCWSTR v12; // rsi
  _WORD *v13; // rax
  __int16 v14; // cx
  __int64 Tags; // rax
  __int64 v16; // r11
  const wchar_t *v17; // r8
  unsigned __int64 v18; // rsi
  unsigned __int64 v19; // rax
  _WORD *v20; // r15
  __int64 v21; // r11
  __int16 v22; // ax
  _RTL_CRITICAL_SECTION *v23; // rbx
  volatile signed __int32 *p_LockCount; // rdi
  signed __int32 v26; // esi
  HANDLE LockSemaphore; // r10
  __int64 v28; // rdx
  int v29; // eax
  signed __int32 v30[8]; // [rsp+0h] [rbp-B8h] BYREF
  char v31; // [rsp+20h] [rbp-98h]
  int v32; // [rsp+24h] [rbp-94h]
  __int64 v33; // [rsp+28h] [rbp-90h]
  unsigned int v34; // [rsp+30h] [rbp-88h]
  unsigned int v35[3]; // [rsp+34h] [rbp-84h] BYREF
  PCWSTR v36; // [rsp+40h] [rbp-78h]
  __int64 v37; // [rsp+48h] [rbp-70h]
  unsigned __int64 v38; // [rsp+50h] [rbp-68h]
  PCWSTR v39; // [rsp+58h] [rbp-60h]
  __int64 v40; // [rsp+60h] [rbp-58h]
  PCWSTR v41; // [rsp+68h] [rbp-50h]
  _WORD *v42; // [rsp+70h] [rbp-48h]
  HANDLE v43; // [rsp+78h] [rbp-40h]
  ULONG TagHeap; // [rsp+C0h] [rbp+8h]

  v41 = TagPrefix;
  v43 = HeapHandle;
  v5 = 0LL;
  v31 = 0;
  if ( (NtCurrentPeb()->NtGlobalFlag & 0x800) == 0 )
  {
    return 0;
  }
  if ( !RtlpGlobalTagHeap )
  {
    RtlpGlobalTagHeap = (__int64)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x2C0uLL);
    if ( !RtlpGlobalTagHeap )
    {
      return 0;
    }
  }
  if ( HeapHandle && (*((_DWORD *)HeapHandle + 4) == -571548178 || (*((_DWORD *)HeapHandle + 29) & 0x1000000) != 0) )
  {
    return 0;
  }
  if ( HeapHandle )
  {
    v7 = *((_DWORD *)HeapHandle + 29) | Flags;
    if ( (v7 & 0x61000000) != 0 && (v7 & 0x10000000) == 0 )
    {
      TagHeap = RtlDebugCreateTagHeap(HeapHandle, v7, TagPrefix, TagNames);
      goto LABEL_49;
    }
    if ( (v7 & 1) == 0 )
    {
      RtlEnterCriticalSection(*((PRTL_CRITICAL_SECTION *)HeapHandle + 44));
      v31 = 1;
    }
  }
  v8 = 0;
  v32 = 0;
  v9 = 0;
  v34 = 0;
  v10 = 33;
  v11 = TagNames;
  if ( *TagNames == 33 )
  {
    v12 = TagNames + 1;
    v39 = TagNames + 1;
    while ( 1 )
    {
      ++v11;
      if ( !v10 )
      {
        break;
      }
      v10 = *v11;
    }
  }
  else
  {
    v12 = 0LL;
    v39 = 0LL;
  }
  v13 = v11;
  v36 = v11;
  while ( 1 )
  {
    v14 = *v13;
    if ( !*v13 )
    {
      break;
    }
    while ( 1 )
    {
      v36 = ++v13;
      if ( !v14 )
      {
        break;
      }
      v14 = *v13;
    }
    v34 = ++v9;
  }
  if ( v9 )
  {
    Tags = RtlpAllocateTags((__int64)HeapHandle, v9);
    v16 = Tags;
    v37 = Tags;
    if ( Tags )
    {
      v33 = 23LL;
      v40 = 23LL;
      v8 = *(unsigned __int16 *)(Tags + 16);
      v32 = v8;
      if ( v8 )
      {
        if ( v8 != 2048 )
        {
LABEL_32:
          if ( !TagPrefix )
          {
            goto LABEL_40;
          }
          v18 = -1LL;
          do
          {
            ++v18;
          }
          while ( TagPrefix[v18] );
          v38 = v18;
          v19 = v18;
          if ( v18 )
          {
            if ( v18 < 0x13 )
            {
              v33 = 23 - v18;
              v40 = 23 - v18;
            }
            else
            {
              v18 = 0LL;
              v38 = 0LL;
            }
            v5 = (unsigned __int64)v41 & -(__int64)(v19 < 0x13);
          }
          else
          {
LABEL_40:
            v18 = 0LL;
            v38 = 0LL;
          }
          v36 = v11;
          while ( *v11 )
          {
            v20 = (_WORD *)(v16 + 20);
            v42 = (_WORD *)(v16 + 20);
            if ( v5 )
            {
              RtlStringCbCopyW((_WORD *)(v16 + 20), 2 * v33, v5);
              v20 += v18;
              v42 = v20;
            }
            RtlStringCbCopyW(v20, 2 * (v33 - v18), (__int64)v11);
            do
            {
              v22 = *v11++;
              v36 = v11;
            }
            while ( v22 );
            v16 = v21 + 72;
            v37 = v16;
          }
          goto LABEL_48;
        }
        v17 = L"GlobalTags";
      }
      else
      {
        if ( !v12 )
        {
LABEL_31:
          v16 += 72LL;
          v37 = v16;
          v8 = *(unsigned __int16 *)(v16 + 16);
          v32 = v8;
          goto LABEL_32;
        }
        v17 = v12;
      }
      RtlStringCbCopyW((_WORD *)(Tags + 20), 0x2EuLL, (__int64)v17);
      goto LABEL_31;
    }
  }
LABEL_48:
  TagHeap = v8 << 18;
LABEL_49:
  if ( v31 )
  {
    v23 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)HeapHandle + 44);
    if ( v23->RecursionCount-- == 1 )
    {
      v23->OwningThread = 0LL;
      p_LockCount = &v23->LockCount;
      v26 = _InterlockedCompareExchange(&v23->LockCount, -1, -2);
      if ( v26 != -2 )
      {
        if ( (*(_BYTE *)p_LockCount & 1) != 0 )
        {
          RtlpNotOwnerCriticalSection(v23);
        }
        LockSemaphore = v23->LockSemaphore;
        if ( !LockSemaphore )
        {
          LockSemaphore = RtlpCreateDeferredCriticalSectionEvent((__int64)v23);
        }
        v35[0] = 0;
        while ( 1 )
        {
          v28 = v26 & 2 | 1u;
          if ( v26 == _InterlockedCompareExchange(p_LockCount, v28 + v26, v26) )
          {
            break;
          }
          RtlBackoff(v35, v28);
          _m_prefetchw((const void *)p_LockCount);
          v26 = *p_LockCount;
        }
        if ( (v26 & 2) != 0 )
        {
          if ( LockSemaphore == (HANDLE)-1LL )
          {
            _InterlockedOr(v30, 0);
            RtlpWakeByAddress((unsigned __int64)&v23->LockCount, 0);
            v29 = 0;
          }
          else
          {
            v29 = ZwSetEvent(LockSemaphore, 0LL);
          }
          if ( v29 < 0 )
          {
            RtlRaiseStatus(v29);
          }
        }
      }
    }
  }
  return TagHeap;
}
