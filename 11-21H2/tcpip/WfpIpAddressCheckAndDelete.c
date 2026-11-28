/*
 * XREFs of WfpIpAddressCheckAndDelete @ 0x1C0093220
 * Callers:
 *     WfpIpAddressChangeCallback @ 0x1C00A8040 (WfpIpAddressChangeCallback.c)
 * Callees:
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     WfpAcquireSmallWriteLock @ 0x1C00A8270 (WfpAcquireSmallWriteLock.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1C00AAF04 (IN6_IS_ADDR_ISATAP.c)
 */

void __fastcall WfpIpAddressCheckAndDelete(__int16 *a1)
{
  __int64 *v2; // rbx
  __int16 v3; // ax
  __int64 *v4; // rcx
  __int64 *v5; // rdx
  bool v6; // zf
  __int64 *v7; // rax
  __int64 **v8; // r8
  _DWORD *v9; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v11; // [rsp+50h] [rbp+8h] BYREF

  v6 = *a1 == 23;
  memset(&LockHandle, 0, 32);
  if ( v6 && !(unsigned __int8)IN6_IS_ADDR_ISATAP(a1 + 4) )
    return;
  WfpAcquireSmallWriteLock(a1, &LockHandle);
  v2 = (__int64 *)gWfpNexthopIfMap;
  while ( v2 != &gWfpNexthopIfMap )
  {
    v3 = *a1;
    v4 = v2;
    v11 = v2;
    v5 = v2;
    if ( v3 == 2 )
    {
      if ( *((_DWORD *)v2 + 4) != 11 )
        goto LABEL_12;
      v6 = *((_DWORD *)v2 + 5) == *((_DWORD *)a1 + 1);
LABEL_8:
      if ( !v6 )
        goto LABEL_12;
      v7 = (__int64 *)*v2;
      v2 = (__int64 *)*v2;
      if ( *(__int64 **)(*v5 + 8) != v4 || (v8 = (__int64 **)v5[1], *v8 != v4) )
        __fastfail(3u);
      *v8 = v7;
      v7[1] = (__int64)v8;
      IppDereferenceInterface((PVOID)v5[5]);
      WfpPoolFree((void **)&v11);
    }
    else
    {
      if ( v3 == 23
        && *((_DWORD *)v2 + 4) == 13
        && *(__int64 *)((char *)v2 + 28) == *((_QWORD *)a1 + 2)
        && *(__int64 *)((char *)v2 + 20) == *((_QWORD *)a1 + 1) )
      {
        v6 = *((_DWORD *)v2 + 9) == *((_DWORD *)a1 + 10);
        goto LABEL_8;
      }
LABEL_12:
      v2 = (__int64 *)*v2;
    }
  }
  if ( gWfpPerProContext )
  {
    v9 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v9 == 4 )
      *v9 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
