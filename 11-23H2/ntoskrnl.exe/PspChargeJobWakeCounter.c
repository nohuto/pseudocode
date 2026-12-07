/*
 * XREFs of PspChargeJobWakeCounter
 * Callers:
 *     PspAssignProcessToJob
 *     PspChargeProcessWakeCounter
 * Callees:
 *     EtwTraceWakeCounter
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     PspLockRootJobShared
 *     PspSendWakeNotification
 *     PspUnlockJob
 */

void __fastcall PspChargeJobWakeCounter(
        __int64 Object,
        char *a2,
        int a3,
        signed __int64 a4,
        char a5,
        __int64 a6,
        __int64 a7)
{
  struct _KTHREAD *CurrentThread; // r13
  __int64 v8; // rsi
  char *v9; // rbx
  __int64 v10; // r12
  unsigned int v11; // r15d
  __int64 v12; // rax
  unsigned __int64 v13; // rbp
  int v14; // eax
  __int64 v15; // rcx
  bool v16; // si
  char v17; // cl
  char v18; // al
  __int64 v19; // [rsp+30h] [rbp-58h] BYREF
  __int64 v20; // [rsp+38h] [rbp-50h] BYREF
  struct _KTHREAD *v21; // [rsp+40h] [rbp-48h]

  CurrentThread = KeGetCurrentThread();
  v8 = Object;
  v9 = (char *)Object;
  v10 = a3;
  v21 = CurrentThread;
  v19 = 0LL;
  v11 = 1 << a3;
  if ( (a5 & 1) != 0 )
  {
    PspLockRootJobShared(Object, (__int64)CurrentThread, &v19);
  }
  do
  {
    if ( (a5 & 1) != 0 )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(v9 + 56), 1u);
    }
    v12 = 1160LL;
    if ( (a5 & 4) == 0 )
    {
      v12 = 8 * v10 + 1104;
    }
    v13 = a4 + _InterlockedExchangeAdd64((volatile signed __int64 *)&v9[v12], a4);
    if ( (a5 & 4) != 0 )
    {
      if ( *((_DWORD *)v9 + 262) )
      {
        if ( (a5 & 2) != 0 && (_BYTE)KdDebuggerEnabled )
        {
          __int2c();
        }
        if ( (xmmword_140D1EAD0 & 0x200) != 0 )
        {
          EtwTraceWakeCounter(v8, v10, 0LL, a6, a7);
        }
      }
      if ( (a5 & 1) != 0 )
      {
        ExReleaseResourceLite((PERESOURCE)(v9 + 56));
      }
    }
    else
    {
      v14 = *((_DWORD *)v9 + 384);
      v15 = *((_QWORD *)v9 + 146);
      v20 = v15;
      v16 = (v14 & 0x800) != 0;
      if ( (v14 & 0x800) != 0 && !v13 && (HIDWORD(v15) & v11) == 0 )
      {
        v16 = 0;
        _InterlockedOr((volatile signed __int32 *)v9 + 294, v11);
      }
      if ( (a5 & 1) != 0 )
      {
        ExReleaseResourceLite((PERESOURCE)(v9 + 56));
      }
      if ( v16 )
      {
        v17 = 6;
        if ( a4 <= 0 )
        {
          v17 = 0;
        }
        v18 = v17 | 1;
        if ( (a5 & 1) == 0 )
        {
          v18 = v17;
        }
        PspSendWakeNotification(v9, v10, &v20, v13, v18);
      }
      v8 = Object;
    }
    v9 = (char *)*((_QWORD *)v9 + 161);
  }
  while ( v9 != a2 && (*((_DWORD *)v9 + 384) & 0x1000) != 0 );
  if ( (a5 & 1) != 0 )
  {
    PspUnlockJob(v19, (__int64)v21);
  }
}
