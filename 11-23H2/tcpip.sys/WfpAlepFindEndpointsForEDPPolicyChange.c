/*
 * XREFs of WfpAlepFindEndpointsForEDPPolicyChange
 * Callers:
 *     WfpAleEDPPolicyChangedForProcess
 * Callees:
 *     RtlAcquireScalableWriteLock
 *     WfpAleDereferenceEndpoint
 *     WfpAleReferenceEndpoint
 *     WfpHashtableIteratorGetNext
 *     WfpPoolAllocNonPaged
 *     WfpReportError
 *     WPP_SF_qq
 */

__int64 __fastcall WfpAlepFindEndpointsForEDPPolicyChange(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // rcx
  __int64 v5; // r15
  _RTL_DYNAMIC_HASH_TABLE *v7; // rbx
  char *v9; // rbx
  _QWORD *v10; // rax
  __int64 *v11; // rax
  __int64 **v12; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-50h] BYREF
  PRTL_DYNAMIC_HASH_TABLE Enumerator[7]; // [rsp+48h] [rbp-38h] BYREF
  char *v15; // [rsp+C0h] [rbp+40h] BYREF
  __int64 *v16; // [rsp+C8h] [rbp+48h] BYREF

  v16 = 0LL;
  v2 = 0LL;
  v15 = 0LL;
  v4 = endpointHandleTable;
  v5 = 0LL;
  memset(Enumerator, 0, 48);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !*(_DWORD *)endpointHandleTable )
  {
    return v2;
  }
  while ( 2 )
  {
    RtlAcquireScalableWriteLock(384 * v5 + v4 + 64, &LockHandle);
    v7 = (_RTL_DYNAMIC_HASH_TABLE *)(endpointHandleTable + 384 + 384 * v5);
    RtlInitEnumerationHashTable(v7, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
    Enumerator[0] = v7;
    while ( WfpHashtableIteratorGetNext(
              (_RTL_DYNAMIC_HASH_TABLE_ENUMERATOR *)Enumerator,
              (PRTL_DYNAMIC_HASH_TABLE_ENTRY *)&v15) )
    {
      v9 = v15 - 512;
      if ( (*((_DWORD *)v15 - 116) & 0x200) != 0 )
      {
        if ( a1 )
        {
          v10 = (_QWORD *)*((_QWORD *)v9 + 60);
          if ( v10 && *v10 == a1 && (*(_DWORD *)(*((_QWORD *)v9 + 61) + 28LL) & 4) != 0 )
          {
            goto LABEL_13;
          }
        }
        else if ( (*(_DWORD *)(*((_QWORD *)v9 + 61) + 28LL) & 4) == 0 )
        {
LABEL_13:
          if ( WfpAleReferenceEndpoint((__int64)(v15 - 512), 19) )
          {
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && WPP_GLOBAL_Control->Level >= 5u
              && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
            {
              WPP_SF_qq(
                WPP_GLOBAL_Control->Logger,
                0x15u,
                (__int64)&WPP_40b008f89c8f3bc8a9c456d4c6a28ad0_Traceguids,
                v9,
                a1);
            }
            v2 = WfpPoolAllocNonPaged(0x18uLL, 'Apde', &v16);
            if ( v2 )
            {
              RtlEndEnumerationHashTable(Enumerator[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              WfpAleDereferenceEndpoint((__int64)v9, 19);
              WfpReportError(v2, "WfpAlepFindEndpointsForEDPPolicyChange");
              return v2;
            }
            v11 = v16;
            v16[2] = (__int64)v9;
            v12 = *(__int64 ***)(a2 + 8);
            if ( *v12 != (__int64 *)a2 )
            {
              __fastfail(3u);
            }
            *v11 = a2;
            v11[1] = (__int64)v12;
            *v12 = v11;
            *(_QWORD *)(a2 + 8) = v11;
          }
        }
      }
    }
    RtlEndEnumerationHashTable(Enumerator[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v4 = endpointHandleTable;
    v5 = (unsigned int)(v5 + 1);
    if ( (unsigned int)v5 < *(_DWORD *)endpointHandleTable )
    {
      continue;
    }
    return v2;
  }
}
