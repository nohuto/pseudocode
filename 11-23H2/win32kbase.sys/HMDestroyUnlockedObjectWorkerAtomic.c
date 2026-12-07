/*
 * XREFs of ?HMDestroyUnlockedObjectWorkerAtomic@@YAXPEAU_HANDLEENTRY@@@Z
 * Callers:
 *     ?HMDestroyUnlockedObjectWorker@@YAXPEAU_HANDLEENTRY@@@Z
 * Callees:
 *     ?GetCount@AtomicExecutionCheck@@SAIXZ
 *     ?GetEtwUserHandleType@@YA?AW4EtwUserHandleType@@E@Z
 *     ?Identify@IdentifyPrimaryDestroyTarget@@AEAAXPEAU_HANDLEENTRY@@@Z
 *     _guard_dispatch_icall_nop
 *     EtwTraceUserDestroyHandle
 *     HMCleanupGrantedHandle
 *     HMRemoveHandleForObjectWorker
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall HMDestroyUnlockedObjectWorkerAtomic(struct _HANDLEENTRY *a1)
{
  int v2; // r15d
  __int64 v3; // rbp
  struct _HANDLEENTRY *v4; // r14
  _QWORD **v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rdi
  int EtwUserHandleType; // eax
  char v10; // al
  void *v11; // rcx
  int v12; // [rsp+60h] [rbp+8h] BYREF
  int v13; // [rsp+68h] [rbp+10h]

  if ( !gbInDestroyHandleTableObjects && !(unsigned int)AtomicExecutionCheck::GetCount() )
  {
    v12 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3492);
  }
  LOBYTE(v12) = 0;
  IdentifyPrimaryDestroyTarget::Identify((Identify *)&v12, a1);
  v2 = gcInHMDestroyUnlockedObjectWorker;
  v3 = 0LL;
  v4 = gphePrimaryDestroyTarget;
  v5 = (_QWORD **)gpKernelHandleTable;
  ++gcInHMDestroyUnlockedObjectWorker;
  v6 = a1 - qword_1C0285EA8;
  *((_BYTE *)a1 + 25) |= 2u;
  v7 = *((unsigned __int8 *)a1 + 24);
  v8 = 3LL * (unsigned int)(v6 >> 5);
  if ( (_BYTE)v7 == 19 || (_BYTE)v7 == 22 )
  {
    EtwUserHandleType = GetEtwUserHandleType(v7);
    EtwTraceUserDestroyHandle(*v5[v8], EtwUserHandleType, 0);
    if ( (*((_BYTE *)a1 + 25) & 0x20) != 0 )
    {
      HMCleanupGrantedHandle(*v5[v8]);
      *((_BYTE *)a1 + 25) &= ~0x20u;
    }
    v10 = *((_BYTE *)a1 + 24);
    if ( v10 == 19 )
    {
      v11 = (void *)v5[v8][4];
    }
    else
    {
      if ( v10 != 22 )
      {
LABEL_24:
        HMRemoveHandleForObjectWorker((__int64)a1);
        goto LABEL_7;
      }
      v3 = v5[v8][2];
      v11 = *(void **)(v3 + 32);
    }
    ObfDereferenceObject(v11);
    goto LABEL_24;
  }
  (*(&gahti + 3 * v7))((ULONG_PTR)v5[3 * (unsigned int)(v6 >> 5)]);
LABEL_7:
  if ( !gbInDestroyHandleTableObjects && v3 )
  {
    HMUnlockObject(v3);
  }
  gcInHMDestroyUnlockedObjectWorker = v2;
  if ( v4 )
  {
    if ( gphePrimaryDestroyTarget != v4 )
    {
      v13 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3583);
    }
    gphePrimaryDestroyTarget = v4;
  }
  if ( (_BYTE)v12 )
  {
    gphePrimaryDestroyTarget = 0LL;
  }
}
