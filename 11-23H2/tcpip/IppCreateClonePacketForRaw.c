/*
 * XREFs of IppCreateClonePacketForRaw @ 0x1C004708C
 * Callers:
 *     IppReceiveHeaderBatch @ 0x1C0042BA0 (IppReceiveHeaderBatch.c)
 *     IppProcessDeliverList @ 0x1C00430A0 (IppProcessDeliverList.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0017A00 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 *     IppCompleteAndFreePacketList @ 0x1C0087D14 (IppCompleteAndFreePacketList.c)
 *     IppCopyNetBufferListInfo @ 0x1C00ACCD0 (IppCopyNetBufferListInfo.c)
 *     IppCreateClonePacket @ 0x1C00AD178 (IppCreateClonePacket.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 *     McTemplateK0ppqq_EtwWriteTransfer @ 0x1C018E240 (McTemplateK0ppqq_EtwWriteTransfer.c)
 *     IppLogPacketDiscard @ 0x1C0190A94 (IppLogPacketDiscard.c)
 */

__int64 __fastcall IppCreateClonePacketForRaw(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  __int64 v4; // rax
  unsigned int v5; // ebp
  __int64 v9; // rbx
  _BYTE *v10; // r12
  __int64 v11; // rsi
  __int64 v13; // rax
  int v14; // edx
  int v15; // r8d
  __int64 v16; // rcx
  unsigned __int8 v17; // bp
  __int64 ClonePacket; // rax
  int v19; // edx
  int v20; // r8d
  __int64 v21; // rcx
  _QWORD *v22; // r14
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rbx
  __int64 v26; // rcx
  char *v27; // rax
  char *v28; // rbx
  __int16 v29; // ax
  __int64 v30; // rcx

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
        ClonePacket = IppCreateClonePacket(a1);
        v11 = ClonePacket;
        if ( ClonePacket )
        {
          v22 = (_QWORD *)(ClonePacket + 8);
          if ( (byte_1C0222703 & 8) != 0 )
            McTemplateK0ppqq_EtwWriteTransfer(
              *(unsigned __int16 *)(a1 + 104),
              v19,
              v20,
              *(_QWORD *)(a1 + 8),
              *v22,
              *(_WORD *)(a1 + 104),
              *(_WORD *)(a2 + 28));
          v23 = *v22;
          *(_QWORD *)(v11 + 72) = 0LL;
          if ( NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v23 + 8), v17, 0) >= 0 )
          {
            v25 = *(_QWORD *)(*v22 + 8LL);
            v26 = *(_QWORD *)(v25 + 8);
            if ( (*(_BYTE *)(v26 + 10) & 5) != 0 )
              v27 = *(char **)(v26 + 24);
            else
              v27 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v26, 0, MmCached, 0LL, 0, 0x40000000u);
            v28 = &v27[*(unsigned int *)(v25 + 16)];
            memmove(v28, v10, v17);
            v28[9] = *(_BYTE *)(a1 + 44);
            v29 = *(_WORD *)(*(_QWORD *)(*v22 + 8LL) + 24LL);
            *((_WORD *)v28 + 5) = 0;
            *((_WORD *)v28 + 1) = __ROR2__(v29, 8);
            v30 = *v22;
            *(_BYTE *)(v11 + 177) &= ~0x80u;
            *(_QWORD *)(v11 + 272) = v28;
            NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(v30 + 8), v17);
            *(_DWORD *)(v11 + 48) = v17;
            if ( a3 )
            {
              IppCopyNetBufferListInfo(*v22, *(_QWORD *)(a1 + 8));
              IppCompleteAndFreePacketList(a1, 0LL);
            }
            return v11;
          }
          if ( byte_1C0222703 < 0 )
            McTemplateK0z_EtwWriteTransfer(
              &MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v24,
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
              *v22,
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
  v13 = IppCreateClonePacket(a1);
  v11 = v13;
  if ( (byte_1C0222703 & 8) != 0 )
    McTemplateK0ppqq_EtwWriteTransfer(
      *(unsigned __int16 *)(a1 + 104),
      v14,
      v15,
      *(_QWORD *)(a1 + 8),
      *(_QWORD *)(v13 + 8),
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
