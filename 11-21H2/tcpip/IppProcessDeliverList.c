/*
 * XREFs of IppProcessDeliverList @ 0x1C0035F50
 * Callers:
 *     IppReceiveHeaderBatch @ 0x1C0035A50 (IppReceiveHeaderBatch.c)
 * Callees:
 *     IppInspectLocalDatagramsIn @ 0x1C0009550 (IppInspectLocalDatagramsIn.c)
 *     IppDiscardReceivedPackets @ 0x1C0039AC0 (IppDiscardReceivedPackets.c)
 *     IppCreateClonePacketForRaw @ 0x1C0039E1C (IppCreateClonePacketForRaw.c)
 *     IppPopGenericList @ 0x1C0040068 (IppPopGenericList.c)
 *     IppComputeChecksumForLoopbackPacket @ 0x1C004160C (IppComputeChecksumForLoopbackPacket.c)
 *     IppChecksumDatagram @ 0x1C0046D88 (IppChecksumDatagram.c)
 *     IppDereferenceNlClient @ 0x1C006F7A0 (IppDereferenceNlClient.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x1C0135770 (McTemplateK0qq_EtwWriteTransfer.c)
 *     IppInspectCloneDatagramsIn @ 0x1C014BCEC (IppInspectCloneDatagramsIn.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0169398 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     IppFillChecksumAtOffset @ 0x1C017A244 (IppFillChecksumAtOffset.c)
 *     IppDetachNlClientComplete @ 0x1C018B230 (IppDetachNlClientComplete.c)
 */

