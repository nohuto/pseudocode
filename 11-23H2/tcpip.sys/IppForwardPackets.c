/*
 * XREFs of IppForwardPackets
 * Callers:
 *     IppDispatchReceivePacketHelper
 *     IppDispatchSendPacketHelper
 *     IppForwardMulticastPackets
 *     Ipv4pReceiveRoutingHeader
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IppDecrementHopLimit
 *     IppForwardingAllowed
 *     IppForwardPacketsPostInspection
 *     IppGetInterfaceScopeZoneInline
 *     IppGetPacketCount
 *     IppInspectForwardedPacket
 *     IppSendRedirect
 *     memcmp
 *     memset
 */

char __fastcall IppForwardPackets(
        __int64 a1,
        unsigned int *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7,
        int *a8,
        _DWORD *a9)
{
  int v13; // ebx
  unsigned int PacketCount; // eax
  __int64 v16; // r9
  int v17; // eax
  int v18; // edx
  int InterfaceScopeZoneInline; // eax
  int v20; // r8d
  unsigned int *v21; // rax
  __int64 v22; // rax
  char v23; // dl
  char v24; // dl
  bool v25; // zf
  __int64 v26; // rcx
  int v27; // eax
  _QWORD v28[18]; // [rsp+30h] [rbp-59h] BYREF
  void *Buf2; // [rsp+E8h] [rbp+5Fh]

  Buf2 = *(void **)(a4 + 240);
  memset(v28, 0, 0x58uLL);
  *a9 = -536850433;
  v13 = 0;
  if ( !IppForwardingAllowed(a1, (__int64)a2, a4, a6, a8) )
  {
    *a9 = -536854271;
    return 0;
  }
  PacketCount = IppGetPacketCount(*(_QWORD **)(a4 + 8));
  *(_QWORD *)(v16 + 16) += PacketCount;
  v17 = (*(__int64 (__fastcall **)(_QWORD))(a1 + 168))(*(_QWORD *)(a4 + 256));
  IppGetInterfaceScopeZoneInline(a2, v17);
  InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline((unsigned int *)a3, v18);
  if ( v20 != InterfaceScopeZoneInline )
  {
    *a8 = 8;
LABEL_7:
    *a9 = -536854272;
    return 0;
  }
  if ( !IppDecrementHopLimit(a4, a1) )
  {
    *a8 = 128;
    goto LABEL_7;
  }
  v21 = a2;
  if ( a2 == (unsigned int *)a3 && !a6 && *(_DWORD *)a5 == 1701736521 )
  {
    v22 = *(_QWORD *)(a3 + 48);
    if ( *(_DWORD *)(v22 + 16) == 3 )
    {
      LOBYTE(v13) = memcmp((const void *)(a5 + 136), Buf2, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL)) == 0;
      *a8 = v13 != 0 ? 129 : 7;
      goto LABEL_7;
    }
    if ( (*(_DWORD *)(v22 + 36) & 0x20) != 0 && *(_DWORD *)(a4 + 248) == 1 && (*(_BYTE *)(a3 + 413) & 1) != 0 )
    {
      IppSendRedirect(a4, a5);
    }
    v21 = a2;
  }
  if ( a7 && a5 && *(_DWORD *)a5 == 1701736521 )
  {
    *a8 = 2;
    goto LABEL_7;
  }
  v23 = *(_BYTE *)(a4 + 176) >> 4;
  v28[0] = v21;
  v24 = v23 & 1;
  if ( v24 )
  {
    LODWORD(v28[1]) = 0;
  }
  else
  {
    LODWORD(v28[1]) = *(_DWORD *)(*(_QWORD *)(a4 + 216) + 24LL);
  }
  BYTE4(v28[1]) = v24;
  v28[2] = a3;
  if ( a5 && *(_DWORD *)a5 == 1701736521 )
  {
    LODWORD(v28[3]) = *(_DWORD *)(*(_QWORD *)(a5 + 16) + 24LL);
  }
  else
  {
    LODWORD(v28[3]) = 0;
  }
  if ( a6 || !a5 || (v25 = *(_DWORD *)a5 == 1634496585, BYTE4(v28[3]) = 1, !v25) )
  {
    BYTE4(v28[3]) = 0;
  }
  v26 = *(unsigned int *)(a1 + 24);
  v28[4] = *(_QWORD *)(a4 + 256);
  v28[5] = Buf2;
  LODWORD(v28[6]) = *(_DWORD *)(a4 + 248);
  v28[8] = *(_QWORD *)(a4 + 8);
  v28[7] = a5;
  v27 = IppInspectForwardedPacket(v26, v28, 1701736521LL);
  if ( v27 >= 1 )
  {
    *a9 = -536854270;
    if ( (unsigned int)(v27 - 1) <= 1 )
    {
      *(_DWORD *)(*(_QWORD *)(a4 + 8) + 140LL) = -1073741285;
    }
    else
    {
      *a8 = 257;
    }
    if ( v27 != 3 )
    {
      *a8 = 9;
    }
    return 0;
  }
  if ( !IppForwardPacketsPostInspection((int *)a1, a3, (_DWORD *)a5, a4) )
  {
    *a9 = -536854269;
    *a8 = 255;
    return 0;
  }
  return 1;
}
