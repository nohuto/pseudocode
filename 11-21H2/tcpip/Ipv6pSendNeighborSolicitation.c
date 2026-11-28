/*
 * XREFs of Ipv6pSendNeighborSolicitation @ 0x1C0003570
 * Callers:
 *     <none>
 * Callees:
 *     IppSendDirect @ 0x1C0003700 (IppSendDirect.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     LogIcmpSendDrop @ 0x1C01927D4 (LogIcmpSendDrop.c)
 */

__int64 __fastcall Ipv6pSendNeighborSolicitation(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        IN6_ADDR *a6,
        __int64 a7)
{
  __int64 v7; // rcx
  IN6_ADDR *v9; // r14
  unsigned __int16 v10; // dx
  size_t v13; // r15
  unsigned __int16 v14; // bx
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 result; // rax
  UCHAR v18; // al
  __int64 v19; // rcx
  __int64 v20; // [rsp+60h] [rbp-58h] BYREF
  IN6_ADDR v21; // [rsp+68h] [rbp-50h] BYREF

  v7 = *(_QWORD *)(a2 + 48);
  v9 = a6;
  v10 = *(_WORD *)(a2 + 130) + 40;
  v21 = 0LL;
  v13 = *(unsigned __int8 *)(v7 + 10);
  v20 = 0LL;
  if ( !a6 )
  {
    v18 = *(_BYTE *)(a7 + 13);
    v9 = &v21;
    v21 = in6addr_solicitednodemulticastprefix;
    v21.u.Byte[13] = v18;
    v21.u.Word[7] = *(_WORD *)(a7 + 14);
  }
  if ( (*(_DWORD *)(v7 + 36) & 0x210) == 0x10 && a5 )
    v14 = v13 + 2;
  else
    v14 = 0;
  v15 = NetioPhAllocatePacket(&v20, (unsigned __int16)(v10 + v14 + 24), v10);
  if ( v15 )
  {
    *(_QWORD *)v15 = 135LL;
    *(_OWORD *)(v15 + 8) = *(_OWORD *)a7;
    if ( v14 )
    {
      *(_BYTE *)(v15 + 24) = 1;
      *(_BYTE *)(v15 + 25) = v14 >> 3;
      memmove((void *)(v15 + 26), (const void *)(*(_QWORD *)(a2 + 48) + 324LL), v13);
    }
    result = IppSendDirect(a2, a3, a4, a5, (__int64)v9, 58, 0LL);
    ++dword_1C020A368;
    ++dword_1C020A58C;
  }
  else
  {
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v16,
        L"NS packet (IPNG)");
    if ( a5 )
      v19 = **(_QWORD **)(a5 + 16);
    else
      v19 = 0LL;
    return LogIcmpSendDrop((int)&Ipv6Global, 135, 0, 35, -1073741670, **(_DWORD **)a2, v19, v9, a2, 0, 0, -536854057);
  }
  return result;
}
