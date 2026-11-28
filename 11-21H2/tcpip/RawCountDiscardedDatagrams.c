/*
 * XREFs of RawCountDiscardedDatagrams @ 0x1C001DA90
 * Callers:
 *     RawNlClientReceiveDatagrams @ 0x1C001DF90 (RawNlClientReceiveDatagrams.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     InetReleasePktMonContext @ 0x1C00C707C (InetReleasePktMonContext.c)
 *     InetLogPacketDrop @ 0x1C00CC83A (InetLogPacketDrop.c)
 *     InetGetPktMonContext @ 0x1C00CCA60 (InetGetPktMonContext.c)
 *     InetToPktMonDropReason @ 0x1C0129DD4 (InetToPktMonDropReason.c)
 *     IpProtoToPktMonPacketType @ 0x1C014787C (IpProtoToPktMonPacketType.c)
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1C01478AC (McTemplateK0ppq_EtwWriteTransfer.c)
 *     PktMonClientNblDrop @ 0x1C01C3684 (PktMonClientNblDrop.c)
 */

__int64 __fastcall RawCountDiscardedDatagrams(__int64 a1, __int64 *a2, __int64 **a3)
{
  __int64 v3; // r15
  bool v4; // zf
  int v5; // ebp
  int v6; // r12d
  __int64 *v8; // rbx
  __int64 v10; // rsi
  __int64 PktMonContext; // rax
  __int16 v12; // dx
  __int64 v13; // rax
  _OWORD *v14; // rax
  _OWORD *v15; // rax
  int v16; // eax
  int v17; // r8d
  int v18; // r10d
  _OWORD *v19; // r9
  __int64 v20; // r9
  ULONG v21; // edx
  struct _NET_BUFFER *v22; // rcx
  ULONG CurrentMdlOffset; // eax
  __int64 result; // rax
  unsigned __int64 v25; // rcx
  _OWORD v26[3]; // [rsp+40h] [rbp-78h] BYREF

  v3 = a2[4];
  v4 = a2 == *a3;
  v5 = 0;
  v6 = *((_DWORD *)a2 + 11);
  v8 = a2;
  while ( !v4 )
  {
    v10 = v8[1];
    if ( v10 && *(_DWORD *)(v10 + 140) )
    {
      ++v5;
      if ( (byte_1C0219086 & 0x20) != 0 )
        InetLogPacketDrop((_DWORD)v8, *(unsigned __int16 *)(a1 + 24), *((_DWORD *)v8 + 11), 0, 0, 4);
      if ( byte_1C02191B8 )
      {
        if ( v8[1] )
        {
          PktMonContext = InetGetPktMonContext(a1, v8[7]);
          if ( PktMonContext )
          {
            if ( (*(_DWORD *)(PktMonContext + 52) & 2) != 0 )
            {
              v12 = *(_WORD *)(a1 + 24);
              memset(v26, 0, sizeof(v26));
              if ( v12 != 2 || !v8[9] )
              {
                BYTE8(v26[2]) = *((_BYTE *)v8 + 44);
                v13 = v8[4];
                LOWORD(v26[0]) = v12;
                v14 = **(_OWORD ***)(v13 + 16);
                if ( v12 == 23 )
                  *(_OWORD *)((char *)v26 + 8) = *v14;
                else
                  DWORD2(v26[0]) = *(_DWORD *)v14;
                v15 = (_OWORD *)v8[3];
                if ( v12 == 23 )
                  *(_OWORD *)((char *)&v26[1] + 8) = *v15;
                else
                  DWORD2(v26[1]) = *(_DWORD *)v15;
                IpProtoToPktMonPacketType(*((unsigned int *)v8 + 11));
              }
              if ( byte_1C02191B8 )
              {
                v16 = InetToPktMonDropReason(4LL);
                v19 = v26;
                if ( v17 == 3 )
                  LODWORD(v19) = 0;
                PktMonClientNblDrop(v18, v8[1], v17, (_DWORD)v19, 1, 1, v16, -536852732);
              }
            }
            InetReleasePktMonContext(a1, v8[7]);
          }
        }
      }
      v20 = *(_QWORD *)(v10 + 24);
      if ( v20 && (byte_1C0219083 & 8) != 0 )
        McTemplateK0ppq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_CLONE_DROPPED,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          v20,
          v10,
          0);
    }
    if ( !*a3 && (v6 != *((_DWORD *)v8 + 11) || v3 != v8[4]) )
    {
      *a3 = v8;
      if ( !v8[9] )
      {
        v8[9] = 1LL;
        if ( *(_WORD *)(a1 + 24) == 2 )
        {
          v21 = *((_DWORD *)v8 + 12);
          v22 = *(struct _NET_BUFFER **)(v8[1] + 8);
          CurrentMdlOffset = v22->CurrentMdlOffset;
          if ( CurrentMdlOffset < v21 )
          {
            NdisRetreatNetBufferDataStart(v22, v21, 0, NetioAllocateMdl);
          }
          else
          {
            v22->DataOffset -= v21;
            v22->DataLength += v21;
            v22->CurrentMdlOffset = CurrentMdlOffset - v21;
          }
        }
      }
      break;
    }
    v8 = (__int64 *)*v8;
    v4 = v8 == *a3;
  }
  result = *(_QWORD *)(a1 + 128);
  v25 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
  *(_DWORD *)(v25 + result + 8) += v5;
  return result;
}
