/*
 * XREFs of RawCountDiscardedDatagrams @ 0x1C00239D0
 * Callers:
 *     RawNlClientReceiveDatagrams @ 0x1C001FD10 (RawNlClientReceiveDatagrams.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     InetReleasePktMonContext @ 0x1C00D26A8 (InetReleasePktMonContext.c)
 *     InetLogPacketDrop @ 0x1C00DBAF2 (InetLogPacketDrop.c)
 *     InetGetPktMonContext @ 0x1C00DBF08 (InetGetPktMonContext.c)
 *     InetToPktMonDropReason @ 0x1C013D8E4 (InetToPktMonDropReason.c)
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1C0144ECC (McTemplateK0ppq_EtwWriteTransfer.c)
 *     PktMonClientNblDrop @ 0x1C01CBEA4 (PktMonClientNblDrop.c)
 */

__int64 __fastcall RawCountDiscardedDatagrams(__int64 a1, __int64 *a2, __int64 **a3)
{
  __int64 v3; // r15
  int v5; // r12d
  __int64 *v6; // rbx
  int v8; // ebp
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 PktMonContext; // rax
  __int16 v12; // dx
  __int64 v13; // rax
  __int128 *v14; // rax
  __int128 v15; // xmm0
  _OWORD *v16; // rax
  int v17; // eax
  int v18; // r8d
  int v19; // r10d
  _OWORD *v20; // r9
  __int64 v21; // r9
  ULONG v22; // edx
  struct _NET_BUFFER *v23; // rcx
  ULONG CurrentMdlOffset; // eax
  __int64 result; // rax
  unsigned __int64 v26; // rcx
  _OWORD v27[3]; // [rsp+40h] [rbp-78h] BYREF

  v3 = a2[4];
  v5 = *((_DWORD *)a2 + 11);
  v6 = a2;
  v8 = 0;
  if ( a2 != *a3 )
  {
    while ( 1 )
    {
      v9 = v6[1];
      if ( v9 && *(_DWORD *)(v9 + 140) )
      {
        ++v8;
        v10 = v6[1];
        if ( (byte_1C0221746 & 0x20) != 0 )
        {
          InetLogPacketDrop((_DWORD)v6, *(unsigned __int16 *)(a1 + 24), *((_DWORD *)v6 + 11), 0, 0, 4);
          v10 = v6[1];
        }
        if ( byte_1C02218C0 )
        {
          if ( v10 )
          {
            PktMonContext = InetGetPktMonContext(a1, v6[7]);
            if ( PktMonContext )
            {
              if ( (*(_DWORD *)(PktMonContext + 56) & 2) != 0 )
              {
                v12 = *(_WORD *)(a1 + 24);
                memset(v27, 0, sizeof(v27));
                if ( v12 != 2 || !v6[9] )
                {
                  BYTE8(v27[2]) = *((_BYTE *)v6 + 44);
                  v13 = v6[4];
                  LOWORD(v27[0]) = v12;
                  v14 = **(__int128 ***)(v13 + 16);
                  if ( v12 == 23 )
                  {
                    v15 = *v14;
                    v16 = (_OWORD *)v6[3];
                    *(_OWORD *)((char *)v27 + 8) = v15;
                    *(_OWORD *)((char *)&v27[1] + 8) = *v16;
                  }
                  else
                  {
                    DWORD2(v27[0]) = *(_DWORD *)v14;
                    DWORD2(v27[1]) = *(_DWORD *)v6[3];
                  }
                }
                if ( byte_1C02218C0 )
                {
                  v17 = InetToPktMonDropReason(4LL);
                  v20 = v27;
                  if ( v18 == 3 )
                    LODWORD(v20) = 0;
                  PktMonClientNblDrop(v19, v6[1], v18, (_DWORD)v20, 1, 1, v17, -536852732);
                }
              }
              InetReleasePktMonContext(a1, v6[7]);
            }
          }
        }
        v21 = *(_QWORD *)(v9 + 24);
        if ( v21 && (byte_1C0221743 & 8) != 0 )
          McTemplateK0ppq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_CLONE_DROPPED,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            v21,
            v9,
            0);
      }
      if ( !*a3 && (v5 != *((_DWORD *)v6 + 11) || v3 != v6[4]) )
        break;
      v6 = (__int64 *)*v6;
      if ( v6 == *a3 )
        goto LABEL_33;
    }
    *a3 = v6;
    if ( !v6[9] )
    {
      v6[9] = 1LL;
      if ( *(_WORD *)(a1 + 24) == 2 )
      {
        v22 = *((_DWORD *)v6 + 12);
        v23 = *(struct _NET_BUFFER **)(v6[1] + 8);
        CurrentMdlOffset = v23->CurrentMdlOffset;
        if ( CurrentMdlOffset < v22 )
        {
          NdisRetreatNetBufferDataStart(v23, v22, 0, NetioAllocateMdl);
        }
        else
        {
          v23->DataOffset -= v22;
          v23->DataLength += v22;
          v23->CurrentMdlOffset = CurrentMdlOffset - v22;
        }
      }
    }
  }
LABEL_33:
  result = *(_QWORD *)(a1 + 128);
  v26 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
  *(_DWORD *)(v26 + result + 8) += v8;
  return result;
}
