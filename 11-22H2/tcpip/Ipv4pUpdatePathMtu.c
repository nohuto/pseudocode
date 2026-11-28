/*
 * XREFs of Ipv4pUpdatePathMtu @ 0x1C01B036C
 * Callers:
 *     Icmpv4pHandleError @ 0x1C00176AC (Icmpv4pHandleError.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0016824 (RtlAcquireScalableWriteLock.c)
 *     IppGetScopeId @ 0x1C0078F78 (IppGetScopeId.c)
 *     IppCleanupPathPrimitive @ 0x1C008992C (IppCleanupPathPrimitive.c)
 *     IppFindPath @ 0x1C01838F4 (IppFindPath.c)
 *     IppUpdatePathMtu @ 0x1C0185EC0 (IppUpdatePathMtu.c)
 *     IppUpdatePathNotification @ 0x1C0185F28 (IppUpdatePathNotification.c)
 */

__int64 __fastcall Ipv4pUpdatePathMtu(__int64 a1, __int64 a2, __int64 a3)
{
  _LIST_ENTRY *v3; // rdi
  char v6; // r12
  bool v7; // si
  __int64 Flink; // r13
  unsigned int ScopeId; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Path; // rax
  __int64 v13; // rbx
  unsigned int Signature_high; // r8d
  unsigned int v15; // edi
  unsigned int v16; // ecx
  unsigned int v17; // eax
  unsigned int *v18; // rdx
  char v19; // bp
  bool v20; // zf
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  v3 = *(_LIST_ENTRY **)(a1 + 8);
  v6 = 0;
  v7 = 0;
  Flink = (__int64)v3->Flink;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( ***(_DWORD ***)(a1 + 16) != *(_DWORD *)(a3 + 12) )
    return 3221226011LL;
  ScopeId = IppGetScopeId((__int64)v3, a3 + 16);
  Path = IppFindPath(Flink, 0LL, (const void *)(a3 + 16), ScopeId, v3, (_LIST_ENTRY *)a1);
  v13 = (__int64)Path;
  if ( !Path )
    return 3221226021LL;
  Signature_high = HIDWORD(Path[3].Signature);
  v15 = (unsigned __int16)__ROR2__(*(_WORD *)(a2 + 6), 8);
  v16 = (unsigned __int16)__ROR2__(*(_WORD *)(a3 + 2), 8);
  if ( !v15 )
  {
    if ( v16 < Signature_high || (v16 -= (unsigned __int8)(4 * (*(_BYTE *)a3 & 0xF)), v16 <= Signature_high) )
    {
      v17 = 0;
      v18 = Ipv4pMtuTable;
      while ( *v18 >= v16 )
      {
        ++v17;
        ++v18;
        if ( v17 >= 9 )
          goto LABEL_16;
      }
      v15 = *v18;
    }
    else
    {
      v15 = HIDWORD(Path[3].Signature);
    }
    goto LABEL_16;
  }
  if ( v15 >= 0x44 && v15 < v16 )
  {
LABEL_16:
    if ( v15 >= (unsigned __int64)(unsigned __int16)word_1C02186B4 + 20 )
    {
      v19 = 0;
    }
    else
    {
      v15 = (unsigned __int16)word_1C02186B4 + 20;
      v19 = 16;
      v7 = (*(_BYTE *)(v13 + 40) & 0x10) == 0;
    }
    if ( Signature_high > v15 || v7 )
    {
      RtlAcquireScalableWriteLock(Flink + 768, &LockHandle);
      if ( *(_DWORD *)(v13 + 92) > v15 || v7 )
      {
        v6 = 1;
        *(_BYTE *)(v13 + 40) = v19 | *(_BYTE *)(v13 + 40) & 0xEF;
        IppUpdatePathMtu(v13, v15);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v6 )
        IppUpdatePathNotification(Flink, v13);
    }
  }
  v20 = *(_DWORD *)(v13 + 80) == 0;
  *(_DWORD *)(v13 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( v20 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v13 + 80), 0xFFFFFFFF) == 1 )
    IppCleanupPathPrimitive((unsigned int *)v13);
  return 0LL;
}
