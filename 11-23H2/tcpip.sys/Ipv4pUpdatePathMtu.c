/*
 * XREFs of Ipv4pUpdatePathMtu
 * Callers:
 *     Icmpv4pHandleError
 * Callees:
 *     IppCleanupPathPrimitive
 *     IppFindPath
 *     IppGetScopeId
 *     IppUpdatePathMtu
 *     IppUpdatePathNotification
 *     RtlAcquireScalableWriteLock
 */

__int64 __fastcall Ipv4pUpdatePathMtu(__int64 a1, __int64 a2, __int64 a3)
{
  _LIST_ENTRY *v3; // rdi
  char v6; // r12
  bool v7; // si
  __int64 Flink; // r13
  unsigned int ScopeId; // eax
  __int64 Path; // rax
  __int64 v13; // rbx
  unsigned int v14; // r8d
  unsigned int v15; // edi
  unsigned int v16; // ecx
  unsigned int v17; // eax
  unsigned int *v18; // rdx
  char v19; // bp
  bool v20; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  v3 = *(_LIST_ENTRY **)(a1 + 8);
  v6 = 0;
  v7 = 0;
  Flink = (__int64)v3->Flink;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( ***(_DWORD ***)(a1 + 16) != *(_DWORD *)(a3 + 12) )
  {
    return 3221226011LL;
  }
  ScopeId = IppGetScopeId(v3, a3 + 16);
  Path = IppFindPath(Flink, 0LL, (const void *)(a3 + 16), ScopeId, (__int64)v3, a1);
  v13 = Path;
  if ( !Path )
  {
    return 3221226021LL;
  }
  v14 = *(_DWORD *)(Path + 92);
  v15 = (unsigned __int16)__ROR2__(*(_WORD *)(a2 + 6), 8);
  v16 = (unsigned __int16)__ROR2__(*(_WORD *)(a3 + 2), 8);
  if ( !v15 )
  {
    if ( v16 < v14 || (v16 -= (unsigned __int8)(4 * (*(_BYTE *)a3 & 0xF)), v16 <= v14) )
    {
      v17 = 0;
      v18 = Ipv4pMtuTable;
      while ( *v18 >= v16 )
      {
        ++v17;
        ++v18;
        if ( v17 >= 9 )
        {
          goto LABEL_16;
        }
      }
      v15 = *v18;
    }
    else
    {
      v15 = *(_DWORD *)(Path + 92);
    }
    goto LABEL_16;
  }
  if ( v15 >= 0x44 && v15 < v16 )
  {
LABEL_16:
    if ( v15 >= (unsigned __int64)(unsigned __int16)word_1C02196B4 + 20 )
    {
      v19 = 0;
    }
    else
    {
      v15 = (unsigned __int16)word_1C02196B4 + 20;
      v19 = 16;
      v7 = (*(_BYTE *)(v13 + 40) & 0x10) == 0;
    }
    if ( v14 > v15 || v7 )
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
      {
        IppUpdatePathNotification(Flink, v13);
      }
    }
  }
  v20 = *(_DWORD *)(v13 + 80) == 0;
  *(_DWORD *)(v13 + 84) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  if ( v20 )
  {
    KeBugCheck(0x1Cu);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v13 + 80), 0xFFFFFFFF) == 1 )
  {
    IppCleanupPathPrimitive((unsigned int *)v13);
  }
  return 0LL;
}
