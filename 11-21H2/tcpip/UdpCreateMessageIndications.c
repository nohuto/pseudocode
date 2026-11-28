/*
 * XREFs of UdpCreateMessageIndications @ 0x1C001B3D4
 * Callers:
 *     UdpDeliverDatagrams @ 0x1C001A340 (UdpDeliverDatagrams.c)
 * Callees:
 *     InetInspectReceiveDatagram @ 0x1C00099C0 (InetInspectReceiveDatagram.c)
 *     UdpCreateMessageIndication @ 0x1C001B810 (UdpCreateMessageIndication.c)
 *     NetioRetreatNetBuffer @ 0x1C0041520 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C0045004 (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     InetReleasePktMonContext @ 0x1C00C707C (InetReleasePktMonContext.c)
 *     InetLogPacketDrop @ 0x1C00CC83A (InetLogPacketDrop.c)
 *     InetGetPktMonContext @ 0x1C00CCA60 (InetGetPktMonContext.c)
 *     InetToPktMonDropReason @ 0x1C0129DD4 (InetToPktMonDropReason.c)
 *     McTemplateK0phhq_EtwWriteTransfer @ 0x1C0146890 (McTemplateK0phhq_EtwWriteTransfer.c)
 *     PktMonClientNblDrop @ 0x1C01C3684 (PktMonClientNblDrop.c)
 */

