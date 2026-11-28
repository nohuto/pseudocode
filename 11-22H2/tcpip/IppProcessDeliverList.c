/*
 * XREFs of IppProcessDeliverList @ 0x1C0042BD0
 * Callers:
 *     IppReceiveHeaderBatch @ 0x1C00426D0 (IppReceiveHeaderBatch.c)
 * Callees:
 *     IppInspectLocalDatagramsIn @ 0x1C001D654 (IppInspectLocalDatagramsIn.c)
 *     IppDiscardReceivedPackets @ 0x1C0046600 (IppDiscardReceivedPackets.c)
 *     IppCreateClonePacketForRaw @ 0x1C0046BBC (IppCreateClonePacketForRaw.c)
 *     IppPopGenericList @ 0x1C0046FB0 (IppPopGenericList.c)
 *     IppDereferenceNlClient @ 0x1C004B4F0 (IppDereferenceNlClient.c)
 *     IppChecksumDatagram @ 0x1C005BFC8 (IppChecksumDatagram.c)
 *     IppComputeChecksumForLoopbackPacket @ 0x1C0087A38 (IppComputeChecksumForLoopbackPacket.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     IppInspectCloneDatagramsIn @ 0x1C00DD3CE (IppInspectCloneDatagramsIn.c)
 *     IppFillChecksumAtOffset @ 0x1C00DF374 (IppFillChecksumAtOffset.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x1C0141794 (McTemplateK0qq_EtwWriteTransfer.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C01772C0 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     IppDetachNlClientComplete @ 0x1C01985A0 (IppDetachNlClientComplete.c)
 */

__int64 __fastcall IppProcessDeliverList(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 result; // rax
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64); // rax
  _QWORD *v11; // rbx
  __int64 v12; // rdx
  void (__fastcall *v13)(__int128 *); // rax
  __int64 v14; // rbx
  __int64 v15; // r8
  __int64 v16; // rcx
  int v17; // r14d
  __int64 v18; // rcx
  __int64 v19; // r15
  int v20; // r14d
  int *v21; // rax
  _DWORD *v22; // r15
  int v23; // edx
  int v24; // ecx
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rdx
  int v28; // ecx
  int v29; // ecx
  __int64 v30; // rax
  unsigned __int8 *v31; // r11
  __int64 *v32; // r14
  int v33; // r10d
  __int64 v34; // rax
  __int64 v35; // rcx
  void (__fastcall *v36)(__int128 *); // rax
  _QWORD *v37; // rcx
  unsigned __int16 v38; // bx
  unsigned __int16 v39; // ax
  __int64 v40; // r9
  int v41; // [rsp+48h] [rbp-51h]
  __int64 v42; // [rsp+70h] [rbp-29h] BYREF
  __int64 *v43; // [rsp+78h] [rbp-21h]
  __int64 v44; // [rsp+80h] [rbp-19h] BYREF
  __int64 *v45; // [rsp+88h] [rbp-11h]
  __int128 v46; // [rsp+90h] [rbp-9h] BYREF
  __int64 v47; // [rsp+A0h] [rbp+7h]
  char v48; // [rsp+F8h] [rbp+5Fh]

  v48 = a2;
  result = 9 * (a2 + 7LL);
  v9 = a1 + 72 * (a2 + 7LL);
  if ( !*(_BYTE *)(v9 + 48) )
  {
    v10 = *(__int64 (__fastcall **)(__int64))(v9 + 8);
    if ( !v10 )
    {
      do
      {
        result = *(unsigned int *)(v9 + 52);
        if ( (result & 1) != 0 )
          goto LABEL_87;
      }
      while ( (_DWORD)result != _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 52), result + 2, result) );
      v10 = *(__int64 (__fastcall **)(__int64))(v9 + 8);
    }
    v11 = *(_QWORD **)(v9 + 56);
    v12 = *(_QWORD *)a3;
    v47 = 0LL;
    v46 = 0LL;
    if ( v10 )
    {
      result = v10(v12);
    }
    else if ( (*(_BYTE *)(v11[5] + 14LL) & 8) != 0 )
    {
      v44 = 0LL;
      v45 = &v44;
      v43 = &v42;
      v42 = 0LL;
      while ( 1 )
      {
        v30 = IppPopGenericList(a3, v12);
        v32 = (__int64 *)v30;
        if ( !v30 )
          break;
        if ( (*(_BYTE *)(v30 + 176) & 0x10) != 0 )
          v33 = (int)v31;
        else
          v33 = *(_DWORD *)(*(_QWORD *)(v30 + 216) + 24LL);
        v34 = IppInspectLocalDatagramsIn(
                *(_DWORD *)(*v11 + 24LL),
                *(_QWORD *)(v30 + 32),
                *(_QWORD *)(v30 + 24),
                *(_QWORD *)(*(_QWORD *)(v30 + 216) + 8LL),
                v33,
                *(_BYTE *)(v30 + 16) & 1,
                *(unsigned __int16 *)(v11[5] + 4LL),
                v31,
                *(_DWORD *)(v30 + 48),
                v41,
                *(_QWORD *)(v9 + 64),
                v30,
                *(_QWORD *)(v30 + 8));
        if ( (int)v34 < 1 )
        {
          *v43 = (__int64)v32;
          v43 = v32;
        }
        else
        {
          if ( (_DWORD)v34 == 1 )
          {
            LODWORD(v34) = HIDWORD(KeGetPcr()[1].LockArray);
            v12 = 192 * v34;
            ++*(_DWORD *)(192 * v34 + *(_QWORD *)(*v11 + 20232LL) + 176);
            *(_DWORD *)(v32[1] + 140) = -1071513340;
          }
          else if ( (_DWORD)v34 == 2 )
          {
            *(_DWORD *)(v32[1] + 140) = -1073741790;
          }
          *v45 = (__int64)v32;
          v45 = v32;
        }
      }
      v35 = v42;
      if ( v42 )
      {
        *(_QWORD *)&v46 = v11[4];
        v47 = v42;
        *((_QWORD *)&v46 + 1) = v31;
        v36 = *(void (__fastcall **)(__int128 *))(v11[5] + 16LL);
        if ( v36 )
        {
          v36(&v46);
          v35 = v42;
        }
      }
      if ( v44 )
      {
        **(_QWORD **)(a3 + 8) = v44;
        v35 = v42;
        *(_QWORD *)(a3 + 8) = v45;
      }
      if ( v35 )
      {
        **(_QWORD **)(a3 + 8) = v35;
        *(_QWORD *)(a3 + 8) = v43;
      }
      result = IppDereferenceNlClient(v11);
    }
    else
    {
      v46 = (unsigned __int64)v11[4];
      v47 = v12;
      v13 = *(void (__fastcall **)(__int128 *))(v11[5] + 16LL);
      if ( v13 )
        v13(&v46);
      result = (unsigned int)_InterlockedExchangeAdd(
                               (volatile signed __int32 *)(*v11 + 72LL * *(unsigned __int16 *)(v11[5] + 4LL) + 556),
                               0xFFFFFFFE);
      if ( (_DWORD)result == 3 )
        result = IppDetachNlClientComplete(v11);
    }
    goto LABEL_12;
  }
