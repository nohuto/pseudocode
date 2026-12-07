/*
 * XREFs of Ipv6pUpdatePathMtu
 * Callers:
 *     Icmpv6pHandleError
 * Callees:
 *     IppCleanupPathPrimitive
 *     IppFindPath
 *     IppGetScopeId
 *     IppUpdatePathMtu
 *     IppUpdatePathNotification
 *     RtlAcquireScalableWriteLock
 */

__int64 __fastcall Ipv6pUpdatePathMtu(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int *v3; // rdi
  const void *v4; // r14
  char v6; // r15
  bool v7; // si
  __int64 v9; // rbp
  __int64 v10; // rax
  unsigned int ScopeId; // eax
  __int64 Path; // rax
  __int64 v13; // rbx
  unsigned int v15; // eax
  unsigned int v16; // edi
  char v17; // r14
  bool v18; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  v3 = *(unsigned int **)(a1 + 8);
  v4 = a3 + 3;
  v6 = 0;
  v7 = 0;
  v9 = *(_QWORD *)v3;
  v10 = *(_QWORD *)(a1 + 16);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( **(_QWORD **)v10 != a3[1] || *(_QWORD *)(*(_QWORD *)v10 + 8LL) != a3[2] )
  {
    return 3221226011LL;
  }
  ScopeId = IppGetScopeId(v3, (__int64)(a3 + 3));
  Path = IppFindPath(v9, 0LL, v4, ScopeId, (__int64)v3, a1);
  v13 = Path;
  if ( !Path )
  {
    return 3221226021LL;
  }
  v15 = *(_DWORD *)(Path + 92);
  v16 = _byteswap_ulong(*(_DWORD *)(a2 + 4));
  if ( v16 >= 0x500 )
  {
    v17 = 0;
    goto LABEL_9;
  }
  if ( byte_1C0213D10 )
  {
    v16 = 1280;
    v17 = 16;
    v7 = (*(_BYTE *)(v13 + 40) & 0x10) == 0;
LABEL_9:
    if ( v15 > v16 || v7 )
    {
      RtlAcquireScalableWriteLock(v9 + 768, &LockHandle);
      if ( *(_DWORD *)(v13 + 92) > v16 || v7 )
      {
        v6 = 1;
        *(_BYTE *)(v13 + 40) = v17 | *(_BYTE *)(v13 + 40) & 0xEF;
        IppUpdatePathMtu(v13, v16);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v6 )
      {
        IppUpdatePathNotification(v9, v13);
      }
    }
  }
  v18 = *(_DWORD *)(v13 + 80) == 0;
  *(_DWORD *)(v13 + 84) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  if ( v18 )
  {
    KeBugCheck(0x1Cu);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v13 + 80), 0xFFFFFFFF) == 1 )
  {
    IppCleanupPathPrimitive((unsigned int *)v13);
  }
  return 0LL;
}
