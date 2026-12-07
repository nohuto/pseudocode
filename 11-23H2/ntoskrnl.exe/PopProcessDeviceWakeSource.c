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
  __int64 v0; // rdx
  __int64 v1; // r8
  __int64 v2; // r9
  struct _DEVICE_OBJECT **v3; // rdi
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 **v7; // r8
  __int64 *v8; // rax
  PVOID **v9; // rax
  PVOID *v10; // rdx
  PVOID **v11; // r8
  PVOID *v12; // rcx
  struct _DEVICE_OBJECT *v13; // rcx
  PVOID *v14; // rax
  _DWORD *v15; // rcx
  PVOID *result; // rax
  __int64 v17; // rax
  PVOID P; // [rsp+20h] [rbp-30h] BYREF
  PVOID *p_P; // [rsp+28h] [rbp-28h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  __int64 *v21; // [rsp+60h] [rbp+10h] BYREF
  PVOID **v22; // [rsp+68h] [rbp+18h] BYREF

  v22 = 0LL;
  v21 = 0LL;
  p_P = &P;
  P = &P;
  memset(&LockHandle, 0, sizeof(LockHandle));
  PopAcquireWakeSourceSpinLock(&LockHandle);
  PopWakeSourceWorkState = 1;
  while ( 1 )
  {
    v3 = (struct _DEVICE_OBJECT **)PopWakeSourceWorkList;
    if ( PopWakeSourceWorkList == &PopWakeSourceWorkList )
    {
      break;
    }
    ++*(_DWORD *)(PopCurrentWakeInfo + 84);
    PopReleaseWakeSourceSpinLock((signed __int64)&LockHandle, v0, v1, v2);
    v4 = PopProcessWakeSourceWork(v3[2], &v21, &v22);
    ObfDereferenceObjectWithTag(v3[2], 'gDoP');
    PopAcquireWakeSourceSpinLock(&LockHandle);
    if ( v4 >= 0 )
    {
      v5 = PopCurrentWakeInfo;
      v6 = PopCurrentWakeInfo + 24;
      v7 = *(__int64 ***)(PopCurrentWakeInfo + 32);
      if ( *v7 != (__int64 *)(PopCurrentWakeInfo + 24) )
      {
        goto LABEL_18;
      }
      v8 = v21;
      v21 = 0LL;
      *v8 = v6;
      v8[1] = (__int64)v7;
      *v7 = v8;
      *(_QWORD *)(v6 + 8) = v8;
      ++*(_DWORD *)(v5 + 40);
      v9 = v22;
      if ( v22 )
      {
        v10 = *v22;
        if ( (*v22)[1] != v22
          || (v11 = (PVOID **)v22[1], *v11 != (PVOID *)v22)
          || (*v11 = v10, v10[1] = v11, --*(_DWORD *)(v5 + 40), --*(_DWORD *)(v5 + 84), v12 = p_P, *p_P != &P) )
        {
LABEL_18:
          __fastfail(3u);
        }
        v9[1] = p_P;
        *v9 = &P;
        *v12 = v9;
        p_P = (PVOID *)v9;
      }
    }
    v13 = *v3;
    if ( (struct _DEVICE_OBJECT **)(*v3)->DriverObject != v3 )
    {
      goto LABEL_18;
    }
    v14 = (PVOID *)v3[1];
    if ( *v14 != v3 )
    {
      goto LABEL_18;
    }
    *v14 = v13;
    v13->DriverObject = (struct _DRIVER_OBJECT *)v14;
    ExFreePoolWithTag(v3, ' meM');
  }
  PopWakeSourceWorkState = 2;
  PopReleaseWakeSourceSpinLock((signed __int64)&LockHandle, v0, v1, v2);
  while ( 1 )
  {
    v15 = P;
    result = &P;
    if ( P == &P )
    {
      return result;
    }
    if ( *((PVOID **)P + 1) != &P )
    {
      goto LABEL_18;
    }
    v17 = *(_QWORD *)P;
    if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P )
    {
      goto LABEL_18;
    }
    P = *(PVOID *)P;
    *(_QWORD *)(v17 + 8) = &P;
    PopFreeWakeSource(v15);
  }
}
