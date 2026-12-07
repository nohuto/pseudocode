/*
 * XREFs of PiDmListEnumObjectsWithCallback
 * Callers:
 *     PiDmGetObjectConstraintList
 *     PiDqObjectManagerEnumerateAndRegisterQuery
 *     PiPnpRtlApplyMandatoryDeviceContainerFilters
 *     PiPnpRtlCmActionCallback
 * Callees:
 *     _guard_dispatch_icall
 *     ExAcquirePushLockExclusiveEx
 *     ExAcquirePushLockSharedEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleasePushLockEx
 *     KeLeaveCriticalRegion
 *     PiDmObjectRelease
 */

__int64 __fastcall PiDmListEnumObjectsWithCallback(
        int a1,
        unsigned __int64 *a2,
        __int64 (__fastcall *a3)(_QWORD, __int64, char *),
        __int64 a4)
{
  __int64 v5; // rdi
  int v6; // ebp
  _QWORD *Pool2; // r14
  int v8; // r12d
  __int64 v9; // r13
  bool v10; // si
  struct _KTHREAD *CurrentThread; // rax
  char *v12; // rbx
  unsigned int v13; // eax
  _QWORD *v14; // rdx
  volatile signed __int32 *v15; // rcx
  unsigned int v16; // ebx
  __int64 v17; // r15
  _QWORD *v18; // rsi
  __int64 (__fastcall *v19)(_QWORD, __int64, char *); // r12
  char **v20; // rbx
  struct _KTHREAD *v22; // rax
  char *v23; // rax
  char v24; // [rsp+60h] [rbp+8h] BYREF
  __int64 (__fastcall *v25)(_QWORD, __int64, char *); // [rsp+70h] [rbp+18h]
  __int64 v26; // [rsp+78h] [rbp+20h]

  v26 = a4;
  v25 = a3;
  v5 = 0LL;
  v24 = 0;
  v6 = 0;
  Pool2 = 0LL;
  v8 = 0;
  v9 = 5LL * a1;
  v10 = 0;
  CurrentThread = KeGetCurrentThread();
  v12 = (char *)a2 + PiDmListDefs[5 * a1 + 1];
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockSharedEx(a2, 0);
  v13 = *((_DWORD *)v12 + 4);
  if ( v13 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v13, 'ZpnP');
    if ( Pool2 )
    {
      v14 = *(_QWORD **)v12;
      if ( *(char **)v12 != v12 )
      {
        while ( (unsigned int)v5 < *((_DWORD *)v12 + 4) )
        {
          v15 = (volatile signed __int32 *)((char *)v14 - PiDmListDefs[v9 + 3]);
          Pool2[v5] = v15;
          _InterlockedAdd(v15 + 2, 1u);
          v14 = (_QWORD *)*v14;
          v5 = (unsigned int)(v5 + 1);
          if ( v14 == (_QWORD *)v12 )
          {
            goto LABEL_6;
          }
        }
        v10 = 1;
      }
LABEL_6:
      if ( (unsigned int)v5 < *((_DWORD *)v12 + 4) )
      {
        v10 = 1;
      }
    }
    else
    {
      v6 = -1073741670;
    }
  }
  else
  {
    v10 = *(_QWORD *)v12 != (_QWORD)v12;
  }
  ExReleasePushLockEx(a2, 0LL);
  KeLeaveCriticalRegion();
  if ( v10 )
  {
    v22 = KeGetCurrentThread();
    --v22->KernelApcDisable;
    ExAcquirePushLockExclusiveEx(a2, 0);
    v23 = *(char **)v12;
    while ( v23 != v12 )
    {
      v23 = *(char **)v23;
      ++v8;
    }
    *((_DWORD *)v12 + 4) = v8;
    ExReleasePushLockEx(a2, 0LL);
    KeLeaveCriticalRegion();
  }
  v16 = 0;
  if ( (_DWORD)v5 )
  {
    v17 = v26;
    v18 = Pool2;
    v19 = v25;
    do
    {
      v6 = v19(*v18, v17, &v24);
      if ( v6 < 0 )
      {
        break;
      }
      if ( v24 )
      {
        break;
      }
      ++v16;
      ++v18;
    }
    while ( v16 < (unsigned int)v5 );
  }
  if ( Pool2 )
  {
    if ( (_DWORD)v5 )
    {
      v20 = (char **)Pool2;
      do
      {
        PiDmObjectRelease(*v20++);
        --v5;
      }
      while ( v5 );
    }
    ExFreePoolWithTag(Pool2, 'ZpnP');
  }
  return (unsigned int)v6;
}
