/*
 * XREFs of WfpIpAddressCheckAndDelete @ 0x1C009F740
 * Callers:
 *     WfpIpAddressChangeCallback @ 0x1C009F510 (WfpIpAddressChangeCallback.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299BC (WfpPoolFree.c)
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     WfpAcquireSmallWriteLock @ 0x1C009F8C4 (WfpAcquireSmallWriteLock.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1C00A3390 (IN6_IS_ADDR_ISATAP.c)
 */

void __fastcall WfpIpAddressCheckAndDelete(__int16 *a1, __int64 a2, __int64 a3)
{
  bool v3; // zf
  __int64 *v5; // rbx
  __int16 v6; // ax
  __int64 *v7; // rcx
  __int64 v8; // rdx
  __int64 **v9; // rax
  _DWORD *v10; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v12; // [rsp+50h] [rbp+8h] BYREF

  v3 = *a1 == 23;
  memset(&LockHandle, 0, 32);
  if ( v3 && !(unsigned __int8)IN6_IS_ADDR_ISATAP(a1 + 4, a2, a3) )
    return;
  WfpAcquireSmallWriteLock(a1, &LockHandle);
  v5 = (__int64 *)gWfpNexthopIfMap;
  while ( v5 != &gWfpNexthopIfMap )
  {
    v6 = *a1;
    v7 = v5;
    v12 = v5;
    if ( v6 == 2 )
    {
      if ( *((_DWORD *)v5 + 4) != 11 )
        goto LABEL_16;
      v3 = *((_DWORD *)v5 + 5) == *((_DWORD *)a1 + 1);
      v5 = (__int64 *)*v5;
      if ( v3 )
      {
LABEL_8:
        v8 = *v7;
        if ( *(__int64 **)(*v7 + 8) != v7 || (v9 = (__int64 **)v7[1], *v9 != v7) )
          __fastfail(3u);
        *v9 = (__int64 *)v8;
        *(_QWORD *)(v8 + 8) = v9;
        IppDereferenceInterface((PVOID)v7[5]);
        WfpPoolFree((void **)&v12);
      }
    }
    else
    {
      if ( v6 == 23
        && *((_DWORD *)v5 + 4) == 13
        && *(__int64 *)((char *)v5 + 28) == *((_QWORD *)a1 + 2)
        && *(__int64 *)((char *)v5 + 20) == *((_QWORD *)a1 + 1)
        && *((_DWORD *)v5 + 9) == *((_DWORD *)a1 + 10) )
      {
        v5 = (__int64 *)*v5;
        goto LABEL_8;
      }
LABEL_16:
      v5 = (__int64 *)*v5;
    }
  }
  if ( gWfpPerProContext )
  {
    v10 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v10 == 4 )
      *v10 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