LABEL_87:
  v9 = 0LL;
  if ( (byte_1C0221743 & 1) != 0 )
    result = McTemplateK0qq_EtwWriteTransfer(
               &MICROSOFT_TCPIP_PROVIDER_Context,
               &TCPIP_PROTOCOL_HANDLER_NOT_FOUND,
               &MICROSOFT_TCPIP_PROVIDER,
               *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 4LL),
               a2);
  v37 = *(_QWORD **)a3;
  if ( *(_QWORD *)a3 )
  {
    do
    {
      result = v37[1];
      *(_DWORD *)(result + 140) = -1073741250;
      v37 = (_QWORD *)*v37;
    }
    while ( v37 );
  }
LABEL_12:
  while ( 1 )
  {
    v14 = *(_QWORD *)a3;
    if ( !*(_QWORD *)a3 )
      return result;
    v15 = 0LL;
    *(_QWORD *)a3 = *(_QWORD *)v14;
    *(_QWORD *)v14 = 0LL;
    if ( *(_QWORD *)(a3 + 8) == v14 )
      *(_QWORD *)(a3 + 8) = a3;
    v16 = *(_QWORD *)(v14 + 8);
    if ( v16 )
    {
      v17 = *(_DWORD *)(v16 + 140);
      if ( a4 )
      {
        if ( v17 == -1073741249 || v17 == -1071513340 || v17 == 1073741862 || v17 == -1073741790 || v17 == -1073741250 )
        {
          if ( v9 && (byte_1C0221743 & 8) != 0 )
          {
            McTemplateK0qqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCPIP_PROTOCOL_HANDLER_ERROR,
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
              *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 4LL),
              v48,
              *(_DWORD *)(v16 + 140));
            v15 = 0LL;
          }
          v18 = *(_QWORD *)(v14 + 288);
          if ( v18 )
          {
            **(_QWORD **)(a6 + 8) = v18;
            *(_QWORD *)(a6 + 8) = *(_QWORD *)(v14 + 288);
            *(_QWORD *)(v14 + 288) = 0LL;
          }
          LOBYTE(v15) = 1;
          result = IppCreateClonePacketForRaw(v14, a1, v15);
          v19 = result;
          if ( result )
          {
            switch ( v17 )
            {
              case -1073741249:
                *(_DWORD *)(result + 296) = 4;
LABEL_26:
                *(_DWORD *)(result + 300) = 0;
                goto LABEL_27;
              case -1071513340:
                *(_DWORD *)(result + 296) = 9;
                goto LABEL_26;
              case 1073741862:
                *(_DWORD *)(result + 296) = 256;
                goto LABEL_26;
              case -1073741790:
                *(_DWORD *)(result + 296) = 11;
                goto LABEL_26;
            }
            *(_DWORD *)(result + 296) = 3;
            if ( *(int **)(*(_QWORD *)(result + 192) + 40LL) != &Ipv6Global )
              goto LABEL_26;
            *(_DWORD *)(result + 300) = _byteswap_ulong(*(unsigned __int16 *)(result + 282));
LABEL_27:
            *(_DWORD *)(*(_QWORD *)(result + 8) + 140LL) = -1073741250;
            if ( *(_DWORD *)(result + 312) == *(_DWORD *)(result + 48) )
            {
              v20 = *(_DWORD *)(result + 44);
              if ( (v20 == 17 || v20 == 6) && (*(_BYTE *)(result + 178) & 8) != 0 )
              {
                v38 = 16;
                if ( v20 != 6 )
                  v38 = 6;
                IppFillChecksumAtOffset(0LL, v38, *(_QWORD *)(*(_QWORD *)(result + 8) + 8LL), 6LL);
                v39 = IppChecksumDatagram(
                        *(_QWORD *)(*(_QWORD *)(v19 + 8) + 8LL),
                        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v19 + 8) + 8LL) + 24LL),
                        **(_QWORD **)(*(_QWORD *)(v19 + 216) + 16LL),
                        (int)v19 + 224,
                        *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                        v20,
                        0);
                IppFillChecksumAtOffset(v39, v38, *(_QWORD *)(*(_QWORD *)(v19 + 8) + 8LL), v40);
                *(_BYTE *)(v19 + 178) &= ~8u;
              }
            }
            result = *(_QWORD *)(a4 + 8);
            *(_QWORD *)result = v19;
            *(_QWORD *)(a4 + 8) = v19;
          }
        }
        else
        {
          v26 = *(_QWORD *)(v14 + 288);
          if ( v26 )
          {
            IppInspectCloneDatagramsIn(v14, *(_QWORD *)(v26 + 8), 0LL, 6LL);
            IppComputeChecksumForLoopbackPacket(
              a1,
              *(unsigned int *)(*(_QWORD *)(v14 + 288) + 44LL),
              *(_QWORD *)(v14 + 288));
            **(_QWORD **)(a4 + 8) = *(_QWORD *)(v14 + 288);
            *(_QWORD *)(a4 + 8) = *(_QWORD *)(v14 + 288);
            v16 = *(_QWORD *)(v14 + 8);
          }
LABEL_46:
          *(_DWORD *)(v16 + 140) = 0;
          result = *(_QWORD *)(a6 + 8);
          *(_QWORD *)result = v14;
          *(_QWORD *)(a6 + 8) = v14;
        }
      }
      else
      {
        if ( (*(_BYTE *)(v14 + 176) & 4) != 0 )
          goto LABEL_46;
        if ( v17 >= 0 )
        {
          v22 = (_DWORD *)(v14 + 296);
          if ( *(_DWORD *)(v14 + 296) != 11 )
            goto LABEL_46;
          v21 = (int *)(v14 + 296);
LABEL_35:
          v23 = *v21;
          goto LABEL_36;
        }
        v21 = (int *)(v14 + 296);
        v22 = (_DWORD *)(v14 + 296);
        if ( v17 != -1071513340 )
          goto LABEL_35;
        *v21 = 9;
        v23 = 9;
LABEL_36:
        v24 = *(_DWORD *)(v14 + 44);
        if ( v24 == 17 )
        {
          v25 = 6;
        }
        else
        {
          v28 = v24 - 1;
          if ( !v28 )
            goto LABEL_63;
          v29 = v28 - 5;
          if ( v29 )
          {
            if ( v29 != 52 )
            {
              v25 = 0;
              goto LABEL_38;
            }
LABEL_63:
            v25 = 8;
            goto LABEL_38;
          }
          v25 = 5;
        }
LABEL_38:
        if ( (unsigned int)IppDiscardReceivedPackets(a1, v23, v14, 0, 0LL, v25, -536854220) )
        {
          if ( *v22 == 256 )
            *(_DWORD *)(*(_QWORD *)(v14 + 8) + 140LL) = 0;
          result = *(_QWORD *)(a6 + 8);
          *(_QWORD *)result = v14;
          *(_QWORD *)(a6 + 8) = v14;
        }
        else
        {
          result = *(_QWORD *)(a5 + 8);
          *(_QWORD *)result = v14;
          *(_QWORD *)(a5 + 8) = v14;
        }
      }
    }
    else
    {
      v27 = *(_QWORD *)(v14 + 288);
      if ( v27 )
      {
        IppInspectCloneDatagramsIn(v14, *(_QWORD *)(v27 + 8), 0LL, 6LL);
        IppComputeChecksumForLoopbackPacket(
          a1,
          *(unsigned int *)(*(_QWORD *)(v14 + 288) + 44LL),
          *(_QWORD *)(v14 + 288));
        **(_QWORD **)(a4 + 8) = *(_QWORD *)(v14 + 288);
        *(_QWORD *)(a4 + 8) = *(_QWORD *)(v14 + 288);
        *(_QWORD *)(v14 + 288) = 0LL;
      }
      result = *(_QWORD *)(a6 + 8);
      *(_QWORD *)result = v14;
      *(_QWORD *)(a6 + 8) = v14;
    }
  }
}
