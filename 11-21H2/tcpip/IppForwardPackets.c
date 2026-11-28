/*
 * XREFs of IppForwardPackets @ 0x1C0086CF4
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C0033928 (IppDispatchSendPacketHelper.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0035160 (IppDispatchReceivePacketHelper.c)
 *     IppForwardMulticastPackets @ 0x1C018D364 (IppForwardMulticastPackets.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A42C0 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     IppGetInterfaceScopeZoneInline @ 0x1C0087E54 (IppGetInterfaceScopeZoneInline.c)
 *     IppGetPacketCount @ 0x1C00AAD04 (IppGetPacketCount.c)
 *     NET_BUFFER_LIST_IS_TCP_RSC_SET @ 0x1C00C8420 (NET_BUFFER_LIST_IS_TCP_RSC_SET.c)
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     IppInspectForwardedPacket @ 0x1C01516AC (IppInspectForwardedPacket.c)
 *     IppDecrementHopLimit @ 0x1C018094C (IppDecrementHopLimit.c)
 *     IppForwardPacketsPostInspection @ 0x1C0180CC8 (IppForwardPacketsPostInspection.c)
 *     IppSendRedirect @ 0x1C01850B0 (IppSendRedirect.c)
 */

char __fastcall IppForwardPackets(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7,
        int *a8,
        _DWORD *a9)
{
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // ebx
  char v16; // r9
  int v17; // eax
  unsigned int PacketCount; // eax
  __int64 v20; // r9
  unsigned int v21; // eax
  __int64 v22; // rdx
  int InterfaceScopeZoneInline; // eax
  int v24; // r8d
  __int64 v25; // rax
  __int64 v26; // rax
  int v27; // eax
  char v28; // dl
  char v29; // dl
  bool v30; // zf
  __int64 v31; // rcx
  int v32; // eax
  _QWORD v33[12]; // [rsp+20h] [rbp-60h] BYREF
  void *Buf2; // [rsp+D8h] [rbp+58h]

  Buf2 = *(void **)(a4 + 240);
  memset(v33, 0, 0x58uLL);
  LOBYTE(v14) = *(_BYTE *)(a2 + 408);
  v15 = 0;
  *a9 = -536850433;
  v16 = v14 & 0x10;
  if ( (v14 & 0x10) == 0 )
    goto LABEL_6;
  if ( (unsigned __int8)NET_BUFFER_LIST_IS_TCP_RSC_SET(*(_QWORD *)(a4 + 8)) )
  {
    v17 = 130;
LABEL_13:
    *a8 = v17;
    *a9 = -536854271;
    return 0;
  }
  if ( a6 && *(_DWORD *)(a1 + 19692) )
  {
LABEL_6:
    if ( (*(_BYTE *)(a4 + 176) & 0x10) != 0 )
    {
      if ( (v14 & 0x20) == 0 )
        goto LABEL_8;
    }
    else if ( (v14 & 0x40) == 0 || **(_DWORD **)(a4 + 208) != 1634496585 )
    {
LABEL_8:
      if ( !v16 || !a6 || !*(_DWORD *)(a1 + 19692) || (v17 = 11, **(_DWORD **)(a4 + 208) == 1634496585) )
        v17 = 2;
      goto LABEL_13;
    }
  }
  PacketCount = IppGetPacketCount(*(_QWORD *)(a4 + 8), v13, v14);
  *(_QWORD *)(v20 + 16) += PacketCount;
  v21 = (*(__int64 (__fastcall **)(_QWORD))(a1 + 168))(*(_QWORD *)(a4 + 256));
  IppGetInterfaceScopeZoneInline(a2, v21);
  InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(a3, v22);
  if ( v24 != InterfaceScopeZoneInline )
  {
    *a8 = 8;
LABEL_19:
    *a9 = -536854272;
    return 0;
  }
  if ( !(unsigned __int8)IppDecrementHopLimit(a4, a1) )
  {
    *a8 = 128;
    goto LABEL_19;
  }
  v25 = a2;
  if ( a2 == a3 && !a6 && *(_DWORD *)a5 == 1701736521 )
  {
    v26 = *(_QWORD *)(a3 + 48);
    if ( *(_DWORD *)(v26 + 16) == 3 )
    {
      LOBYTE(v15) = memcmp((const void *)(a5 + 136), Buf2, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL)) == 0;
      v27 = v15 != 0 ? 129 : 7;
LABEL_27:
      *a8 = v27;
      goto LABEL_19;
    }
    if ( (*(_DWORD *)(v26 + 36) & 0x20) != 0 && *(_DWORD *)(a4 + 248) == 1 && (*(_BYTE *)(a3 + 413) & 1) != 0 )
      IppSendRedirect(a4, a5, 1701736521LL);
    v25 = a2;
  }
  if ( a7 && a5 && *(_DWORD *)a5 == 1701736521 )
  {
    v27 = 2;
    goto LABEL_27;
  }
  v28 = *(_BYTE *)(a4 + 176) >> 4;
  v33[0] = v25;
  v29 = v28 & 1;
  if ( v29 )
    LODWORD(v33[1]) = 0;
  else
    LODWORD(v33[1]) = *(_DWORD *)(*(_QWORD *)(a4 + 216) + 24LL);
  BYTE4(v33[1]) = v29;
  v33[2] = a3;
  if ( a5 && *(_DWORD *)a5 == 1701736521 )
    LODWORD(v33[3]) = *(_DWORD *)(*(_QWORD *)(a5 + 16) + 24LL);
  else
    LODWORD(v33[3]) = 0;
  if ( a6 || !a5 || (v30 = *(_DWORD *)a5 == 1634496585, BYTE4(v33[3]) = 1, !v30) )
    BYTE4(v33[3]) = 0;
  v31 = *(unsigned int *)(a1 + 24);
  v33[4] = *(_QWORD *)(a4 + 256);
  v33[5] = Buf2;
  LODWORD(v33[6]) = *(_DWORD *)(a4 + 248);
  v33[8] = *(_QWORD *)(a4 + 8);
  v33[7] = a5;
  v32 = IppInspectForwardedPacket(v31, v33, 1701736521LL);
  if ( v32 >= 1 )
  {
    *a9 = -536854270;
    if ( (unsigned int)(v32 - 1) <= 1 )
      *(_DWORD *)(*(_QWORD *)(a4 + 8) + 140LL) = -1073741285;
    else
      *a8 = 257;
    if ( v32 != 3 )
      *a8 = 9;
    return 0;
  }
  if ( !(unsigned __int8)IppForwardPacketsPostInspection(a1, a3, a5, a4, v33[0], v33[1], v33[2], v33[3]) )
  {
    *a9 = -536854269;
    *a8 = 255;
    return 0;
  }
  return 1;
}
