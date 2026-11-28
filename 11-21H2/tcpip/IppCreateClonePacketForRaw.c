/*
 * XREFs of IppCreateClonePacketForRaw @ 0x1C0039E1C
 * Callers:
 *     IppReceiveHeaderBatch @ 0x1C0035A50 (IppReceiveHeaderBatch.c)
 *     IppProcessDeliverList @ 0x1C0035F50 (IppProcessDeliverList.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0041520 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C0045004 (NetioAdvanceNetBuffer.c)
 *     IppCompleteAndFreePacketList @ 0x1C008BBA8 (IppCompleteAndFreePacketList.c)
 *     IppCopyNetBufferListInfo @ 0x1C008BC44 (IppCopyNetBufferListInfo.c)
 *     IppCreateClonePacket @ 0x1C00AA8F8 (IppCreateClonePacket.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     McTemplateK0ppqq_EtwWriteTransfer @ 0x1C017F8F0 (McTemplateK0ppqq_EtwWriteTransfer.c)
 *     IppLogPacketDiscard @ 0x1C0182134 (IppLogPacketDiscard.c)
 */

__int64 __fastcall IppCreateClonePacketForRaw(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  __int64 v4; // rax
  unsigned int v5; // ebx
  __int64 v9; // r13
  _BYTE *v10; // r15
  __int64 v11; // rsi
  __int64 ClonePacket; // rax
  int v14; // edx
  int v15; // r8d
  __int64 v16; // rcx
  unsigned __int8 v17; // bp
  __int64 v18; // rax
  int v19; // edx
  int v20; // r8d
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rbx
  __int64 v25; // rcx
  char *v26; // rax
  char *v27; // rbx
  __int16 v28; // ax
  __int64 v29; // rcx

  v4 = *(_QWORD *)(a1 + 208);
  v5 = *(_DWORD *)(a1 + 48);
  if ( v4 && *(_DWORD *)v4 == 1634496585 )
    v9 = **(_QWORD **)(v4 + 16);
  else
    v9 = *(_QWORD *)(a1 + 240);
  if ( (int *)a2 == &Ipv4Global )
  {
    v10 = *(_BYTE **)(a1 + 272);
    if ( v10 )
    {
      if ( (unsigned __int8)(v10[9] - 50) <= 1u )
      {
        v17 = 4 * (*v10 & 0xF);
        v18 = ((__int64 (*)(void))IppCreateClonePacket)();
        v11 = v18;
        if ( v18 )
        {
          if ( (byte_1C0219083 & 8) != 0 )
            McTemplateK0ppqq_EtwWriteTransfer(
              *(unsigned __int16 *)(a1 + 104),
              v19,
              v20,
              *(_QWORD *)(a1 + 8),
              *(_QWORD *)(v18 + 8),
              *(_WORD *)(a1 + 104),
              *(_WORD *)(a2 + 28));
          v22 = *(_QWORD *)(v11 + 8);
          *(_QWORD *)(v11 + 72) = 0LL;
          if ( (int)NetioRetreatNetBuffer(*(_QWORD *)(v22 + 8), v17) >= 0 )
          {
            v24 = *(_QWORD *)(*(_QWORD *)(v11 + 8) + 8LL);
            v25 = *(_QWORD *)(v24 + 8);
            if ( (*(_BYTE *)(v25 + 10) & 5) != 0 )
              v26 = *(char **)(v25 + 24);
            else
              v26 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v25, 0, MmCached, 0LL, 0, 0x40000000u);
            v27 = &v26[*(unsigned int *)(v24 + 16)];
            memmove(v27, v10, v17);
            v27[9] = *(_BYTE *)(a1 + 44);
            v28 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 8) + 8LL) + 24LL);
            *((_WORD *)v27 + 5) = 0;
            *((_WORD *)v27 + 1) = __ROR2__(v28, 8);
            v29 = *(_QWORD *)(v11 + 8);
            *(_BYTE *)(v11 + 177) &= ~0x80u;
            *(_QWORD *)(v11 + 272) = v27;
            NetioAdvanceNetBuffer(*(_QWORD *)(v29 + 8), v17);
            *(_DWORD *)(v11 + 48) = v17;
            if ( a3 )
            {
              IppCopyNetBufferListInfo(*(_QWORD *)(v11 + 8), *(_QWORD *)(a1 + 8));
              IppCompleteAndFreePacketList(a1, 0LL);
            }
            return v11;
          }
          if ( byte_1C0219083 < 0 )
            McTemplateK0z_EtwWriteTransfer(
              &MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v23,
              L"retreat IPv4 clone header (IPNG)");
          if ( a3 )
          {
            IppLogPacketDiscard(
              *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 4LL),
              *(unsigned int *)(a1 + 44),
              *(_QWORD *)(a1 + 256),
              v9,
              264,
              1,
              1,
              *(_QWORD *)(v11 + 8),
              *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL),
              0,
              -536854221);
            IppCompleteAndFreePacketList(a1, 0LL);
          }
          v21 = v11;
        }
        else
        {
          if ( !a3 )
            return 0LL;
          IppLogPacketDiscard(
            *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 4LL),
            *(unsigned int *)(a1 + 44),
            *(_QWORD *)(a1 + 256),
            v9,
            264,
            1,
            1,
            *(_QWORD *)(a1 + 8),
            *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL),
            0,
            -536854222);
          v21 = a1;
        }
        IppCompleteAndFreePacketList(v21, 0LL);
        return 0LL;
      }
    }
  }
  if ( a3 )
  {
    v11 = a1;
    *(_QWORD *)(a1 + 72) = 0LL;
    return v11;
  }
  NetioRetreatNetBufferList(*(_QWORD *)(a1 + 8), v5, 0LL, a4);
  ClonePacket = IppCreateClonePacket(a1);
  v11 = ClonePacket;
  if ( (byte_1C0219083 & 8) != 0 )
    McTemplateK0ppqq_EtwWriteTransfer(
      *(unsigned __int16 *)(a1 + 104),
      v14,
      v15,
      *(_QWORD *)(a1 + 8),
      *(_QWORD *)(ClonePacket + 8),
      *(_WORD *)(a1 + 104),
      *(_WORD *)(a2 + 28));
  NetioAdvanceNetBufferList(*(_QWORD *)(a1 + 8), v5);
  if ( v11 )
  {
    v16 = *(_QWORD *)(v11 + 8);
    *(_QWORD *)(v11 + 72) = 0LL;
    NetioAdvanceNetBufferList(v16, v5);
    *(_DWORD *)(v11 + 48) = v5;
    return v11;
  }
  return 0LL;
}
