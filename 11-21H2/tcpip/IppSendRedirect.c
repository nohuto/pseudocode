/*
 * XREFs of IppSendRedirect @ 0x1C01850B0
 * Callers:
 *     IppForwardPackets @ 0x1C0086CF4 (IppForwardPackets.c)
 * Callees:
 *     IppRateLimitIcmp @ 0x1C0068030 (IppRateLimitIcmp.c)
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppCleanupPathPrimitive @ 0x1C0091C10 (IppCleanupPathPrimitive.c)
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     IppGetNeighborFromPath @ 0x1C0176474 (IppGetNeighborFromPath.c)
 *     IppRouteToDestinationInternal @ 0x1C0184F30 (IppRouteToDestinationInternal.c)
 *     McTemplateK0qqbr1_EtwWriteTransfer @ 0x1C018538C (McTemplateK0qqbr1_EtwWriteTransfer.c)
 *     LogIcmpSendDrop @ 0x1C01927D4 (LogIcmpSendDrop.c)
 */

__int64 __fastcall IppSendRedirect(__int64 a1, __int64 a2)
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
  __int64 result; // rax
  __int64 v19; // r9
  unsigned int v20; // ebx
  PSLIST_ENTRY v21; // rdx
  bool v22; // zf
  int v23; // [rsp+20h] [rbp-78h]
  int v24; // [rsp+A0h] [rbp+8h]
  PSLIST_ENTRY ListEntry; // [rsp+A8h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 16);
  v4 = *(_QWORD *)(a1 + 8);
  ListEntry = 0LL;
  v6 = *(_QWORD *)(v2 + 8);
  v7 = *(_QWORD *)(*(_QWORD *)v6 + 40LL);
  v8 = *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
  v24 = IppRouteToDestinationInternal(*(_QWORD *)v6, *(void **)(a1 + 256), v6, 0LL, (__int64 *)&ListEntry);
  if ( v24 < 0 )
  {
    v9 = 0LL;
    v10 = -536853956;
    ListEntry = 0LL;
LABEL_10:
    v14 = 13;
LABEL_11:
    v17 = 5;
    if ( (int *)v7 != &Ipv4Global )
      v17 = -119;
    result = LogIcmpSendDrop(v7, v17, 0, v14, v24, **(_DWORD **)v6, 0LL, *(void **)(a1 + 256), v6, 0, 0, v10);
    goto LABEL_18;
  }
  v9 = (__int64 *)ListEntry;
  if ( (int *)v7 == &Ipv6Global && IppRateLimitIcmp((__int64)ListEntry) )
  {
    if ( (byte_1C021908E & 4) != 0 )
      McTemplateK0qqbr1_EtwWriteTransfer(v12, v11, v13, *(_DWORD *)(v6 + 8), v23, *(_QWORD *)(a1 + 256));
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
    v20 = *(_DWORD *)(a1 + 48);
    NetioRetreatNetBufferList(v4, v20, 0LL, v19);
    *(_DWORD *)(a1 + 48) = 0;
    (*(void (__fastcall **)(__int64, __int64))(v7 + 296))(a1, a2);
    NetioAdvanceNetBufferList(v4, v20);
    *(_DWORD *)(a1 + 48) = v20;
  }
  result = IppDereferenceNeighbor(v16);
LABEL_18:
  if ( v9 )
  {
    v21 = ListEntry;
    v22 = LODWORD(ListEntry[5].Next) == 0;
    HIDWORD(ListEntry[5].Next) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v22 )
      KeBugCheck(0x1Cu);
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)&v21[5], 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
      return (__int64)IppCleanupPathPrimitive(ListEntry);
  }
  return result;
}
