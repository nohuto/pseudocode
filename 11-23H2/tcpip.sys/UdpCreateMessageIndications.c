/*
 * XREFs of UdpCreateMessageIndications
 * Callers:
 *     UdpDeliverDatagrams
 * Callees:
 *     __security_check_cookie
 *     InetGetPktMonContext
 *     InetInspectReceiveDatagram
 *     InetLogPacketDrop
 *     InetReleasePktMonContext
 *     InetToPktMonDropReason
 *     McTemplateK0phhq_EtwWriteTransfer
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 *     PktMonClientNblDrop
 *     UdpCreateMessageIndication
 */

_DWORD *__fastcall UdpCreateMessageIndications(
        __int64 a1,
        __int64 a2,
        _BYTE *a3,
        int a4,
        int a5,
        __int64 *a6,
        __int16 *a7,
        char ***a8,
        _DWORD *a9,
        _DWORD *a10)
{
  unsigned __int16 v12; // di
  __int64 v13; // rcx
  __int16 *v14; // r8
  __int64 v15; // rdx
  unsigned int LockArray_high; // ebp
  __int64 v17; // rbx
  unsigned __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rcx
  ULONG v21; // r14d
  unsigned int v22; // ebp
  unsigned int v23; // r12d
  unsigned int v24; // ebx
  char *v25; // rcx
  _NET_BUFFER *v26; // rcx
  ULONG v27; // edx
  _NET_BUFFER *v28; // rcx
  ULONG CurrentMdlOffset; // eax
  USHORT *v30; // rbx
  USHORT v31; // ax
  USHORT v32; // cx
  volatile signed __int32 *PktMonContext; // rax
  __int64 v34; // rbp
  __int64 v35; // rax
  __int16 v36; // dx
  __int128 *v37; // rax
  __int128 v38; // xmm0
  _OWORD *v39; // rax
  int v40; // eax
  _DWORD *result; // rax
  __int16 v42; // [rsp+28h] [rbp-110h]
  __int64 v43; // [rsp+30h] [rbp-108h]
  __int64 v44; // [rsp+40h] [rbp-F8h]
  unsigned __int16 v45; // [rsp+60h] [rbp-D8h]
  ULONG DataOffsetDelta; // [rsp+6Ch] [rbp-CCh]
  _OWORD v51[3]; // [rsp+A0h] [rbp-98h] BYREF
  unsigned __int128 v52; // [rsp+D0h] [rbp-68h] BYREF

  v12 = 0;
  v13 = a6[1];
  v14 = a7;
  v15 = *(unsigned __int16 *)(v13 + 280);
  v45 = 1;
  if ( (_WORD)v15 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v45 = *(_WORD *)(v13 + 280);
    v17 = *(unsigned int *)(*(_QWORD *)(v13 + 8) + 24LL);
    if ( (unk_1C0222703 & 8) != 0 && dword_1C021B774 )
    {
      LODWORD(v43) = *(_DWORD *)(*(_QWORD *)(v13 + 8) + 24LL);
      v42 = *(_WORD *)(v13 + 282);
      v52 = (unsigned __int64)a2;
      McTemplateK0phhq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v15, (const GUID *)&v52, a2, v15, v42);
      v14 = a7;
    }
    v18 = (unsigned __int64)LockArray_high << 6;
    ++*(_QWORD *)(v18 + *(_QWORD *)(a1 + 128) + 56);
    *(_QWORD *)(v18 + *(_QWORD *)(a1 + 128) + 48) += v17;
  }
  v19 = InetInspectReceiveDatagram(
          a2,
          *(_QWORD *)(a2 + 64),
          *(_WORD *)(a1 + 24),
          0x11u,
          v14[1],
          *v14,
          v43,
          (__int64)a6,
          v44,
          8,
          0);
  if ( !v19 || v19 == 3 )
  {
    v30 = (USHORT *)a6[9];
    if ( (unk_1C0222706 & 0x20) != 0 )
    {
      if ( v30 )
      {
        v31 = *v30;
        v32 = v30[1];
      }
      else
      {
        v31 = 0;
        v32 = 0;
      }
      InetLogPacketDrop((__int64)a6, *(_WORD *)(a1 + 24), 17, v32, v31, 7);
    }
    if ( byte_1C0222880 )
    {
      if ( a6[1] )
      {
        PktMonContext = InetGetPktMonContext(a1, a6[7]);
        v34 = (__int64)PktMonContext;
        if ( PktMonContext )
        {
          if ( (PktMonContext[14] & 2) != 0 )
          {
            v35 = a6[4];
            v36 = *(_WORD *)(a1 + 24);
            memset(v51, 0, sizeof(v51));
            LOWORD(v51[0]) = v36;
            BYTE8(v51[2]) = 17;
            v37 = **(__int128 ***)(v35 + 16);
            if ( v36 == 23 )
            {
              v38 = *v37;
              v39 = (_OWORD *)a6[3];
              *(_OWORD *)((char *)v51 + 8) = v38;
              *(_OWORD *)((char *)&v51[1] + 8) = *v39;
            }
            else
            {
              DWORD2(v51[0]) = *(_DWORD *)v37;
              DWORD2(v51[1]) = *(_DWORD *)a6[3];
            }
            if ( v30 )
            {
              NetioRetreatNetBuffer(*(_NET_BUFFER **)(a6[1] + 8), 8u, 0);
            }
            if ( byte_1C0222880 && (*(_DWORD *)(v34 + 56) & 2) != 0 )
            {
              v40 = InetToPktMonDropReason(7);
              PktMonClientNblDrop(v34, a6[1], 6, (__int64)v51, 1, 1, v40, -536852992);
            }
            if ( v30 )
            {
              NetioAdvanceNetBuffer(*(_NET_BUFFER **)(a6[1] + 8), 8u);
            }
          }
          InetReleasePktMonContext(a1, (void *)a6[7]);
        }
      }
    }
  }
  else if ( v19 == 2 )
  {
    v45 = 0;
  }
  else
  {
    v20 = a6[1];
    v21 = *(_DWORD *)(*(_QWORD *)(v20 + 8) + 24LL);
    DataOffsetDelta = v21;
    if ( v45 <= 1u )
    {
      v22 = *(_DWORD *)(*(_QWORD *)(v20 + 8) + 24LL);
    }
    else
    {
      v22 = *(unsigned __int16 *)(v20 + 282);
    }
    if ( v22 )
    {
      v23 = *(_DWORD *)(a2 + 376) - *(_DWORD *)(a2 + 376) % v22;
      if ( v22 > v23 )
      {
        v23 = v22;
      }
    }
    else
    {
      v23 = 0;
    }
    do
    {
      v24 = v21;
      if ( v21 >= v23 )
      {
        v24 = v23;
      }
      v21 -= v24;
      **a8 = UdpCreateMessageIndication(a1, a2, a3, a4, a5, (__int64)a6, a7, v24, v24 > v22);
      v25 = **a8;
      if ( v25 )
      {
        *a8 = (char **)v25;
      }
      else if ( v22 )
      {
        v12 += (v24 + v22 - 1) / v22;
      }
      else
      {
        ++v12;
      }
      v26 = *(_NET_BUFFER **)(a6[1] + 8);
      if ( v24 )
      {
        v27 = v24 + v26->CurrentMdlOffset;
        if ( v27 >= *(_DWORD *)(v26->Link.Region + 40) )
        {
          NdisAdvanceNetBufferDataStart(v26, v24, 0, 0LL);
        }
        else
        {
          v26->DataOffset += v24;
          v26->DataLength -= v24;
          v26->CurrentMdlOffset = v27;
        }
      }
    }
    while ( v21 );
    v28 = *(_NET_BUFFER **)(a6[1] + 8);
    CurrentMdlOffset = v28->CurrentMdlOffset;
    if ( CurrentMdlOffset < DataOffsetDelta )
    {
      NdisRetreatNetBufferDataStart(v28, DataOffsetDelta, 0, NetioAllocateMdl);
    }
    else
    {
      v28->DataOffset -= DataOffsetDelta;
      v28->DataLength += DataOffsetDelta;
      v28->CurrentMdlOffset = CurrentMdlOffset - DataOffsetDelta;
    }
  }
  *a9 += v45 - v12;
  result = a10;
  *a10 += v12;
  return result;
}
