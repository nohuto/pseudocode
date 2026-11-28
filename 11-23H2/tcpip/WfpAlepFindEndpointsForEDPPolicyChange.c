/*
 * XREFs of WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C00CE650
 * Callers:
 *     WfpAleEDPPolicyChangedForProcess @ 0x1C00CE5C0 (WfpAleEDPPolicyChangedForProcess.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0016824 (RtlAcquireScalableWriteLock.c)
 *     WfpAleDereferenceEndpoint @ 0x1C004E480 (WfpAleDereferenceEndpoint.c)
 *     WfpAleReferenceEndpoint @ 0x1C004E7A8 (WfpAleReferenceEndpoint.c)
 *     WfpPoolAllocNonPaged @ 0x1C0057104 (WfpPoolAllocNonPaged.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     WfpHashtableIteratorGetNext @ 0x1C00CE75C (WfpHashtableIteratorGetNext.c)
 *     WPP_SF_qq @ 0x1C0167414 (WPP_SF_qq.c)
 */

__int64 __fastcall WfpAlepFindEndpointsForEDPPolicyChange(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // rcx
  __int64 v5; // r15
  _RTL_DYNAMIC_HASH_TABLE *v7; // rbx
  __int64 v9; // rbx
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-50h] BYREF
  PRTL_DYNAMIC_HASH_TABLE Enumerator[7]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v15; // [rsp+C0h] [rbp+40h] BYREF
  _QWORD *v16; // [rsp+C8h] [rbp+48h] BYREF

  v16 = 0LL;
  v2 = 0LL;
  v15 = 0LL;
  v4 = endpointHandleTable;
  v5 = 0LL;
  memset(Enumerator, 0, 48);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !*(_DWORD *)endpointHandleTable )
    return v2;
  while ( 2 )
  {
    RtlAcquireScalableWriteLock(384 * v5 + v4 + 64, &LockHandle);
    v7 = (_RTL_DYNAMIC_HASH_TABLE *)(endpointHandleTable + 384 + 384 * v5);
    RtlInitEnumerationHashTable(v7, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
    Enumerator[0] = v7;
    while ( (unsigned int)WfpHashtableIteratorGetNext(Enumerator, &v15) )
    {
      v9 = v15 - 512;
      if ( (*(_DWORD *)(v15 - 512 + 48) & 0x200) != 0 )
      {
        if ( a1 )
        {
          v10 = *(_QWORD **)(v9 + 480);
          if ( v10 && *v10 == a1 && (*(_DWORD *)(*(_QWORD *)(v9 + 488) + 28LL) & 4) != 0 )
            goto LABEL_13;
        }
        else if ( (*(_DWORD *)(*(_QWORD *)(v9 + 488) + 28LL) & 4) == 0 )
        {
LABEL_13:
          if ( WfpAleReferenceEndpoint(v15 - 512, 19) )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF_qq(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                21LL,
                &WPP_40b008f89c8f3bc8a9c456d4c6a28ad0_Traceguids,
                v9,
                a1);
            }
            v2 = WfpPoolAllocNonPaged(24LL, 0x41706465u, (__int64 *)&v16);
            if ( v2 )
            {
              RtlEndEnumerationHashTable(Enumerator[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              WfpAleDereferenceEndpoint(v9, 19);
              WfpReportError(v2, (int)"WfpAlepFindEndpointsForEDPPolicyChange");
              return v2;
            }
            v11 = v16;
            v16[2] = v9;
            v12 = *(_QWORD **)(a2 + 8);
            if ( *v12 != a2 )
              __fastfail(3u);
            *v11 = a2;
            v11[1] = v12;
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
      continue;
    return v2;
  }
}
