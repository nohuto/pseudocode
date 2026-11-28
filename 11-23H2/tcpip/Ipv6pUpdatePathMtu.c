/*
 * XREFs of Ipv6pUpdatePathMtu @ 0x1C01B76C4
 * Callers:
 *     Icmpv6pHandleError @ 0x1C00B6D08 (Icmpv6pHandleError.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0016824 (RtlAcquireScalableWriteLock.c)
 *     IppGetScopeId @ 0x1C0079918 (IppGetScopeId.c)
 *     IppCleanupPathPrimitive @ 0x1C008A0AC (IppCleanupPathPrimitive.c)
 *     IppFindPath @ 0x1C0184648 (IppFindPath.c)
 *     IppUpdatePathMtu @ 0x1C0186C20 (IppUpdatePathMtu.c)
 *     IppUpdatePathNotification @ 0x1C0186C88 (IppUpdatePathNotification.c)
 */

__int64 __fastcall Ipv6pUpdatePathMtu(_LIST_ENTRY *a1, __int64 a2, _QWORD *a3)
{
  _LIST_ENTRY *Blink; // rdi
  const void *v4; // r14
  char v6; // r15
  bool v7; // si
  __int64 Flink; // rbp
  _LIST_ENTRY *v10; // rax
  unsigned int ScopeId; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Path; // rax
  __int64 v13; // rbx
  unsigned int Signature_high; // eax
  unsigned int v16; // edi
  char v17; // r14
  bool v18; // zf
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  Blink = a1->Blink;
  v4 = a3 + 3;
  v6 = 0;
  v7 = 0;
  Flink = (__int64)Blink->Flink;
  v10 = a1[1].Flink;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v10->Flink->Flink != (_LIST_ENTRY *)a3[1] || v10->Flink->Blink != (_LIST_ENTRY *)a3[2] )
    return 3221226011LL;
  ScopeId = IppGetScopeId((__int64)Blink, (__int64)(a3 + 3));
  Path = IppFindPath(Flink, 0LL, v4, ScopeId, Blink, a1);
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
  if ( byte_1C0213D10 )
  {
    v16 = 1280;
    v17 = 16;
    v7 = (*(_BYTE *)(v13 + 40) & 0x10) == 0;
LABEL_9:
    if ( Signature_high > v16 || v7 )
    {
      RtlAcquireScalableWriteLock(Flink + 768, &LockHandle);
      if ( *(_DWORD *)(v13 + 92) > v16 || v7 )
      {
        v6 = 1;
        *(_BYTE *)(v13 + 40) = v17 | *(_BYTE *)(v13 + 40) & 0xEF;
        IppUpdatePathMtu(v13, v16);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v6 )
        IppUpdatePathNotification(Flink, v13);
    }
  }
  v18 = *(_DWORD *)(v13 + 80) == 0;
  *(_DWORD *)(v13 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( v18 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v13 + 80), 0xFFFFFFFF) == 1 )
    IppCleanupPathPrimitive((unsigned int *)v13);
  return 0LL;
}
