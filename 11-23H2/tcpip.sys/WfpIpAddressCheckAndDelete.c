/*
 * XREFs of WfpIpAddressCheckAndDelete
 * Callers:
 *     WfpIpAddressChangeCallback
 * Callees:
 *     IN6_IS_ADDR_ISATAP
 *     IppDereferenceInterface
 *     WfpAcquireSmallWriteLock
 *     WfpPoolFree
 */

void __fastcall WfpIpAddressCheckAndDelete(__int64 a1)
{
  bool v1; // zf
  __int64 *v3; // rbx
  __int16 v4; // ax
  __int64 *v5; // rcx
  __int64 v6; // rdx
  __int64 **v7; // rax
  _DWORD *v8; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v10; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_WORD *)a1 == 23;
  memset(&LockHandle, 0, 32);
  if ( v1 && !IN6_IS_ADDR_ISATAP((const IN6_ADDR *)(a1 + 8)) )
  {
    return;
  }
  WfpAcquireSmallWriteLock(a1, &LockHandle);
  v3 = (__int64 *)gWfpNexthopIfMap;
  while ( v3 != &gWfpNexthopIfMap )
  {
    v4 = *(_WORD *)a1;
    v5 = v3;
    v10 = v3;
    if ( v4 == 2 )
    {
      if ( *((_DWORD *)v3 + 4) != 11 )
      {
        goto LABEL_16;
      }
      v1 = *((_DWORD *)v3 + 5) == *(_DWORD *)(a1 + 4);
      v3 = (__int64 *)*v3;
      if ( v1 )
      {
LABEL_8:
        v6 = *v5;
        if ( *(__int64 **)(*v5 + 8) != v5 || (v7 = (__int64 **)v5[1], *v7 != v5) )
        {
          __fastfail(3u);
        }
        *v7 = (__int64 *)v6;
        *(_QWORD *)(v6 + 8) = v7;
        IppDereferenceInterface((PVOID)v5[5]);
        WfpPoolFree((void **)&v10);
      }
    }
    else
    {
      if ( v4 == 23
        && *((_DWORD *)v3 + 4) == 13
        && *(__int64 *)((char *)v3 + 28) == *(_QWORD *)(a1 + 16)
        && *(__int64 *)((char *)v3 + 20) == *(_QWORD *)(a1 + 8)
        && *((_DWORD *)v3 + 9) == *(_DWORD *)(a1 + 40) )
      {
        v3 = (__int64 *)*v3;
        goto LABEL_8;
      }
LABEL_16:
      v3 = (__int64 *)*v3;
    }
  }
  if ( gWfpPerProContext )
  {
    v8 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v8 == 4 )
    {
      *v8 = 0;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
