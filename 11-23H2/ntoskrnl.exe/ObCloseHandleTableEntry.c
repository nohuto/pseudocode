/*
 * XREFs of ObCloseHandleTableEntry
 * Callers:
 *     ExSweepHandleTable
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EtwpTraceHandle
 *     ExDestroyHandle
 *     ExfUnblockPushLock
 *     ExGetHandlePointer
 *     ExSweepSingleHandle
 *     KeBugCheckEx
 *     KeLeaveCriticalRegion
 *     KeRaiseUserException
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     ObfDereferenceObjectWithTag
 *     ObpDecrementHandleCount
 *     SeCloseObjectAuditAlarm
 */

__int64 __fastcall ObCloseHandleTableEntry(__int64 a1, __int64 *a2, _KPROCESS *a3, ULONG_PTR a4, char a5, char a6)
{
  unsigned __int64 HandlePointer; // r13
  char *v11; // r8
  __int64 v12; // r9
  char v13; // r12
  __int64 v14; // r15
  int v15; // eax
  int v16; // ebx
  unsigned __int8 (__fastcall *v18)(_KPROCESS *, unsigned __int64, ULONG_PTR, __int64); // rax
  __int64 v19; // rdx
  signed __int32 v20[8]; // [rsp+0h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+30h] [rbp-88h]
  _OWORD v22[3]; // [rsp+38h] [rbp-80h] BYREF

  memset(v22, 0, sizeof(v22));
  HandlePointer = ExGetHandlePointer(a2);
  v11 = (char *)(HandlePointer + 48);
  v12 = ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(HandlePointer + 24) ^ (unsigned __int64)BYTE1(HandlePointer)];
  v21 = v12;
  v13 = 0;
  if ( *(_QWORD *)(v12 + 168) )
  {
    if ( KeGetCurrentThread()->ApcState.Process != a3 )
    {
      KiStackAttachProcess(a3, 0, (__int64)v22);
      v12 = v21;
      v13 = 1;
    }
    v18 = *(unsigned __int8 (__fastcall **)(_KPROCESS *, unsigned __int64, ULONG_PTR, __int64))(v12 + 168);
    LOBYTE(v12) = a5;
    if ( !v18(a3, HandlePointer + 48, a4, v12) )
    {
      _InterlockedExchangeAdd64(a2, 1uLL);
      _InterlockedOr(v20, 0);
      if ( *(_QWORD *)(a1 + 48) )
      {
        ExfUnblockPushLock(a1 + 48, 0LL);
      }
      KeLeaveCriticalRegion();
      if ( v13 )
      {
        KiUnstackDetachProcess((__int64 *)v22, 0);
      }
      return 3221226037LL;
    }
    v12 = v21;
    v11 = (char *)(HandlePointer + 48);
  }
  v14 = *a2 >> 17;
  if ( (v14 & 1) != 0 && !a6 )
  {
    if ( !a5 )
    {
      KeBugCheckEx(0x93u, a4, 0LL, 0LL, 0LL);
    }
    _InterlockedExchangeAdd64(a2, 1uLL);
    _InterlockedOr(v20, 0);
    if ( *(_QWORD *)(a1 + 48) )
    {
      ExfUnblockPushLock(a1 + 48, 0LL);
    }
    KeLeaveCriticalRegion();
    if ( v13 )
    {
      KiUnstackDetachProcess((__int64 *)v22, 0);
    }
    if ( KeGetCurrentThread()->ApcStateIndex != 1
      && ((NtGlobalFlag & 0x400000) != 0
       || KeGetCurrentThread()->ApcState.Process[1].Affinity.StaticBitmap[29]
       || *(_QWORD *)(a1 + 96)) )
    {
      return KeRaiseUserException(0xC0000235);
    }
    return 3221226037LL;
  }
  if ( (xmmword_140D1EAD0 & 0x40) != 0 )
  {
    v19 = a4;
    if ( a3 == PsInitialSystemProcess )
    {
      v19 = a4 | 0x80000000;
    }
    EtwpTraceHandle(4385, v19, v11, v12);
  }
  if ( a6 )
  {
    v15 = ExSweepSingleHandle(a1, a2);
  }
  else
  {
    v15 = ExDestroyHandle(a1, a4, a2);
  }
  v16 = v15;
  KeLeaveCriticalRegion();
  if ( (v14 & 4) != 0 )
  {
    SeCloseObjectAuditAlarm(HandlePointer + 48, a4 & 0xFFFFFFFFFFFFFFFCuLL, 1);
  }
  ObpDecrementHandleCount(a3, HandlePointer);
  if ( v13 )
  {
    KiUnstackDetachProcess((__int64 *)v22, 0);
  }
  if ( v16 )
  {
    _InterlockedExchangeAdd64((volatile signed __int64 *)HandlePointer, -v16);
  }
  ObfDereferenceObjectWithTag((PVOID)(HandlePointer + 48), 'nHbO');
  return 0LL;
}