__int64 __fastcall IppProcessDeliverList(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 result; // rax
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64); // rax
  unsigned __int64 *v11; // rbx
  __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  void (__fastcall *v14)(__int128 *); // rax
  __int64 v15; // r8
  __int64 v16; // rbx
  __int64 v17; // rcx
  int v18; // r14d
  __int64 v19; // rdx
  int v20; // edx
  int v21; // ecx
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // r15
  int v25; // r14d
  __int64 v26; // rdx
  int v27; // ecx
  int v28; // ecx
  __int64 v29; // rax
  __int64 *v30; // r14
  __int64 v31; // r9
  int v32; // r10d
  __int64 v33; // rax
  __int64 v34; // rcx
  void (__fastcall *v35)(__int128 *); // rax
  _QWORD *v36; // rcx
  unsigned __int16 v37; // bx
  unsigned __int16 v38; // ax
  int v39; // [rsp+48h] [rbp-51h]
  __int64 v40; // [rsp+70h] [rbp-29h] BYREF
  __int64 *v41; // [rsp+78h] [rbp-21h]
  __int64 v42; // [rsp+80h] [rbp-19h] BYREF
  __int64 *v43; // [rsp+88h] [rbp-11h]
  __int128 v44; // [rsp+90h] [rbp-9h] BYREF
  __int64 v45; // [rsp+A0h] [rbp+7h]
  char v46; // [rsp+F8h] [rbp+5Fh]

  v46 = a2;
  result = 9 * (a2 + 7LL);
  v9 = a1 + 72 * (a2 + 7LL);
  if ( *(_BYTE *)(v9 + 48) )
  {
LABEL_94:
    v9 = 0LL;
    if ( (byte_1C0219083 & 1) != 0 )
    {
      result = McTemplateK0qq_EtwWriteTransfer(
                 &MICROSOFT_TCPIP_PROVIDER_Context,
                 &TCPIP_PROTOCOL_HANDLER_NOT_FOUND,
                 &MICROSOFT_TCPIP_PROVIDER,
                 *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 4LL),
                 a2);
      LOBYTE(a2) = v46;
    }
    v36 = *(_QWORD **)a3;
    if ( *(_QWORD *)a3 )
    {
      do
      {
        result = v36[1];
        *(_DWORD *)(result + 140) = -1073741250;
        v36 = (_QWORD *)*v36;
      }
      while ( v36 );
    }
    goto LABEL_13;
  }
  v10 = *(__int64 (__fastcall **)(__int64))(v9 + 8);
  if ( !v10 )
  {
    while ( 1 )
    {
      result = *(unsigned int *)(v9 + 52);
      if ( (result & 1) != 0 )
        goto LABEL_94;
      if ( (_DWORD)result == _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 52), result + 2, result) )
      {
        v10 = *(__int64 (__fastcall **)(__int64))(v9 + 8);
        break;
      }
    }
  }
  v11 = *(unsigned __int64 **)(v9 + 56);
  v12 = *(_QWORD *)a3;
  v45 = 0LL;
  v44 = 0LL;
  if ( v10 )
  {
    result = v10(v12);
  }
  else if ( (*(_BYTE *)(v11[5] + 14) & 8) != 0 )
  {
    v42 = 0LL;
    v43 = &v42;
    v41 = &v40;
    v40 = 0LL;
    while ( 1 )
    {
      v29 = IppPopGenericList(a3, v12);
      v30 = (__int64 *)v29;
      if ( !v29 )
        break;
      v31 = *(_QWORD *)(v29 + 216);
      if ( (*(_BYTE *)(v29 + 176) & 0x10) != 0 )
        v32 = 0;
      else
        v32 = *(_DWORD *)(v31 + 24);
      v33 = IppInspectLocalDatagramsIn(
              *(_DWORD *)(*v11 + 24),
              *(_QWORD *)(v29 + 32),
              *(_QWORD *)(v29 + 24),
              *(_QWORD *)(v31 + 8),
              v32,
              *(_BYTE *)(v29 + 16) & 1,
              *(unsigned __int16 *)(v11[5] + 4),
              0LL,
              *(_DWORD *)(v29 + 48),
              v39,
              *(_QWORD *)(v9 + 64),
              v29,
              *(_QWORD *)(v29 + 8));
      if ( (int)v33 < 1 )
      {
        *v41 = (__int64)v30;
        v41 = v30;
      }
      else
      {
        if ( (_DWORD)v33 == 1 )
        {
          LODWORD(v33) = HIDWORD(KeGetPcr()[1].LockArray);
          v12 = 192 * v33;
          ++*(_DWORD *)(192 * v33 + *(_QWORD *)(*v11 + 20232) + 176);
          *(_DWORD *)(v30[1] + 140) = -1071513340;
        }
        else if ( (_DWORD)v33 == 2 )
        {
          *(_DWORD *)(v30[1] + 140) = -1073741790;
        }
        *v43 = (__int64)v30;
        v43 = v30;
      }
    }
    v34 = v40;
    if ( v40 )
    {
      v44 = v11[4];
      v45 = v40;
      v35 = *(void (__fastcall **)(__int128 *))(v11[5] + 16);
      if ( v35 )
      {
        v35(&v44);
        v34 = v40;
      }
    }
    if ( v42 )
    {
      **(_QWORD **)(a3 + 8) = v42;
      v34 = v40;
      *(_QWORD *)(a3 + 8) = v43;
    }
    if ( v34 )
    {
      **(_QWORD **)(a3 + 8) = v34;
      *(_QWORD *)(a3 + 8) = v41;
    }
    result = IppDereferenceNlClient(v11);
  }
  else
  {
    v44 = v11[4];
    v45 = v12;
    v13 = v11[5];
    v14 = *(void (__fastcall **)(__int128 *))(v13 + 16);
    if ( v14 )
    {
      v14(&v44);
      v13 = v11[5];
    }
    result = (unsigned int)_InterlockedExchangeAdd(
                             (volatile signed __int32 *)(*v11 + 72LL * *(unsigned __int16 *)(v13 + 4) + 556),
                             0xFFFFFFFE);
    if ( (_DWORD)result == 3 )
      result = IppDetachNlClientComplete(v11);
  }
  LOBYTE(a2) = v46;
