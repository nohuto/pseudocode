/*
 * XREFs of DeleteProperties
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ObjectLock@UtagObjLock@@@?$DomainExclusive@$$V@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@AEAUtagObjLock@@@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     UserDeleteAtomFromAtomTable
 *     UserGlobalAtomTableCallout
 */

void __fastcall DeleteProperties(__int64 a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // rdx
  int v4; // ebp
  __int64 i; // rbx
  __int16 v6; // cx
  _QWORD *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rcx
  struct _RTL_ATOM_TABLE *v12; // r14
  char *v13; // rdx
  _QWORD *v14; // rbx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rax
  unsigned __int64 *v20; // rcx
  unsigned __int64 *v21; // rcx
  __int64 v22; // [rsp+20h] [rbp-58h] BYREF
  PULONG_PTR PushLock; // [rsp+30h] [rbp-48h]
  char v24; // [rsp+40h] [rbp-38h]
  char v25; // [rsp+48h] [rbp-30h]

  v2 = 0LL;
  SharedUserCritOnly::DomainShared<>::DomainExclusive<>::ObjectLock<tagObjLock>::ObjectLock<tagObjLock>(
    (__int64)&v22,
    *(__int64 **)(a1 + 144));
  LockRefactorStagingAssertOwned(*(struct _KTHREAD ***)(a1 + 144));
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 24LL);
  if ( v3 )
  {
    v4 = *(_DWORD *)(v3 + 4);
    for ( i = v3 + 8; v4; --v4 )
    {
      v6 = *(_WORD *)(i + 10);
      if ( (v6 & 1) != 0 )
      {
        if ( (v6 & 0x8001) == 0x8001 )
        {
          v7 = *(_QWORD **)i;
          if ( v2 )
          {
            v7[1] = v2;
          }
          v2 = v7;
        }
        else if ( (v6 & 8) != 0 )
        {
          RtlFreeHeap(*(PVOID *)(*(_QWORD *)(a1 + 24) + 136LL), 0, *(PVOID *)i);
        }
        else if ( (v6 & 4) == 0 && *(_QWORD *)i )
        {
          NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, *(char **)i);
        }
      }
      v8 = UserGlobalAtomTableCallout();
      v11 = *(unsigned __int16 *)(i + 10);
      v12 = (struct _RTL_ATOM_TABLE *)v8;
      if ( (v11 & 2) != 0 && v8 && (v11 & 0x10) == 0 )
      {
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v11, v9, v10);
        if ( CurrentProcessWin32Process )
        {
          v17 = -*(_QWORD *)CurrentProcessWin32Process;
          v16 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
          CurrentProcessWin32Process &= v16;
        }
        if ( (*(_DWORD *)(CurrentProcessWin32Process + 824) & 0x4000000) == 0 )
        {
          v19 = PsGetCurrentProcessWin32Process(v17, v16, v18);
          if ( v19 )
          {
            v19 &= -(__int64)(*(_QWORD *)v19 != 0LL);
          }
          if ( *(_DWORD *)(i + 12) == *(_DWORD *)(v19 + 900) )
          {
            UserDeleteAtomFromAtomTable(v12, *(_WORD *)(i + 8));
          }
        }
      }
      i += 16LL;
    }
    v13 = *(char **)(*(_QWORD *)(a1 + 144) + 24LL);
    if ( v13 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v13);
    }
    *(_QWORD *)(*(_QWORD *)(a1 + 144) + 24LL) = 0LL;
    if ( v25 && v24 )
    {
      v21 = PushLock;
      if ( PushLock )
      {
        PushLock[1] = 0LL;
        ExReleasePushLockExclusiveEx(v21, 0);
        KeLeaveCriticalRegion();
      }
      v24 = 0;
    }
    if ( v2 )
    {
      do
      {
        v14 = (_QWORD *)v2[1];
        (*(void (__fastcall **)(_QWORD *))*v2)(v2);
        v2 = v14;
      }
      while ( v14 );
    }
  }
  else if ( v25 && v24 )
  {
    v20 = PushLock;
    if ( PushLock )
    {
      PushLock[1] = 0LL;
      ExReleasePushLockExclusiveEx(v20, 0);
      KeLeaveCriticalRegion();
    }
  }
}
