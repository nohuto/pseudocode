/*
 * XREFs of IppSendRedirect @ 0x1C0192ABC
 * Callers:
 *     IppForwardPackets @ 0x1C008698C (IppForwardPackets.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C004DD18 (IppDereferenceNeighbor.c)
 *     IppCleanupPathPrimitive @ 0x1C008992C (IppCleanupPathPrimitive.c)
 *     IppRouteToDestinationInternal @ 0x1C00BE830 (IppRouteToDestinationInternal.c)
 *     memcmp @ 0x1C00D3D80 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     IppRateLimitIcmp @ 0x1C00DFC14 (IppRateLimitIcmp.c)
 *     IppGetNeighborFromPath @ 0x1C0183F84 (IppGetNeighborFromPath.c)
 *     McTemplateK0qqbr1_EtwWriteTransfer @ 0x1C0192D98 (McTemplateK0qqbr1_EtwWriteTransfer.c)
 *     LogIcmpSendDrop @ 0x1C019F910 (LogIcmpSendDrop.c)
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
  int v11; // edx
  int v12; // ecx
  int v13; // r8d
  int v14; // r9d
  __int64 NeighborFromPath; // rax
  __int64 v16; // rsi
  char v17; // dl
  __int64 v18; // r9
  unsigned int v19; // ebx
  volatile signed __int32 *v20; // rdx
  bool v21; // zf
  int v22; // [rsp+20h] [rbp-78h]
  int v23; // [rsp+A0h] [rbp+8h]
  PVOID Entry; // [rsp+A8h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 16);
  v4 = *(_QWORD *)(a1 + 8);
  Entry = 0LL;
  v6 = *(_QWORD *)(v2 + 8);
  v7 = *(_QWORD *)(*(_QWORD *)v6 + 40LL);
  v8 = *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
  v23 = IppRouteToDestinationInternal(*(_QWORD *)v6, *(_QWORD *)(a1 + 256), v6, 0LL, (__int64)&Entry);
  if ( v23 < 0 )
  {
    v9 = 0LL;
    v10 = -536853956;
    Entry = 0LL;
LABEL_10:
    v14 = 13;
LABEL_11:
    v17 = 5;
    if ( (int *)v7 != &Ipv4Global )
      v17 = -119;
    LogIcmpSendDrop(v7, v17, 0, v14, v23, **(_DWORD **)v6, 0LL, *(void **)(a1 + 256), v6, 0, 0, v10);
    goto LABEL_18;
  }
  v9 = (__int64 *)Entry;
  if ( (int *)v7 == &Ipv6Global && IppRateLimitIcmp((__int64)Entry) )
  {
    if ( (byte_1C022174E & 4) != 0 )
      McTemplateK0qqbr1_EtwWriteTransfer(v12, v11, v13, *(_DWORD *)(v6 + 8), v22, *(_QWORD *)(a1 + 256));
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
    v19 = *(_DWORD *)(a1 + 48);
    NetioRetreatNetBufferList(v4, v19, 0LL, v18);
    *(_DWORD *)(a1 + 48) = 0;
    (*(void (__fastcall **)(__int64, __int64))(v7 + 296))(a1, a2);
    NetioAdvanceNetBufferList(v4, v19);
    *(_DWORD *)(a1 + 48) = v19;
  }
  IppDereferenceNeighbor(v16);
LABEL_18:
  if ( v9 )
  {
    v20 = (volatile signed __int32 *)Entry;
    v21 = *((_DWORD *)Entry + 20) == 0;
    *((_DWORD *)Entry + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v21 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(v20 + 20, 0xFFFFFFFF) == 1 )
      IppCleanupPathPrimitive((unsigned int *)Entry);
  }
}