LABEL_13:
  v15 = 6LL;
  while ( 1 )
  {
    v16 = *(_QWORD *)a3;
    if ( !*(_QWORD *)a3 )
      return result;
    *(_QWORD *)a3 = *(_QWORD *)v16;
    *(_QWORD *)v16 = 0LL;
    if ( *(_QWORD *)(a3 + 8) == v16 )
      *(_QWORD *)(a3 + 8) = a3;
    v17 = *(_QWORD *)(v16 + 8);
    if ( v17 )
    {
      v18 = *(_DWORD *)(v17 + 140);
      if ( a4 )
      {
        if ( v18 >= -1071513339 )
        {
          if ( v18 < 1073741862 )
            goto LABEL_21;
LABEL_57:
          if ( v18 != 1073741862 )
          {
LABEL_21:
            v19 = *(_QWORD *)(v16 + 288);
            if ( v19 )
            {
              IppInspectCloneDatagramsIn(v16, *(_QWORD *)(v19 + 8), 6LL);
              IppComputeChecksumForLoopbackPacket(
                a1,
                *(unsigned int *)(*(_QWORD *)(v16 + 288) + 44LL),
                *(_QWORD *)(v16 + 288));
              v15 = 6LL;
              **(_QWORD **)(a4 + 8) = *(_QWORD *)(v16 + 288);
              *(_QWORD *)(a4 + 8) = *(_QWORD *)(v16 + 288);
            }
            v17 = *(_QWORD *)(v16 + 8);
            goto LABEL_24;
          }
          goto LABEL_37;
        }
        if ( v18 != -1073741790 )
        {
          if ( v18 <= -1073741251 )
            goto LABEL_21;
          if ( v18 > -1073741249 && v18 != -1071513340 )
            goto LABEL_57;
        }
LABEL_37:
        if ( v9 && (byte_1C0219083 & 8) != 0 )
          McTemplateK0qqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_PROTOCOL_HANDLER_ERROR,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 4LL),
            a2,
            *(_DWORD *)(v17 + 140));
        v23 = *(_QWORD *)(v16 + 288);
        if ( v23 )
        {
          **(_QWORD **)(a6 + 8) = v23;
          *(_QWORD *)(a6 + 8) = *(_QWORD *)(v16 + 288);
          *(_QWORD *)(v16 + 288) = 0LL;
        }
        LOBYTE(v15) = 1;
        result = IppCreateClonePacketForRaw(v16, a1, v15);
        LOBYTE(a2) = v46;
        v24 = result;
        v15 = 6LL;
        if ( result )
        {
          switch ( v18 )
          {
            case -1073741249:
              *(_DWORD *)(result + 296) = 4;
              break;
            case -1071513340:
              *(_DWORD *)(result + 296) = 9;
              break;
            case 1073741862:
              *(_DWORD *)(result + 296) = 256;
              break;
            case -1073741790:
              *(_DWORD *)(result + 296) = 11;
              break;
            default:
              *(_DWORD *)(result + 296) = 3;
              if ( *(int **)(*(_QWORD *)(result + 192) + 40LL) == &Ipv6Global )
              {
                *(_DWORD *)(result + 300) = _byteswap_ulong(*(unsigned __int16 *)(result + 282));
                goto LABEL_46;
              }
              break;
          }
          *(_DWORD *)(result + 300) = 0;
LABEL_46:
          *(_DWORD *)(*(_QWORD *)(result + 8) + 140LL) = -1073741250;
          if ( *(_DWORD *)(result + 312) == *(_DWORD *)(result + 48) )
          {
            v25 = *(_DWORD *)(result + 44);
            if ( (v25 == 17 || v25 == 6) && (*(_BYTE *)(result + 178) & 8) != 0 )
            {
              v37 = 16;
              if ( v25 != 6 )
                v37 = 6;
              IppFillChecksumAtOffset(0LL, v37, *(_QWORD *)(*(_QWORD *)(result + 8) + 8LL));
              v38 = IppChecksumDatagram(
                      *(_QWORD *)(*(_QWORD *)(v24 + 8) + 8LL),
                      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v24 + 8) + 8LL) + 24LL),
                      **(_QWORD **)(*(_QWORD *)(v24 + 216) + 16LL),
                      (int)v24 + 224,
                      *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                      v25,
                      0);
              IppFillChecksumAtOffset(v38, v37, *(_QWORD *)(*(_QWORD *)(v24 + 8) + 8LL));
              *(_BYTE *)(v24 + 178) &= ~8u;
            }
          }
          LOBYTE(a2) = v46;
          result = *(_QWORD *)(a4 + 8);
          *(_QWORD *)result = v24;
          *(_QWORD *)(a4 + 8) = v24;
          goto LABEL_13;
        }
      }
      else
      {
        if ( (*(_BYTE *)(v16 + 176) & 4) == 0 )
        {
          if ( v18 < 0 )
          {
            if ( v18 == -1071513340 )
            {
              *(_DWORD *)(v16 + 296) = 9;
              v20 = 9;
            }
            else
            {
LABEL_29:
              v20 = *(_DWORD *)(v16 + 296);
            }
            v21 = *(_DWORD *)(v16 + 44);
            if ( v21 == 17 )
            {
              v22 = 6;
              goto LABEL_32;
            }
            v27 = v21 - 1;
            if ( !v27 )
              goto LABEL_72;
            v28 = v27 - 5;
            if ( !v28 )
            {
              v22 = 5;
              goto LABEL_32;
            }
            if ( v28 != 52 )
              v22 = 0;
            else
LABEL_72:
              v22 = 8;
LABEL_32:
            if ( (unsigned int)IppDiscardReceivedPackets(a1, v20, v16, 0, 0LL, v22, -536854220) )
            {
              if ( *(_DWORD *)(v16 + 296) == 256 )
                *(_DWORD *)(*(_QWORD *)(v16 + 8) + 140LL) = 0;
              result = *(_QWORD *)(a6 + 8);
              LOBYTE(a2) = v46;
              *(_QWORD *)result = v16;
              *(_QWORD *)(a6 + 8) = v16;
            }
            else
            {
              LOBYTE(a2) = v46;
              result = *(_QWORD *)(a5 + 8);
              *(_QWORD *)result = v16;
              *(_QWORD *)(a5 + 8) = v16;
            }
            goto LABEL_13;
          }
          if ( *(_DWORD *)(v16 + 296) == 11 )
            goto LABEL_29;
        }
LABEL_24:
        LOBYTE(a2) = v46;
        *(_DWORD *)(v17 + 140) = 0;
        result = *(_QWORD *)(a6 + 8);
        *(_QWORD *)result = v16;
        *(_QWORD *)(a6 + 8) = v16;
      }
    }
    else
    {
      v26 = *(_QWORD *)(v16 + 288);
      if ( v26 )
      {
        IppInspectCloneDatagramsIn(v16, *(_QWORD *)(v26 + 8), 6LL);
        IppComputeChecksumForLoopbackPacket(
          a1,
          *(unsigned int *)(*(_QWORD *)(v16 + 288) + 44LL),
          *(_QWORD *)(v16 + 288));
        v15 = 6LL;
        **(_QWORD **)(a4 + 8) = *(_QWORD *)(v16 + 288);
        *(_QWORD *)(a4 + 8) = *(_QWORD *)(v16 + 288);
        *(_QWORD *)(v16 + 288) = 0LL;
      }
      result = *(_QWORD *)(a6 + 8);
      LOBYTE(a2) = v46;
      *(_QWORD *)result = v16;
      *(_QWORD *)(a6 + 8) = v16;
    }
  }
}
