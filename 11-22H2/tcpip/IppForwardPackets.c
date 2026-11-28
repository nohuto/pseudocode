/*
 * XREFs of IppForwardPackets @ 0x1C008698C
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C003F560 (IppDispatchSendPacketHelper.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0041BB0 (IppDispatchReceivePacketHelper.c)
 *     IppForwardMulticastPackets @ 0x1C019A6D4 (IppForwardMulticastPackets.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01B0980 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     IppGetInterfaceScopeZoneInline @ 0x1C0086084 (IppGetInterfaceScopeZoneInline.c)
 *     IppForwardingAllowed @ 0x1C0086A34 (IppForwardingAllowed.c)
 *     IppGetPacketCount @ 0x1C008B4E0 (IppGetPacketCount.c)
 *     memcmp @ 0x1C00D3D80 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     IppInspectForwardedPacket @ 0x1C0160600 (IppInspectForwardedPacket.c)
 *     IppDecrementHopLimit @ 0x1C018E674 (IppDecrementHopLimit.c)
 *     IppForwardPacketsPostInspection @ 0x1C018E8D4 (IppForwardPacketsPostInspection.c)
 *     IppSendRedirect @ 0x1C0192ABC (IppSendRedirect.c)
 */

char __fastcall IppForwardPackets(
        __int64 a1,
        unsigned int *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7,
        _DWORD *a8,
        _DWORD *a9)
{
  int v13; // r9d
  __int64 v14; // rdx
  __int64 v15; // r8
  int v16; // ebx
  unsigned int PacketCount; // eax
  __int64 v19; // r9
  int v20; // eax
  int v21; // edx
  int InterfaceScopeZoneInline; // eax
  int v23; // r8d
  unsigned int *v24; // rax
  __int64 v25; // rax
  char v26; // dl
  char v27; // dl
  bool v28; // zf
  __int64 v29; // rcx
  int v30; // eax
  _QWORD v31[18]; // [rsp+30h] [rbp-59h] BYREF
  void *Buf2; // [rsp+E8h] [rbp+5Fh]

  Buf2 = *(void **)(a4 + 240);
  memset(v31, 0, 0x58uLL);
  LOBYTE(v13) = a6;
  *a9 = -536850433;
  v16 = 0;
  if ( !(unsigned __int8)IppForwardingAllowed(a1, (_DWORD)a2, a4, v13, (__int64)a8) )
  {
    *a9 = -536854271;
    return 0;
  }
  PacketCount = IppGetPacketCount(*(_QWORD *)(a4 + 8), v14, v15);
  *(_QWORD *)(v19 + 16) += PacketCount;
  v20 = (*(__int64 (__fastcall **)(_QWORD))(a1 + 168))(*(_QWORD *)(a4 + 256));
  IppGetInterfaceScopeZoneInline(a2, v20);
  InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline((unsigned int *)a3, v21);
  if ( v23 != InterfaceScopeZoneInline )
  {
    *a8 = 8;
LABEL_7:
    *a9 = -536854272;
    return 0;
  }
  if ( !(unsigned __int8)IppDecrementHopLimit(a4, a1) )
  {
    *a8 = 128;
    goto LABEL_7;
  }
  v24 = a2;
  if ( a2 == (unsigned int *)a3 && !a6 && *(_DWORD *)a5 == 1701736521 )
  {
    v25 = *(_QWORD *)(a3 + 48);
    if ( *(_DWORD *)(v25 + 16) == 3 )
    {
      LOBYTE(v16) = memcmp((const void *)(a5 + 136), Buf2, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL)) == 0;
      *a8 = v16 != 0 ? 129 : 7;
      goto LABEL_7;
    }
    if ( (*(_DWORD *)(v25 + 36) & 0x20) != 0 && *(_DWORD *)(a4 + 248) == 1 && (*(_BYTE *)(a3 + 413) & 1) != 0 )
      IppSendRedirect(a4, a5, 1701736521LL);
    v24 = a2;
  }
  if ( a7 && a5 && *(_DWORD *)a5 == 1701736521 )
  {
    *a8 = 2;
    goto LABEL_7;
  }
  v26 = *(_BYTE *)(a4 + 176) >> 4;
  v31[0] = v24;
  v27 = v26 & 1;
  if ( v27 )
    LODWORD(v31[1]) = 0;
  else
    LODWORD(v31[1]) = *(_DWORD *)(*(_QWORD *)(a4 + 216) + 24LL);
  BYTE4(v31[1]) = v27;
  v31[2] = a3;
  if ( a5 && *(_DWORD *)a5 == 1701736521 )
    LODWORD(v31[3]) = *(_DWORD *)(*(_QWORD *)(a5 + 16) + 24LL);
  else
    LODWORD(v31[3]) = 0;
  if ( a6 || !a5 || (v28 = *(_DWORD *)a5 == 1634496585, BYTE4(v31[3]) = 1, !v28) )
    BYTE4(v31[3]) = 0;
  v29 = *(unsigned int *)(a1 + 24);
  v31[4] = *(_QWORD *)(a4 + 256);
  v31[5] = Buf2;
  LODWORD(v31[6]) = *(_DWORD *)(a4 + 248);
  v31[8] = *(_QWORD *)(a4 + 8);
  v31[7] = a5;
  v30 = IppInspectForwardedPacket(v29, v31, 1701736521LL);
  if ( v30 >= 1 )
  {
    *a9 = -536854270;
    if ( (unsigned int)(v30 - 1) <= 1 )
      *(_DWORD *)(*(_QWORD *)(a4 + 8) + 140LL) = -1073741285;
    else
      *a8 = 257;
    if ( v30 != 3 )
      *a8 = 9;
    return 0;
  }
  if ( !(unsigned __int8)IppForwardPacketsPostInspection(a1, a3, a5, a4) )
  {
    *a9 = -536854269;
    *a8 = 255;
    return 0;
  }
  return 1;
}
