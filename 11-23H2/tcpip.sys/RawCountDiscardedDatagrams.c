/*
 * XREFs of RawCountDiscardedDatagrams
 * Callers:
 *     RawNlClientReceiveDatagrams
 * Callees:
 *     __security_check_cookie
 *     InetGetPktMonContext
 *     InetLogPacketDrop
 *     InetReleasePktMonContext
 *     InetToPktMonDropReason
 *     McTemplateK0ppq_EtwWriteTransfer
 *     PktMonClientNblDrop
 */

__int64 __fastcall RawCountDiscardedDatagrams(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // r15
  int v5; // r12d
  __int64 v6; // rbx
  int v8; // ebp
  __int64 v9; // rdi
  __int64 v10; // rcx
  volatile signed __int32 *PktMonContext; // rax
  __int16 v12; // dx
  __int64 v13; // rax
  __int128 *v14; // rax
  __int128 v15; // xmm0
  _OWORD *v16; // rax
  int v17; // eax
  int v18; // r8d
  __int64 v19; // r10
  _OWORD *v20; // r9
  ULONG v21; // edx
  _NET_BUFFER *v22; // rcx
  ULONG CurrentMdlOffset; // eax
  __int64 result; // rax
  unsigned __int64 v25; // rcx
  _OWORD v26[3]; // [rsp+40h] [rbp-78h] BYREF

  v3 = *(_QWORD *)(a2 + 32);
  v5 = *(_DWORD *)(a2 + 44);
  v6 = a2;
  v8 = 0;
  if ( a2 != *a3 )
  {
    while ( 1 )
    {
      v9 = *(_QWORD *)(v6 + 8);
      if ( v9 && *(_DWORD *)(v9 + 140) )
      {
        ++v8;
        v10 = *(_QWORD *)(v6 + 8);
        if ( (unk_1C0222706 & 0x20) != 0 )
        {
          InetLogPacketDrop(v6, *(_WORD *)(a1 + 24), *(_DWORD *)(v6 + 44), 0, 0, 4);
          v10 = *(_QWORD *)(v6 + 8);
        }
        if ( byte_1C0222880 )
        {
          if ( v10 )
          {
            PktMonContext = InetGetPktMonContext(a1, *(_QWORD *)(v6 + 56));
            if ( PktMonContext )
            {
              if ( (PktMonContext[14] & 2) != 0 )
              {
                v12 = *(_WORD *)(a1 + 24);
                memset(v26, 0, sizeof(v26));
                if ( v12 != 2 || !*(_QWORD *)(v6 + 72) )
                {
                  BYTE8(v26[2]) = *(_BYTE *)(v6 + 44);
                  v13 = *(_QWORD *)(v6 + 32);
                  LOWORD(v26[0]) = v12;
                  v14 = **(__int128 ***)(v13 + 16);
                  if ( v12 == 23 )
                  {
                    v15 = *v14;
                    v16 = *(_OWORD **)(v6 + 24);
                    *(_OWORD *)((char *)v26 + 8) = v15;
                    *(_OWORD *)((char *)&v26[1] + 8) = *v16;
                  }
                  else
                  {
                    DWORD2(v26[0]) = *(_DWORD *)v14;
                    DWORD2(v26[1]) = **(_DWORD **)(v6 + 24);
                  }
                }
                if ( byte_1C0222880 )
                {
                  v17 = InetToPktMonDropReason(4);
                  v20 = v26;
                  if ( v18 == 3 )
                  {
                    v20 = 0LL;
                  }
                  PktMonClientNblDrop(v19, *(_QWORD *)(v6 + 8), v18, (__int64)v20, 1, 1, v17, -536852732);
                }
              }
              InetReleasePktMonContext(a1, *(void **)(v6 + 56));
            }
          }
        }
        if ( *(_QWORD *)(v9 + 24) && (unk_1C0222703 & 8) != 0 )
        {
          McTemplateK0ppq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_CLONE_DROPPED,
            &MICROSOFT_TCPIP_PROVIDER);
        }
      }
      if ( !*a3 && (v5 != *(_DWORD *)(v6 + 44) || v3 != *(_QWORD *)(v6 + 32)) )
      {
        break;
      }
      v6 = *(_QWORD *)v6;
      if ( v6 == *a3 )
      {
        goto LABEL_33;
      }
    }
    *a3 = v6;
    if ( !*(_QWORD *)(v6 + 72) )
    {
      *(_QWORD *)(v6 + 72) = 1LL;
      if ( *(_WORD *)(a1 + 24) == 2 )
      {
        v21 = *(_DWORD *)(v6 + 48);
        v22 = *(_NET_BUFFER **)(*(_QWORD *)(v6 + 8) + 8LL);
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
  }
LABEL_33:
  result = *(_QWORD *)(a1 + 128);
  v25 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
  *(_DWORD *)(v25 + result + 8) += v8;
  return result;
}
