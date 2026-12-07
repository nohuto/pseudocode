/*
 * XREFs of IppSendRedirect
 * Callers:
 *     IppForwardPackets
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IppCleanupPathPrimitive
 *     IppDereferenceNeighbor
 *     IppGetNeighborFromPath
 *     IppRateLimitIcmp
 *     IppRouteToDestinationInternal
 *     LogIcmpSendDrop
 *     McTemplateK0qqbr1_EtwWriteTransfer
 *     memcmp
 */

void __fastcall IppSendRedirect(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v4; // r13
  __int64 v6; // rbx
  __int64 v7; // r14
  size_t v8; // r12
  __int64 *v9; // rdi
  int v10; // ecx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // r9d
  __int64 NeighborFromPath; // rax
  __int64 v16; // rsi
  char v17; // dl
  unsigned int v18; // ebx
  volatile signed __int32 *v19; // rdx
  bool v20; // zf
  int v21; // [rsp+20h] [rbp-78h]
  int v22; // [rsp+A0h] [rbp+8h]
  PVOID Entry; // [rsp+A8h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 16);
  v4 = *(_QWORD *)(a1 + 8);
  Entry = 0LL;
  v6 = *(_QWORD *)(v2 + 8);
  v7 = *(_QWORD *)(*(_QWORD *)v6 + 40LL);
  v8 = *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
  v22 = IppRouteToDestinationInternal(*(_QWORD *)v6, *(void **)(a1 + 256), (unsigned int *)v6, 0LL, (__int64 *)&Entry);
  if ( v22 < 0 )
  {
    v9 = 0LL;
    v10 = -536853956;
    Entry = 0LL;
LABEL_10:
    v14 = 13;
LABEL_11:
    v17 = 5;
    if ( (int *)v7 != &Ipv4Global )
    {
      v17 = -119;
    }
    LogIcmpSendDrop(v7, v17, 0, v14, v22, **(_DWORD **)v6, 0LL, *(void **)(a1 + 256), (_DWORD *)v6, 0LL, 0, v10);
    goto LABEL_18;
  }
  v9 = (__int64 *)Entry;
  if ( (int *)v7 == &Ipv6Global && IppRateLimitIcmp((__int64)Entry) )
  {
    if ( (unk_1C022270E & 4) != 0 )
    {
      McTemplateK0qqbr1_EtwWriteTransfer(v12, v11, v13, *(_DWORD *)(v6 + 8), v21, *(_QWORD *)(a1 + 256));
    }
    v10 = -536853955;
    v14 = 12;
    goto LABEL_11;
  }
  NeighborFromPath = IppGetNeighborFromPath(v9);
  v16 = NeighborFromPath;
  if ( !NeighborFromPath )
  {
    v10 = -536853954;
    goto LABEL_10;
  }
  if ( !memcmp((const void *)(NeighborFromPath + 136), *(const void **)(a1 + 256), v8)
    && *(_QWORD *)(v16 + 16) == *(_QWORD *)(a2 + 16) )
  {
    v18 = *(_DWORD *)(a1 + 48);
    NetioRetreatNetBufferList(v4, v18, 0LL);
    *(_DWORD *)(a1 + 48) = 0;
    (*(void (__fastcall **)(__int64, __int64))(v7 + 296))(a1, a2);
    NetioAdvanceNetBufferList(v4, v18);
    *(_DWORD *)(a1 + 48) = v18;
  }
  IppDereferenceNeighbor(v16);
LABEL_18:
  if ( v9 )
  {
    v19 = (volatile signed __int32 *)Entry;
    v20 = *((_DWORD *)Entry + 20) == 0;
    *((_DWORD *)Entry + 21) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
    if ( v20 )
    {
      KeBugCheck(0x1Cu);
    }
    if ( _InterlockedExchangeAdd(v19 + 20, 0xFFFFFFFF) == 1 )
    {
      IppCleanupPathPrimitive((unsigned int *)Entry);
    }
  }
}
