/*
 * XREFs of Ipv6pUpdatePathMtu @ 0x1C01AA3F4
 * Callers:
 *     Icmpv6pHandleError @ 0x1C01AECFC (Icmpv6pHandleError.c)
 * Callees:
 *     IppGetScopeId @ 0x1C0067678 (IppGetScopeId.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0087A78 (RtlAcquireScalableWriteLock.c)
 *     IppCleanupPathPrimitive @ 0x1C0091C10 (IppCleanupPathPrimitive.c)
 *     IppFindPath @ 0x1C0175E1C (IppFindPath.c)
 *     IppUpdatePathMtu @ 0x1C01781D4 (IppUpdatePathMtu.c)
 *     IppUpdatePathNotification @ 0x1C017823C (IppUpdatePathNotification.c)
 */

__int64 __fastcall Ipv6pUpdatePathMtu(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 *v3; // rbx
  void *v4; // rbp
  char v6; // r15
  bool v7; // di
  __int64 v9; // r14
  __int64 v10; // rax
  unsigned int ScopeId; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Path; // rax
  __int64 v13; // rbx
  unsigned int Signature_high; // eax
  unsigned int v16; // esi
  char v17; // bp
  bool v18; // zf
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  v3 = *(__int64 **)(a1 + 8);
  v4 = a3 + 3;
  v6 = 0;
  v7 = 0;
  v9 = *v3;
  v10 = *(_QWORD *)(a1 + 16);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( **(_QWORD **)v10 != a3[1] || *(_QWORD *)(*(_QWORD *)v10 + 8LL) != a3[2] )
    return 3221226011LL;
  ScopeId = IppGetScopeId((__int64)v3, (__int64)(a3 + 3));
  Path = IppFindPath(v9, 0LL, v4, ScopeId, (__int64)v3, a1);
  v13 = (__int64)Path;
  if ( !Path )
    return 3221226021LL;
  Signature_high = HIDWORD(Path[3].Signature);
  v16 = _byteswap_ulong(*(_DWORD *)(a2 + 4));
  if ( v16 >= 0x500 )
  {
    v17 = 0;
    goto LABEL_9;
  }
  if ( byte_1C0209D5F )
  {
    v16 = 1280;
    v17 = 16;
    v7 = (*(_BYTE *)(v13 + 40) & 0x10) == 0;
LABEL_9:
    if ( Signature_high > v16 || v7 )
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
        IppUpdatePathNotification(v9, v13);
    }
  }
  v18 = *(_DWORD *)(v13 + 80) == 0;
  *(_DWORD *)(v13 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( v18 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v13 + 80), 0xFFFFFFFF) == 1 )
    IppCleanupPathPrimitive((PSLIST_ENTRY)v13);
  return 0LL;
}
