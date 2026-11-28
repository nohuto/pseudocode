/*
 * XREFs of IppLbIndicatePackets @ 0x1C003FA5C
 * Callers:
 *     IppLbTransmitStackCallout @ 0x1C003F8F0 (IppLbTransmitStackCallout.c)
 *     IppLbTransmitAdaptiveOrWorkerMode @ 0x1C01842CC (IppLbTransmitAdaptiveOrWorkerMode.c)
 * Callees:
 *     IppReceiveHeaderBatch @ 0x1C0035A50 (IppReceiveHeaderBatch.c)
 *     IppFreePacket @ 0x1C0036380 (IppFreePacket.c)
 *     IppLbPrevalidateReceive @ 0x1C003FD34 (IppLbPrevalidateReceive.c)
 *     NetioRetreatNetBuffer @ 0x1C0041520 (NetioRetreatNetBuffer.c)
 *     IppComputeChecksumForLoopbackPacket @ 0x1C004160C (IppComputeChecksumForLoopbackPacket.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     IppLbIndicatePacketsToIpsServiceChain @ 0x1C01840C8 (IppLbIndicatePacketsToIpsServiceChain.c)
 *     NetioEtwTraceNblOobInfo @ 0x1C0184830 (NetioEtwTraceNblOobInfo.c)
 */

__int64 __fastcall IppLbIndicatePackets(__int64 a1, __int64 a2)
{
  KIRQL v4; // r15
  __int64 v5; // rbx
  __int64 result; // rax
  unsigned int v7; // ebx
  PSLIST_ENTRY v8; // rcx
  _QWORD *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdi
  _QWORD *v14; // rbx
  _QWORD **v15; // rax
  __int64 v16; // r9
  __int64 *v17; // rdi
  __int64 *v18; // rax
  _SLIST_ENTRY *Next; // rbx
  __int64 v20; // rdx
  int v21; // ecx
  __int64 v22; // rax
  _QWORD *i; // rbx
  _QWORD *v24; // [rsp+20h] [rbp-60h] BYREF
  _QWORD **v25; // [rsp+28h] [rbp-58h]
  _QWORD *v26; // [rsp+30h] [rbp-50h] BYREF
  _QWORD *v27; // [rsp+38h] [rbp-48h]
  PSLIST_ENTRY ListEntry; // [rsp+40h] [rbp-40h] BYREF
  PSLIST_ENTRY *p_ListEntry; // [rsp+48h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v31[3]; // [rsp+68h] [rbp-18h] BYREF
  __int64 v32; // [rsp+B0h] [rbp+30h] BYREF

  p_ListEntry = &ListEntry;
  LOBYTE(v32) = 0;
  v25 = &v24;
  v27 = &v26;
  ListEntry = 0LL;
  v24 = 0LL;
  v26 = 0LL;
  if ( (byte_1C0219089 & 0x10) != 0 )
  {
    for ( i = *(_QWORD **)a2; i; i = (_QWORD *)*i )
      NetioEtwTraceNblOobInfo(i[1], 1LL);
  }
  v4 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 19640));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 19632)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 19640));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 19632), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 19640));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v5 = *(_QWORD *)(a1 + 19648);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19640));
  KeLowerIrql(v4);
  if ( v5 == a1 + 19648 || (result = IppLbIndicatePacketsToIpsServiceChain(a2, &ListEntry), *(_QWORD *)a2) )
  {
    result = IppLbPrevalidateReceive(a1, a2, &v24, &v32);
    v7 = result;
    if ( (_DWORD)result )
    {
      v9 = v24;
      do
      {
        v10 = a1 + 72 * ((unsigned __int8)v32 + 7LL);
        if ( v10 )
        {
          v11 = *(_QWORD *)(v10 + 56);
          v12 = *(_QWORD *)(v11 + 32);
          v31[2] = v9;
          v31[0] = v12;
          v31[1] = 0LL;
          result = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*(_QWORD *)(v11 + 40) + 24LL))(v31, v7);
          if ( v7 )
          {
            v13 = v7;
            do
            {
              v14 = v24;
              if ( v24 )
              {
                v24 = (_QWORD *)*v24;
                v15 = &v24;
                *v14 = 0LL;
                if ( v25 != v14 )
                  v15 = v25;
                v25 = v15;
              }
              v16 = v14[1];
              *v14 = 0LL;
              if ( v16
                && ((v21 = *(_DWORD *)(v16 + 140), v21 == 1073741862)
                 || v21 == -1073700844
                 || (unsigned int)(v21 + 1073741250) <= 1
                 || v21 == -1073741790
                 || v21 == -1071513340) )
              {
                NetioRetreatNetBuffer(*(_QWORD *)(v16 + 8), *((unsigned int *)v14 + 47));
                v22 = v14[1];
                if ( *(_DWORD *)(v22 + 140) == -1073700844 )
                {
                  *(_DWORD *)(v22 + 140) = 0;
                  *((_BYTE *)v14 + 16) &= ~8u;
                }
                else
                {
                  IppComputeChecksumForLoopbackPacket(a1, *((unsigned int *)v14 + 11), v14);
                  *(_QWORD *)(v14[1] + 112LL) = 255LL;
                }
                NetioRetreatNetBuffer(
                  *(_QWORD *)(v14[1] + 8LL),
                  (unsigned int)(*((_DWORD *)v14 + 12) - *((_DWORD *)v14 + 47)));
                result = (__int64)v27;
                *v27 = v14;
                v27 = v14;
              }
              else
              {
                result = (__int64)p_ListEntry;
                *p_ListEntry = (PSLIST_ENTRY)v14;
                p_ListEntry = (PSLIST_ENTRY *)v14;
              }
              --v13;
            }
            while ( v13 );
          }
          if ( !*(_QWORD *)a2 )
            goto LABEL_8;
          result = IppLbPrevalidateReceive(a1, a2, &v24, &v32);
          v7 = result;
        }
        else
        {
          if ( !v9 )
            continue;
          *v27 = v9;
          result = (__int64)v25;
          v27 = v25;
        }
        v9 = v24;
      }
      while ( v7 );
    }
  }
  if ( *(_QWORD *)a2 )
  {
    *v27 = *(_QWORD *)a2;
    result = *(_QWORD *)(a2 + 8);
    v27 = (_QWORD *)result;
  }
LABEL_8:
  if ( v26 )
    result = IppReceiveHeaderBatch(a1, &v26);
  v8 = ListEntry;
  if ( ListEntry )
  {
    v32 = 0LL;
    v17 = &v32;
    do
    {
      v18 = (__int64 *)*((_QWORD *)&v8->Next + 1);
      Next = v8->Next;
      if ( v18 )
      {
        *v17 = (__int64)v18;
        v17 = v18;
      }
      result = (__int64)IppFreePacket(v8);
      v8 = Next;
    }
    while ( Next );
    if ( v32 )
    {
      LOBYTE(v20) = 1;
      return NetioDereferenceNetBufferListChain(v32, v20);
    }
  }
  return result;
}
