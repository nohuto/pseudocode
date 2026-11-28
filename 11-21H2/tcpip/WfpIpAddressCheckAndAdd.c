/*
 * XREFs of WfpIpAddressCheckAndAdd @ 0x1C00A80BC
 * Callers:
 *     WfpIpAddressChangeCallback @ 0x1C00A8040 (WfpIpAddressChangeCallback.c)
 * Callees:
 *     IppInspectReferenceLocalAddress @ 0x1C00028D4 (IppInspectReferenceLocalAddress.c)
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     InternalGetIpInterfaceEntry @ 0x1C009D800 (InternalGetIpInterfaceEntry.c)
 *     WfpAcquireSmallWriteLock @ 0x1C00A8270 (WfpAcquireSmallWriteLock.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C00A8304 (IppInspectFindInterfaceByIndex.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1C00AAF04 (IN6_IS_ADDR_ISATAP.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

void __fastcall WfpIpAddressCheckAndAdd(__int64 a1)
{
  _DWORD *v2; // rsi
  __int64 v3; // rax
  _DWORD *v4; // rbx
  __int64 InterfaceByIndex; // rax
  _DWORD *v6; // rdi
  __int64 v7; // rcx
  _QWORD *v8; // rax
  bool v9; // zf
  _DWORD *v10; // rcx
  __int64 v11; // r8
  _OWORD *v12; // rdx
  __int64 v13; // rax
  void *v14; // rcx
  _DWORD *v15; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v16[3]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE LockHandle[32]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v18[44]; // [rsp+60h] [rbp-A0h] BYREF

  v15 = 0LL;
  memset(LockHandle, 0, sizeof(LockHandle));
  memset(v18, 0, 0xA8uLL);
  v2 = (_DWORD *)(a1 + 8);
  if ( *(_WORD *)a1 == 23 && !(unsigned __int8)IN6_IS_ADDR_ISATAP(a1 + 8) )
    return;
  v3 = WfpPoolAllocNonPaged(56LL, 0x6D696E50u, (__int64 *)&v15);
  v4 = v15;
  if ( !v3 )
  {
    if ( *(_WORD *)a1 == 2 )
    {
      v15[4] = 11;
      if ( *(_WORD *)a1 != 23 )
        v2 = (_DWORD *)(a1 + 4);
      v4[5] = *v2;
      InterfaceByIndex = IppInspectFindInterfaceByIndex(0LL, 0LL, *(unsigned int *)(a1 + 40));
      v6 = v4 + 10;
      *((_QWORD *)v4 + 5) = InterfaceByIndex;
      if ( !InterfaceByIndex )
        goto LABEL_17;
    }
    else
    {
      v16[0] = 0LL;
      v11 = a1 + 4;
      v16[1] = 0LL;
      v12 = (_OWORD *)(a1 + 8);
      v15[4] = 13;
      if ( *(_WORD *)a1 != 23 )
        v12 = (_OWORD *)(a1 + 4);
      *(_OWORD *)(v4 + 5) = *v12;
      v4[9] = *(_DWORD *)(a1 + 40);
      if ( *(_WORD *)a1 == 23 )
        v11 = a1 + 8;
      v16[2] = v11 + 12;
      IppInspectReferenceLocalAddress(0, 0LL, v16);
      if ( !v16[0] )
        goto LABEL_17;
      v13 = *(_QWORD *)(v16[0] + 8);
      v6 = v4 + 10;
      *((_QWORD *)v4 + 5) = v13;
      _InterlockedIncrement((volatile signed __int32 *)(v13 + 152));
      IppDereferenceLocalAddress(v16[0]);
      v4 = v15;
    }
    LOWORD(v18[0]) = 2;
    v18[4] = *(_DWORD *)(*(_QWORD *)v6 + 8LL);
    if ( !InternalGetIpInterfaceEntry(v18[4], (__int16 *)v18) )
    {
      if ( *(_WORD *)((char *)&v18[10] + 1) )
        *((_BYTE *)v4 + 48) = 1;
      WfpAcquireSmallWriteLock(v7, LockHandle);
      v8 = (_QWORD *)qword_1C0213BC8;
      if ( *(__int64 **)qword_1C0213BC8 != &gWfpNexthopIfMap )
        __fastfail(3u);
      v9 = gWfpPerProContext == 0;
      *(_QWORD *)v4 = &gWfpNexthopIfMap;
      *((_QWORD *)v4 + 1) = v8;
      *v8 = v4;
      qword_1C0213BC8 = (__int64)v4;
      if ( !v9 )
      {
        v10 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v10 == 4 )
          *v10 = 0;
      }
      KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)LockHandle);
      v4 = 0LL;
      v15 = 0LL;
    }
  }
LABEL_17:
  if ( v4 )
  {
    v14 = (void *)*((_QWORD *)v4 + 5);
    if ( v14 )
      IppDereferenceInterface(v14);
    WfpPoolFree((void **)&v15);
  }
}
