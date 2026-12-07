/*
 * XREFs of IppCreateClonePacketForRaw
 * Callers:
 *     IppProcessDeliverList
 *     IppReceiveHeaderBatch
 * Callees:
 *     IppCompleteAndFreePacketList
 *     IppCopyNetBufferListInfo
 *     IppCreateClonePacket
 *     IppLogPacketDiscard
 *     McTemplateK0ppqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 */

_QWORD *__fastcall IppCreateClonePacketForRaw(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rax
  unsigned int v4; // ebp
  unsigned int *v8; // rbx
  _BYTE *v9; // r12
  _QWORD *v10; // rsi
  _QWORD *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rcx
  unsigned __int8 v16; // bp
  _QWORD *ClonePacket; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  _QWORD *v20; // rcx
  __int64 *v21; // r14
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rbx
  __int64 v25; // rcx
  char *v26; // rax
  char *v27; // rbx
  __int16 v28; // ax
  __int64 v29; // rcx

  v3 = *(_QWORD *)(a1 + 208);
  v4 = *(_DWORD *)(a1 + 48);
  if ( v3 && *(_DWORD *)v3 == 1634496585 )
  {
    v8 = **(unsigned int ***)(v3 + 16);
  }
  else
  {
    v8 = *(unsigned int **)(a1 + 240);
  }
  if ( (int *)a2 == &Ipv4Global )
  {
    v9 = *(_BYTE **)(a1 + 272);
    if ( v9 )
    {
      if ( (unsigned __int8)(v9[9] - 50) <= 1u )
      {
        v16 = 4 * (*v9 & 0xF);
        ClonePacket = IppCreateClonePacket(a1);
        v10 = ClonePacket;
        if ( ClonePacket )
        {
          v21 = ClonePacket + 1;
          if ( (unk_1C0222703 & 8) != 0 )
          {
            McTemplateK0ppqq_EtwWriteTransfer(
              *(unsigned __int16 *)(a1 + 104),
              v18,
              v19,
              *(_QWORD *)(a1 + 8),
              *v21,
              *(unsigned __int16 *)(a1 + 104),
              *(unsigned __int16 *)(a2 + 28));
          }
          v22 = *v21;
          v10[9] = 0LL;
          if ( NetioRetreatNetBuffer(*(_NET_BUFFER **)(v22 + 8), v16, 0) >= 0 )
          {
            v24 = *(_QWORD *)(*v21 + 8);
            v25 = *(_QWORD *)(v24 + 8);
            if ( (*(_BYTE *)(v25 + 10) & 5) != 0 )
            {
              v26 = *(char **)(v25 + 24);
            }
            else
            {
              v26 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v25, 0, MmCached, 0LL, 0, 0x40000000u);
            }
            v27 = &v26[*(unsigned int *)(v24 + 16)];
            memmove(v27, v9, v16);
            v27[9] = *(_BYTE *)(a1 + 44);
            v28 = *(_WORD *)(*(_QWORD *)(*v21 + 8) + 24LL);
            *((_WORD *)v27 + 5) = 0;
            *((_WORD *)v27 + 1) = __ROR2__(v28, 8);
            v29 = *v21;
            *((_BYTE *)v10 + 177) &= ~0x80u;
            v10[34] = v27;
            NetioAdvanceNetBuffer(*(_NET_BUFFER **)(v29 + 8), v16);
            *((_DWORD *)v10 + 12) = v16;
            if ( a3 )
            {
              IppCopyNetBufferListInfo(*v21, *(_QWORD *)(a1 + 8));
              IppCompleteAndFreePacketList((_QWORD *)a1, 0);
            }
            return v10;
          }
          if ( unk_1C0222703 < 0 )
          {
            McTemplateK0z_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v23,
              L"retreat IPv4 clone header (IPNG)");
          }
          if ( a3 )
          {
            IppLogPacketDiscard(
              *(_WORD *)(*(_QWORD *)(a2 + 16) + 4LL),
              *(_DWORD *)(a1 + 44),
              *(unsigned int **)(a1 + 256),
              v8,
              264,
              1,
              1,
              *v21,
              *(_DWORD **)(*(_QWORD *)(a1 + 216) + 8LL),
              0,
              -536854221);
            IppCompleteAndFreePacketList((_QWORD *)a1, 0);
          }
          v20 = v10;
        }
        else
        {
          if ( !a3 )
          {
            return 0LL;
          }
          IppLogPacketDiscard(
            *(_WORD *)(*(_QWORD *)(a2 + 16) + 4LL),
            *(_DWORD *)(a1 + 44),
            *(unsigned int **)(a1 + 256),
            v8,
            264,
            1,
            1,
            *(_QWORD *)(a1 + 8),
            *(_DWORD **)(*(_QWORD *)(a1 + 216) + 8LL),
            0,
            -536854222);
          v20 = (_QWORD *)a1;
        }
        IppCompleteAndFreePacketList(v20, 0);
        return 0LL;
      }
    }
  }
  if ( a3 )
  {
    v10 = (_QWORD *)a1;
    *(_QWORD *)(a1 + 72) = 0LL;
    return v10;
  }
  NetioRetreatNetBufferList(*(_QWORD *)(a1 + 8), v4, 0LL);
  v12 = IppCreateClonePacket(a1);
  v10 = v12;
  if ( (unk_1C0222703 & 8) != 0 )
  {
    McTemplateK0ppqq_EtwWriteTransfer(
      *(unsigned __int16 *)(a1 + 104),
      v13,
      v14,
      *(_QWORD *)(a1 + 8),
      v12[1],
      *(unsigned __int16 *)(a1 + 104),
      *(unsigned __int16 *)(a2 + 28));
  }
  NetioAdvanceNetBufferList(*(_QWORD *)(a1 + 8), v4);
  if ( v10 )
  {
    v15 = v10[1];
    v10[9] = 0LL;
    NetioAdvanceNetBufferList(v15, v4);
    *((_DWORD *)v10 + 12) = v4;
    return v10;
  }
  return 0LL;
}