_DWORD *__fastcall UdpCreateMessageIndications(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        _QWORD *a6,
        unsigned __int16 *a7,
        _QWORD **a8,
        _DWORD *a9,
        _DWORD *a10)
{
  unsigned int v11; // r15d
  __int16 v13; // r14
  __int64 v14; // rcx
  unsigned __int16 *v15; // r8
  int v16; // edx
  unsigned int LockArray_high; // esi
  __int64 v18; // rdi
  __int16 v19; // ax
  unsigned __int64 v20; // rdx
  int v21; // eax
  unsigned __int16 v22; // ax
  __int64 v23; // rcx
  ULONG v24; // edi
  ULONG v25; // esi
  ULONG v26; // r14d
  _QWORD *v27; // rcx
  struct _NET_BUFFER *v28; // rcx
  ULONG v29; // edx
  struct _NET_BUFFER *v30; // rcx
  ULONG CurrentMdlOffset; // eax
  __int16 *v32; // rdi
  unsigned __int16 v33; // ax
  __int16 v34; // cx
  __int64 PktMonContext; // rax
  __int64 v36; // rsi
  __int64 v37; // rax
  __int16 v38; // dx
  _OWORD *v39; // rax
  _OWORD *v40; // rax
  int v41; // eax
  _DWORD *result; // rax
  __int64 v43; // [rsp+30h] [rbp-C1h]
  __int64 v44; // [rsp+40h] [rbp-B1h]
  unsigned __int16 v45; // [rsp+60h] [rbp-91h]
  __int16 v46; // [rsp+64h] [rbp-8Dh]
  ULONG DataOffsetDelta; // [rsp+74h] [rbp-7Dh]
  _OWORD v50[3]; // [rsp+A0h] [rbp-51h] BYREF
  _QWORD v51[2]; // [rsp+D0h] [rbp-21h] BYREF

  v11 = 0;
  v13 = 1;
  v14 = a6[1];
  v15 = a7;
  v16 = *(unsigned __int16 *)(v14 + 280);
  v46 = 1;
  v45 = 0;
  if ( (_WORD)v16 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v13 = *(_WORD *)(v14 + 280);
    v46 = v13;
    v18 = *(unsigned int *)(*(_QWORD *)(v14 + 8) + 24LL);
    if ( (byte_1C0219083 & 8) != 0 && dword_1C02117B4 )
    {
      v19 = *(_WORD *)(v14 + 282);
      v51[1] = 0LL;
      v51[0] = a2;
      McTemplateK0phhq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v16,
        (unsigned int)v51,
        a2,
        v16,
        v19,
        v18);
      v15 = a7;
    }
    v20 = (unsigned __int64)LockArray_high << 6;
    ++*(_QWORD *)(v20 + *(_QWORD *)(a1 + 128) + 56);
    *(_QWORD *)(v20 + *(_QWORD *)(a1 + 128) + 48) += v18;
  }
  v21 = InetInspectReceiveDatagram(
          a2,
          *(_QWORD *)(a2 + 64),
          *(_WORD *)(a1 + 24),
          17,
          v15[1],
          *v15,
          v43,
          (__int64)a6,
          v44,
          8,
          0);
  if ( !v21 || v21 == 3 )
  {
    v32 = (__int16 *)a6[9];
    if ( (byte_1C0219086 & 0x20) != 0 )
    {
      if ( v32 )
      {
        v33 = v32[1];
        v34 = *v32;
      }
      else
      {
        v33 = 0;
        v34 = 0;
      }
      InetLogPacketDrop((_DWORD)a6, *(unsigned __int16 *)(a1 + 24), 17, v33, v34, 7);
    }
    if ( byte_1C02191B8 )
    {
      if ( a6[1] )
      {
        PktMonContext = InetGetPktMonContext(a1, a6[7]);
        v36 = PktMonContext;
        if ( PktMonContext )
        {
          if ( (*(_DWORD *)(PktMonContext + 52) & 2) != 0 )
          {
            v37 = a6[4];
            v38 = *(_WORD *)(a1 + 24);
            memset(v50, 0, sizeof(v50));
            LOWORD(v50[0]) = v38;
            BYTE8(v50[2]) = 17;
            v39 = **(_OWORD ***)(v37 + 16);
            if ( v38 == 23 )
              *(_OWORD *)((char *)v50 + 8) = *v39;
            else
              DWORD2(v50[0]) = *(_DWORD *)v39;
            v40 = (_OWORD *)a6[3];
            if ( v38 == 23 )
              *(_OWORD *)((char *)&v50[1] + 8) = *v40;
            else
              DWORD2(v50[1]) = *(_DWORD *)v40;
            if ( v32 )
              NetioRetreatNetBuffer(*(_QWORD *)(a6[1] + 8LL), 8LL);
            if ( byte_1C02191B8 && (*(_DWORD *)(v36 + 52) & 2) != 0 )
            {
              v41 = InetToPktMonDropReason(7LL);
              PktMonClientNblDrop(v36, a6[1], 6, (unsigned int)v50, 1, 1, v41, -536852992);
            }
            if ( v32 )
              NetioAdvanceNetBuffer(*(_QWORD *)(a6[1] + 8LL), 8LL);
          }
          InetReleasePktMonContext(a1, a6[7]);
        }
      }
    }
    goto LABEL_54;
  }
  if ( v21 != 2 )
  {
    v23 = a6[1];
    v24 = *(_DWORD *)(*(_QWORD *)(v23 + 8) + 24LL);
    DataOffsetDelta = v24;
    if ( (unsigned __int16)v13 <= 1u )
      v25 = *(_DWORD *)(*(_QWORD *)(v23 + 8) + 24LL);
    else
      v25 = *(unsigned __int16 *)(v23 + 282);
    if ( v25 )
    {
      v11 = *(_DWORD *)(a2 + 376) - *(_DWORD *)(a2 + 376) % v25;
      if ( v25 > v11 )
        v11 = v25;
    }
    do
    {
      v26 = v24;
      if ( v24 >= v11 )
        v26 = v11;
      v24 -= v26;
      **a8 = UdpCreateMessageIndication(a1, a2, a3, a4, a5, (__int64)a6, (__int64)a7, v26, v26 > v25);
      v27 = (_QWORD *)**a8;
      if ( v27 )
      {
        *a8 = v27;
      }
      else if ( v25 )
      {
        v45 += (v26 + v25 - 1) / v25;
      }
      else
      {
        ++v45;
      }
      v28 = *(struct _NET_BUFFER **)(a6[1] + 8LL);
      if ( v26 )
      {
        v29 = v26 + v28->CurrentMdlOffset;
        if ( v29 >= *(_DWORD *)(v28->Link.Region + 40) )
        {
          NdisAdvanceNetBufferDataStart(v28, v26, 0, 0LL);
        }
        else
        {
          v28->DataOffset += v26;
          v28->DataLength -= v26;
          v28->CurrentMdlOffset = v29;
        }
      }
    }
    while ( v24 );
    v30 = *(struct _NET_BUFFER **)(a6[1] + 8LL);
    CurrentMdlOffset = v30->CurrentMdlOffset;
    if ( CurrentMdlOffset < DataOffsetDelta )
    {
      NdisRetreatNetBufferDataStart(v30, DataOffsetDelta, 0, NetioAllocateMdl);
    }
    else
    {
      v30->DataOffset -= DataOffsetDelta;
      v30->DataLength += DataOffsetDelta;
      v30->CurrentMdlOffset = CurrentMdlOffset - DataOffsetDelta;
    }
LABEL_54:
    v22 = v46;
    goto LABEL_55;
  }
  v22 = 0;
LABEL_55:
  *a9 += v22 - v45;
  result = a10;
  *a10 += v45;
  return result;
}
