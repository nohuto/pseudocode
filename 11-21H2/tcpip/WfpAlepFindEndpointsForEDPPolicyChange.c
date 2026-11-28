/*
 * XREFs of WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C0158E64
 * Callers:
 *     WfpAleEDPPolicyChangedForProcess @ 0x1C0158290 (WfpAleEDPPolicyChangedForProcess.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpAleDereferenceEndpoint @ 0x1C0069AF0 (WfpAleDereferenceEndpoint.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0087A78 (RtlAcquireScalableWriteLock.c)
 *     WfpAleReferenceEndpoint @ 0x1C0087CD8 (WfpAleReferenceEndpoint.c)
 *     WPP_SF_qq @ 0x1C0157C84 (WPP_SF_qq.c)
 *     WfpHashtableIteratorGetNext @ 0x1C016EE90 (WfpHashtableIteratorGetNext.c)
 */

__int64 __fastcall WfpAlepFindEndpointsForEDPPolicyChange(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // rcx
  __int64 v5; // r15
  _RTL_DYNAMIC_HASH_TABLE *v7; // rbx
  __int64 v8; // rbx
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  _QWORD *v11; // rdx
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
      v8 = v15 - 512;
      if ( (*(_DWORD *)(v15 - 512 + 48) & 0x200) != 0 )
      {
        if ( a1 )
        {
          v9 = *(_QWORD **)(v8 + 480);
          if ( v9 && *v9 == a1 && (*(_DWORD *)(*(_QWORD *)(v8 + 488) + 28LL) & 4) != 0 )
            goto LABEL_11;
        }
        else if ( (*(_DWORD *)(*(_QWORD *)(v8 + 488) + 28LL) & 4) == 0 )
        {
LABEL_11:
          if ( WfpAleReferenceEndpoint(v15 - 512, 19) )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF_qq(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x15u,
                (__int64)&WPP_bc90138baf40303425b9c727e26eee93_Traceguids,
                v8,
                a1);
            }
            v2 = WfpPoolAllocNonPaged(24LL, 0x41706465u, (__int64 *)&v16);
            if ( v2 )
            {
              RtlEndEnumerationHashTable(Enumerator[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              WfpAleDereferenceEndpoint(v8, 19);
              WfpReportError(v2, (int)"WfpAlepFindEndpointsForEDPPolicyChange");
              return v2;
            }
            v10 = v16;
            v16[2] = v8;
            v11 = *(_QWORD **)(a2 + 8);
            if ( *v11 != a2 )
              __fastfail(3u);
            *v10 = a2;
            v10[1] = v11;
            *v11 = v10;
            *(_QWORD *)(a2 + 8) = v10;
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
