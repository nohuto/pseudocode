/*
 * XREFs of WfpIpAddressCheckAndAdd @ 0x1C009F58C
 * Callers:
 *     WfpIpAddressChangeCallback @ 0x1C009F510 (WfpIpAddressChangeCallback.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299BC (WfpPoolFree.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     WfpPoolAllocNonPaged @ 0x1C0056974 (WfpPoolAllocNonPaged.c)
 *     IppInspectReferenceLocalAddress @ 0x1C0085814 (IppInspectReferenceLocalAddress.c)
 *     InternalGetIpInterfaceEntry @ 0x1C00968E0 (InternalGetIpInterfaceEntry.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C009F868 (IppInspectFindInterfaceByIndex.c)
 *     WfpAcquireSmallWriteLock @ 0x1C009F8C4 (WfpAcquireSmallWriteLock.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1C00A3390 (IN6_IS_ADDR_ISATAP.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 */

void __fastcall WfpIpAddressCheckAndAdd(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  _DWORD *v4; // rsi
  __int64 v5; // rax
  _DWORD *v6; // rbx
  __int64 InterfaceByIndex; // rax
  __int64 v8; // rcx
  _QWORD *v9; // rax
  bool v10; // zf
  _DWORD *v11; // rcx
  _OWORD *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  void *v15; // rcx
  _DWORD *v16; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v17[3]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE LockHandle[32]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v19[44]; // [rsp+60h] [rbp-A0h] BYREF

  v16 = 0LL;
  memset(LockHandle, 0, sizeof(LockHandle));
  memset(v19, 0, 0xA8uLL);
  v4 = (_DWORD *)(a1 + 8);
  if ( *(_WORD *)a1 == 23 && !(unsigned __int8)IN6_IS_ADDR_ISATAP(a1 + 8, v2, v3) )
    return;
  v5 = WfpPoolAllocNonPaged(56LL, 0x6D696E50u, (__int64 *)&v16);
  v6 = v16;
  if ( !v5 )
  {
    if ( *(_WORD *)a1 == 2 )
    {
      v16[4] = 11;
      if ( *(_WORD *)a1 != 23 )
        v4 = (_DWORD *)(a1 + 4);
      v6[5] = *v4;
      InterfaceByIndex = IppInspectFindInterfaceByIndex(0LL, 0LL, *(unsigned int *)(a1 + 40));
      *((_QWORD *)v6 + 5) = InterfaceByIndex;
      if ( !InterfaceByIndex )
        goto LABEL_17;
    }
    else
    {
      v17[0] = 0LL;
      v17[1] = 0LL;
      v16[4] = 13;
      if ( *(_WORD *)a1 == 23 )
        v12 = (_OWORD *)(a1 + 8);
      else
        v12 = (_OWORD *)(a1 + 4);
      v13 = a1 + 4;
      *(_OWORD *)(v6 + 5) = *v12;
      v6[9] = *(_DWORD *)(a1 + 40);
      if ( *(_WORD *)a1 == 23 )
        v13 = a1 + 8;
      v17[2] = v13 + 12;
      IppInspectReferenceLocalAddress(0, 0, v17);
      if ( !v17[0] )
        goto LABEL_17;
      v14 = *(_QWORD *)(v17[0] + 8);
      *((_QWORD *)v6 + 5) = v14;
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 152));
      IppDereferenceLocalAddress(v17[0]);
      v6 = v16;
    }
    LOWORD(v19[0]) = 2;
    v19[4] = *(_DWORD *)(*((_QWORD *)v6 + 5) + 8LL);
    if ( !InternalGetIpInterfaceEntry(v19[4], (__int16 *)v19) )
    {
      if ( *(_WORD *)((char *)&v19[10] + 1) )
        *((_BYTE *)v6 + 48) = 1;
      WfpAcquireSmallWriteLock(v8, LockHandle);
      v9 = (_QWORD *)qword_1C021CAD8;
      if ( *(__int64 **)qword_1C021CAD8 != &gWfpNexthopIfMap )
        __fastfail(3u);
      v10 = gWfpPerProContext == 0;
      *(_QWORD *)v6 = &gWfpNexthopIfMap;
      *((_QWORD *)v6 + 1) = v9;
      *v9 = v6;
      qword_1C021CAD8 = (__int64)v6;
      if ( !v10 )
      {
        v11 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v11 == 4 )
          *v11 = 0;
      }
      KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)LockHandle);
      v6 = 0LL;
      v16 = 0LL;
    }
  }
LABEL_17:
  if ( v6 )
  {
    v15 = (void *)*((_QWORD *)v6 + 5);
    if ( v15 )
      IppDereferenceInterface(v15);
    WfpPoolFree((void **)&v16);
  }
}
