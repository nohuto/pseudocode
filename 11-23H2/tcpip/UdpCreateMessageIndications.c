/*
 * XREFs of UdpCreateMessageIndications @ 0x1C0061810
 * Callers:
 *     UdpDeliverDatagrams @ 0x1C0060D50 (UdpDeliverDatagrams.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0017A00 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 *     InetInspectReceiveDatagram @ 0x1C001DBC0 (InetInspectReceiveDatagram.c)
 *     UdpCreateMessageIndication @ 0x1C0061CC0 (UdpCreateMessageIndication.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     InetReleasePktMonContext @ 0x1C00D2FD8 (InetReleasePktMonContext.c)
 *     InetLogPacketDrop @ 0x1C00DC832 (InetLogPacketDrop.c)
 *     InetGetPktMonContext @ 0x1C00DCC48 (InetGetPktMonContext.c)
 *     InetToPktMonDropReason @ 0x1C013E404 (InetToPktMonDropReason.c)
 *     McTemplateK0phhq_EtwWriteTransfer @ 0x1C0159A40 (McTemplateK0phhq_EtwWriteTransfer.c)
 *     PktMonClientNblDrop @ 0x1C01CCD54 (PktMonClientNblDrop.c)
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
  unsigned __int16 v12; // di
  __int64 v13; // rcx
  unsigned __int16 *v14; // r8
  int v15; // edx
  unsigned int LockArray_high; // ebp
  __int64 v17; // rbx
  __int16 v18; // ax
  unsigned __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  ULONG v22; // r14d
  ULONG v23; // ebp
  unsigned int v24; // r12d
  ULONG v25; // ebx
  _QWORD *v26; // rcx
  struct _NET_BUFFER *v27; // rcx
  ULONG v28; // edx
  struct _NET_BUFFER *v29; // rcx
  ULONG CurrentMdlOffset; // eax
  __int16 *v31; // rbx
  __int16 v32; // ax
  unsigned __int16 v33; // cx
  __int64 PktMonContext; // rax
  __int64 v35; // rbp
  __int64 v36; // rax
  __int16 v37; // dx
  __int128 *v38; // rax
  __int128 v39; // xmm0
  _OWORD *v40; // rax
  int v41; // eax
  _DWORD *result; // rax
  __int64 v43; // [rsp+30h] [rbp-108h]
  __int64 v44; // [rsp+40h] [rbp-F8h]
  unsigned __int16 v45; // [rsp+60h] [rbp-D8h]
  ULONG DataOffsetDelta; // [rsp+6Ch] [rbp-CCh]
  int v48; // [rsp+78h] [rbp-C0h]
  int v50; // [rsp+88h] [rbp-B0h]
  _OWORD v51[3]; // [rsp+A0h] [rbp-98h] BYREF
  _QWORD v52[2]; // [rsp+D0h] [rbp-68h] BYREF

  v12 = 0;
  v48 = a1;
  v13 = a6[1];
  v50 = a2;
  v14 = a7;
  v15 = *(unsigned __int16 *)(v13 + 280);
  v45 = 1;
  if ( (_WORD)v15 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v45 = *(_WORD *)(v13 + 280);
    v17 = *(unsigned int *)(*(_QWORD *)(v13 + 8) + 24LL);
    if ( (byte_1C0222703 & 8) != 0 && dword_1C021B774 )
    {
      v18 = *(_WORD *)(v13 + 282);
      v52[1] = 0LL;
      v52[0] = a2;
      McTemplateK0phhq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v15,
        (unsigned int)v52,
        a2,
        v15,
        v18,
        v17);
      v14 = a7;
    }
    v19 = (unsigned __int64)LockArray_high << 6;
    ++*(_QWORD *)(v19 + *(_QWORD *)(a1 + 128) + 56);
    *(_QWORD *)(v19 + *(_QWORD *)(a1 + 128) + 48) += v17;
  }
  v20 = InetInspectReceiveDatagram(
          a2,
          *(_QWORD *)(a2 + 64),
          *(_WORD *)(a1 + 24),
          17,
          v14[1],
          *v14,
          v43,
          (__int64)a6,
          v44,
          8,
          0);
  if ( !v20 || v20 == 3 )
  {
    v31 = (__int16 *)a6[9];
    if ( (byte_1C0222706 & 0x20) != 0 )
    {
      if ( v31 )
      {
        v32 = *v31;
        v33 = v31[1];
      }
      else
      {
        v32 = 0;
        v33 = 0;
      }
      InetLogPacketDrop((_DWORD)a6, *(unsigned __int16 *)(a1 + 24), 17, v33, v32, 7);
    }
    if ( byte_1C0222880 )
    {
      if ( a6[1] )
      {
        PktMonContext = InetGetPktMonContext(a1, a6[7]);
        v35 = PktMonContext;
        if ( PktMonContext )
        {
          if ( (*(_DWORD *)(PktMonContext + 56) & 2) != 0 )
          {
            v36 = a6[4];
            v37 = *(_WORD *)(a1 + 24);
            memset(v51, 0, sizeof(v51));
            LOWORD(v51[0]) = v37;
            BYTE8(v51[2]) = 17;
            v38 = **(__int128 ***)(v36 + 16);
            if ( v37 == 23 )
            {
              v39 = *v38;
              v40 = (_OWORD *)a6[3];
              *(_OWORD *)((char *)v51 + 8) = v39;
              *(_OWORD *)((char *)&v51[1] + 8) = *v40;
            }
            else
            {
              DWORD2(v51[0]) = *(_DWORD *)v38;
              DWORD2(v51[1]) = *(_DWORD *)a6[3];
            }
            if ( v31 )
              NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(a6[1] + 8LL), 8u, 0);
            if ( byte_1C0222880 && (*(_DWORD *)(v35 + 56) & 2) != 0 )
            {
              v41 = InetToPktMonDropReason(7LL);
              PktMonClientNblDrop(v35, a6[1], 6, (unsigned int)v51, 1, 1, v41, -536852992);
            }
            if ( v31 )
              NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(a6[1] + 8LL), 8u);
          }
          InetReleasePktMonContext(a1, a6[7]);
        }
      }
    }
  }
  else if ( v20 == 2 )
  {
    v45 = 0;
  }
  else
  {
    v21 = a6[1];
    v22 = *(_DWORD *)(*(_QWORD *)(v21 + 8) + 24LL);
    DataOffsetDelta = v22;
    if ( v45 <= 1u )
      v23 = *(_DWORD *)(*(_QWORD *)(v21 + 8) + 24LL);
    else
      v23 = *(unsigned __int16 *)(v21 + 282);
    if ( v23 )
    {
      v24 = *(_DWORD *)(a2 + 376) - *(_DWORD *)(a2 + 376) % v23;
      if ( v23 > v24 )
        v24 = v23;
    }
    else
    {
      v24 = 0;
    }
    do
    {
      v25 = v22;
      if ( v22 >= v24 )
        v25 = v24;
      v22 -= v25;
      **a8 = UdpCreateMessageIndication(v48, v50, a3, a4, a5, (__int64)a6, (__int64)a7, v25, v25 > v23);
      v26 = (_QWORD *)**a8;
      if ( v26 )
      {
        *a8 = v26;
      }
      else if ( v23 )
      {
        v12 += (v25 + v23 - 1) / v23;
      }
      else
      {
        ++v12;
      }
      v27 = *(struct _NET_BUFFER **)(a6[1] + 8LL);
      if ( v25 )
      {
        v28 = v25 + v27->CurrentMdlOffset;
        if ( v28 >= *(_DWORD *)(v27->Link.Region + 40) )
        {
          NdisAdvanceNetBufferDataStart(v27, v25, 0, 0LL);
        }
        else
        {
          v27->DataOffset += v25;
          v27->DataLength -= v25;
          v27->CurrentMdlOffset = v28;
        }
      }
    }
    while ( v22 );
    v29 = *(struct _NET_BUFFER **)(a6[1] + 8LL);
    CurrentMdlOffset = v29->CurrentMdlOffset;
    if ( CurrentMdlOffset < DataOffsetDelta )
    {
      NdisRetreatNetBufferDataStart(v29, DataOffsetDelta, 0, NetioAllocateMdl);
    }
    else
    {
      v29->DataOffset -= DataOffsetDelta;
      v29->DataLength += DataOffsetDelta;
      v29->CurrentMdlOffset = CurrentMdlOffset - DataOffsetDelta;
    }
  }
  *a9 += v45 - v12;
  result = a10;
  *a10 += v12;
  return result;
}
