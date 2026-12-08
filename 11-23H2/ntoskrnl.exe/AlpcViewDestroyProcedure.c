/*
 * XREFs of AlpcViewDestroyProcedure
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     AlpcpDereferenceBlobEx
 *     AlpcpLockForCachedReferenceBlob
 *     AlpcpRemoveResourcePort
 *     AlpcpRestoreWriteAccess
 *     AlpcpUnlockBlob
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiRemoveFromSystemSpace
 *     MiUnmapViewOfSection
 *     MmUnsecureVirtualMemory
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 */

__int64 __fastcall AlpcViewDestroyProcedure(__int64 a1)
{
  ULONG_PTR v1; // rsi
  ULONG_PTR v3; // rdi
  _KPROCESS *Process; // rbp
  int v5; // ecx
  int v6; // eax
  __int64 *v7; // rdi
  _KPROCESS *v8; // rcx
  void *v9; // rcx
  _EX_RUNDOWN_REF *v10; // rbx
  _OWORD v12[3]; // [rsp+20h] [rbp-48h] BYREF

  v1 = 0LL;
  memset(v12, 0, sizeof(v12));
  v3 = *(_QWORD *)(a1 + 16);
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( v3 )
  {
    AlpcpLockForCachedReferenceBlob(*(_QWORD *)(a1 + 16));
    **(_QWORD **)(a1 + 8) = *(_QWORD *)a1;
    *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)(a1 + 8);
    v5 = *(_DWORD *)(v3 + 52) - 1;
    *(_DWORD *)(v3 + 52) = v5;
    if ( (*(_DWORD *)(a1 + 72) & 4) == 0 )
    {
      v6 = *(_DWORD *)(v3 + 48);
      if ( (v6 & 1) != 0 )
      {
        *(_QWORD *)(v3 + 80) = 0LL;
        v1 = *(_QWORD *)(v3 + 72);
        if ( v1 )
        {
          AlpcpRestoreWriteAccess(*(_QWORD *)(v3 + 72));
        }
        else if ( !v5 )
        {
          *(_DWORD *)(v3 + 48) = v6 & 0xFFFFFFFE;
        }
      }
    }
    AlpcpUnlockBlob(v3);
    AlpcpRemoveResourcePort(*(_QWORD *)(a1 + 24), a1);
    ObfDereferenceObject(*(PVOID *)(a1 + 24));
    if ( (*(_DWORD *)(a1 + 72) & 8) != 0 )
    {
      MiRemoveFromSystemSpace(*(_QWORD *)(a1 + 40), 1);
      v7 = (__int64 *)(a1 + 32);
    }
    else
    {
      v7 = (__int64 *)(a1 + 32);
      v8 = *(_KPROCESS **)(a1 + 32);
      if ( Process != v8 )
      {
        KiStackAttachProcess(v8, 0, (__int64)v12);
      }
      v9 = *(void **)(a1 + 56);
      if ( v9 )
      {
        MmUnsecureVirtualMemory(v9);
      }
      MiUnmapViewOfSection(*v7, *(_QWORD *)(a1 + 40), 0, 0);
      if ( Process != (_KPROCESS *)*v7 )
      {
        KiUnstackDetachProcess((__int64 *)v12, 0);
      }
    }
    if ( v1 )
    {
      AlpcpDereferenceBlobEx(v1, 1);
    }
    AlpcpDereferenceBlobEx(*(_QWORD *)(a1 + 16), 1);
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(*v7 + 2048), 0);
    **(_QWORD **)(a1 + 88) = *(_QWORD *)(a1 + 80);
    *(_QWORD *)(*(_QWORD *)(a1 + 80) + 8LL) = *(_QWORD *)(a1 + 88);
    v10 = (_EX_RUNDOWN_REF *)(*v7 + 2048);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v10, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v10);
    }
    KeAbPostRelease((ULONG_PTR)v10);
    ObfDereferenceObjectWithTag((PVOID)*v7, 'cplA');
  }
  return 0LL;
}
