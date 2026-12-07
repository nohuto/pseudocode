/*
 * XREFs of WfpIpAddressCheckAndAdd
 * Callers:
 *     WfpIpAddressChangeCallback
 * Callees:
 *     __security_check_cookie
 *     IN6_IS_ADDR_ISATAP
 *     InternalGetIpInterfaceEntry
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppInspectFindInterfaceByIndex
 *     IppInspectReferenceLocalAddress
 *     memset
 *     WfpAcquireSmallWriteLock
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 */

void __fastcall WfpIpAddressCheckAndAdd(__int64 a1)
{
  _DWORD *v2; // rsi
  __int64 v3; // rax
  _DWORD *v4; // rbx
  volatile signed __int32 *InterfaceByIndex; // rax
  __int64 v6; // rcx
  _QWORD *v7; // rax
  bool v8; // zf
  _DWORD *v9; // rcx
  _OWORD *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  void *v13; // rcx
  _DWORD *v14; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v15[3]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE LockHandle[32]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v17[44]; // [rsp+60h] [rbp-A0h] BYREF

  v14 = 0LL;
  memset(LockHandle, 0, sizeof(LockHandle));
  memset(v17, 0, 0xA8uLL);
  v2 = (_DWORD *)(a1 + 8);
  if ( *(_WORD *)a1 == 23 && !IN6_IS_ADDR_ISATAP((const IN6_ADDR *)(a1 + 8)) )
  {
    return;
  }
  v3 = WfpPoolAllocNonPaged(0x38uLL, 'minP', &v14);
  v4 = v14;
  if ( !v3 )
  {
    if ( *(_WORD *)a1 == 2 )
    {
      v14[4] = 11;
      if ( *(_WORD *)a1 != 23 )
      {
        v2 = (_DWORD *)(a1 + 4);
      }
      v4[5] = *v2;
      InterfaceByIndex = IppInspectFindInterfaceByIndex(0, 0, *(_DWORD *)(a1 + 40));
      *((_QWORD *)v4 + 5) = InterfaceByIndex;
      if ( !InterfaceByIndex )
      {
        goto LABEL_17;
      }
    }
    else
    {
      v15[0] = 0LL;
      v15[1] = 0LL;
      v14[4] = 13;
      if ( *(_WORD *)a1 == 23 )
      {
        v10 = (_OWORD *)(a1 + 8);
      }
      else
      {
        v10 = (_OWORD *)(a1 + 4);
      }
      v11 = a1 + 4;
      *(_OWORD *)(v4 + 5) = *v10;
      v4[9] = *(_DWORD *)(a1 + 40);
      if ( *(_WORD *)a1 == 23 )
      {
        v11 = a1 + 8;
      }
      v15[2] = v11 + 12;
      IppInspectReferenceLocalAddress(0, 0, v15);
      if ( !v15[0] )
      {
        goto LABEL_17;
      }
      v12 = *(_QWORD *)(v15[0] + 8);
      *((_QWORD *)v4 + 5) = v12;
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 152));
      IppDereferenceLocalAddress(v15[0]);
      v4 = v14;
    }
    LOWORD(v17[0]) = 2;
    v17[4] = *(_DWORD *)(*((_QWORD *)v4 + 5) + 8LL);
    if ( !InternalGetIpInterfaceEntry(v17[4], (__int64)v17) )
    {
      if ( *(_WORD *)((char *)&v17[10] + 1) )
      {
        *((_BYTE *)v4 + 48) = 1;
      }
      WfpAcquireSmallWriteLock(v6, (_KLOCK_QUEUE_HANDLE *)LockHandle);
      v7 = (_QWORD *)qword_1C021DAD8;
      if ( *(__int64 **)qword_1C021DAD8 != &gWfpNexthopIfMap )
      {
        __fastfail(3u);
      }
      v8 = gWfpPerProContext == 0;
      *(_QWORD *)v4 = &gWfpNexthopIfMap;
      *((_QWORD *)v4 + 1) = v7;
      *v7 = v4;
      qword_1C021DAD8 = (__int64)v4;
      if ( !v8 )
      {
        v9 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v9 == 4 )
        {
          *v9 = 0;
        }
      }
      KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)LockHandle);
      v4 = 0LL;
      v14 = 0LL;
    }
  }
LABEL_17:
  if ( v4 )
  {
    v13 = (void *)*((_QWORD *)v4 + 5);
    if ( v13 )
    {
      IppDereferenceInterface(v13);
    }
    WfpPoolFree((void **)&v14);
  }
}
