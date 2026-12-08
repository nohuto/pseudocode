/*
 * XREFs of PopProcessDeviceWakeSource
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     ExFreePoolWithTag
 *     ObfDereferenceObjectWithTag
 *     PopAcquireWakeSourceSpinLock
 *     PopFreeWakeSource
 *     PopProcessWakeSourceWork
 *     PopReleaseWakeSourceSpinLock
 */

PVOID *PopProcessDeviceWakeSource()
{
  struct _DEVICE_OBJECT **v0; // rdi
  int v1; // ebx
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 **v4; // r8
  __int64 *v5; // rax
  PVOID **v6; // rax
  PVOID *v7; // rdx
  PVOID **v8; // r8
  PVOID *v9; // rcx
  struct _DEVICE_OBJECT *v10; // rcx
  PVOID *v11; // rax
  _DWORD *v12; // rcx
  PVOID *result; // rax
  __int64 v14; // rax
  PVOID P; // [rsp+20h] [rbp-30h] BYREF
  PVOID *p_P; // [rsp+28h] [rbp-28h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  __int64 *v18; // [rsp+60h] [rbp+10h] BYREF
  PVOID **v19; // [rsp+68h] [rbp+18h] BYREF

  v19 = 0LL;
  v18 = 0LL;
  p_P = &P;
  P = &P;
  memset(&LockHandle, 0, sizeof(LockHandle));
  PopAcquireWakeSourceSpinLock(&LockHandle);
  PopWakeSourceWorkState = 1;
  while ( 1 )
  {
    v0 = (struct _DEVICE_OBJECT **)PopWakeSourceWorkList;
    if ( PopWakeSourceWorkList == &PopWakeSourceWorkList )
    {
      break;
    }
    ++*(_DWORD *)(PopCurrentWakeInfo + 84);
    PopReleaseWakeSourceSpinLock((signed __int64)&LockHandle);
    v1 = PopProcessWakeSourceWork(v0[2], &v18, &v19);
    ObfDereferenceObjectWithTag(v0[2], 'gDoP');
    PopAcquireWakeSourceSpinLock(&LockHandle);
    if ( v1 >= 0 )
    {
      v2 = PopCurrentWakeInfo;
      v3 = PopCurrentWakeInfo + 24;
      v4 = *(__int64 ***)(PopCurrentWakeInfo + 32);
      if ( *v4 != (__int64 *)(PopCurrentWakeInfo + 24) )
      {
        goto LABEL_18;
      }
      v5 = v18;
      v18 = 0LL;
      *v5 = v3;
      v5[1] = (__int64)v4;
      *v4 = v5;
      *(_QWORD *)(v3 + 8) = v5;
      ++*(_DWORD *)(v2 + 40);
      v6 = v19;
      if ( v19 )
      {
        v7 = *v19;
        if ( (*v19)[1] != v19
          || (v8 = (PVOID **)v19[1], *v8 != (PVOID *)v19)
          || (*v8 = v7, v7[1] = v8, --*(_DWORD *)(v2 + 40), --*(_DWORD *)(v2 + 84), v9 = p_P, *p_P != &P) )
        {
LABEL_18:
          __fastfail(3u);
        }
        v6[1] = p_P;
        *v6 = &P;
        *v9 = v6;
        p_P = (PVOID *)v6;
      }
    }
    v10 = *v0;
    if ( (struct _DEVICE_OBJECT **)(*v0)->DriverObject != v0 )
    {
      goto LABEL_18;
    }
    v11 = (PVOID *)v0[1];
    if ( *v11 != v0 )
    {
      goto LABEL_18;
    }
    *v11 = v10;
    v10->DriverObject = (struct _DRIVER_OBJECT *)v11;
    ExFreePoolWithTag(v0, ' meM');
  }
  PopWakeSourceWorkState = 2;
  PopReleaseWakeSourceSpinLock((signed __int64)&LockHandle);
  while ( 1 )
  {
    v12 = P;
    result = &P;
    if ( P == &P )
    {
      return result;
    }
    if ( *((PVOID **)P + 1) != &P )
    {
      goto LABEL_18;
    }
    v14 = *(_QWORD *)P;
    if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P )
    {
      goto LABEL_18;
    }
    P = *(PVOID *)P;
    *(_QWORD *)(v14 + 8) = &P;
    PopFreeWakeSource(v12);
  }
}
