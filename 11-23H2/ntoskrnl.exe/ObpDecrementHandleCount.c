/*
 * XREFs of ObpDecrementHandleCount
 * Callers:
 *     AlpcHandleDataDestroyProcedure
 *     ObCloseHandleTableEntry
 *     ObCompleteObjectDuplication
 *     ObDuplicateObject
 *     ObpCreateHandle
 *     ObpInsertOrLocateNamedObject
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ExAcquirePushLockExclusiveEx
 *     ExReleasePushLockEx
 *     KeLeaveCriticalRegion
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     ObpDeleteNameCheck
 *     ObpReleaseHandleInfo
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsGetProcessServerSilo
 */

void __fastcall ObpDecrementHandleCount(_KPROCESS *BugCheckParameter1, __int64 a2)
{
  unsigned __int64 v4; // rcx
  __int64 v5; // rbp
  signed __int64 v6; // rbx
  char v7; // r12
  _EJOB *v8; // r14
  struct _KTHREAD *CurrentThread; // rax
  _EJOB *ProcessServerSilo; // rax
  unsigned int v11; // [rsp+30h] [rbp-78h] BYREF
  _OWORD v12[3]; // [rsp+38h] [rbp-70h] BYREF

  v11 = 0;
  v4 = (unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(a2 + 24) ^ (unsigned __int64)BYTE1(a2);
  memset(v12, 0, sizeof(v12));
  v5 = ObTypeIndexTable[v4];
  if ( (*(_BYTE *)(v5 + 66) & 0x10) != 0 || (*(_BYTE *)(a2 + 27) & 8) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(a2 + 16), 0);
    v6 = *(_QWORD *)(a2 + 8);
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 8), 0xFFFFFFFFFFFFFFFFuLL) == 1
      && (*(_BYTE *)(a2 + 27) & 8) != 0 )
    {
      *(_QWORD *)(a2 - ObpInfoMaskToOffset[*(_BYTE *)(a2 + 26) & 0x1F]) = 0LL;
    }
    if ( (*(_BYTE *)(v5 + 66) & 0x10) != 0 )
    {
      ObpReleaseHandleInfo(a2, (__int64)BugCheckParameter1, (__int64)&v11);
    }
    ExReleasePushLockEx((_QWORD *)(a2 + 16), 0LL);
    KeLeaveCriticalRegion();
  }
  else
  {
    v6 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 8), 0xFFFFFFFFFFFFFFFFuLL);
  }
  if ( *(_QWORD *)(v5 + 128) )
  {
    v7 = 0;
    v8 = 0LL;
    if ( KeGetCurrentThread()->ApcState.Process != BugCheckParameter1 )
    {
      v7 = 1;
      ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo((__int64)BugCheckParameter1);
      v8 = PsAttachSiloToCurrentThread(ProcessServerSilo);
      KiStackAttachProcess(BugCheckParameter1, 0, (__int64)v12);
    }
    (*(void (__fastcall **)(_KPROCESS *, __int64, _QWORD, signed __int64))(v5 + 128))(
      BugCheckParameter1,
      a2 + 48,
      v11,
      v6);
    if ( v7 )
    {
      KiUnstackDetachProcess((__int64 *)v12, 0);
      PsDetachSiloFromCurrentThread(v8);
    }
  }
  if ( v6 == 1 )
  {
    ObpDeleteNameCheck(a2);
  }
  _InterlockedAdd((volatile signed __int32 *)(v5 + 48), 0xFFFFFFFF);
}
