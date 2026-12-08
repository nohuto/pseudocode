/*
 * XREFs of IppProcessDeliverList
 * Callers:
 *     IppReceiveHeaderBatch
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IppChecksumDatagram
 *     IppComputeChecksumForLoopbackPacket
 *     IppCreateClonePacketForRaw
 *     IppDereferenceNlClient
 *     IppDetachNlClientComplete
 *     IppDiscardReceivedPackets
 *     IppFillChecksumAtOffset
 *     IppInspectCloneDatagramsIn
 *     IppInspectLocalDatagramsIn
 *     IppPopGenericList
 *     McTemplateK0qq_EtwWriteTransfer
 *     McTemplateK0qqq_EtwWriteTransfer
 */

void __fastcall IppProcessDeliverList(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v8; // rdi
  void (__fastcall *v9)(_QWORD *); // rax
  signed __int32 v10; // eax
  PIO_WORKITEM *v11; // rbx
  _QWORD *v12; // rdx
  void (__fastcall *v13)(__int128 *); // rax
  __int64 v14; // rbx
  __int64 v15; // rcx
  int v16; // r14d
  __int64 v17; // rcx
  _QWORD *ClonePacketForRaw; // rax
  _QWORD *v19; // r15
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
  _QWORD *v30; // rax
  unsigned __int8 *v31; // r11
  _QWORD *v32; // r14
  int v33; // r10d
  __int64 v34; // rax
  _QWORD *v35; // rcx
  void (__fastcall *v36)(__int128 *); // rax
  _QWORD *v37; // rcx
  unsigned __int16 v38; // bx
  __int16 v39; // ax
  __int64 v40; // [rsp+20h] [rbp-79h]
  int v41; // [rsp+48h] [rbp-51h]
  _QWORD *v42; // [rsp+70h] [rbp-29h] BYREF
  _QWORD *v43; // [rsp+78h] [rbp-21h]
  __int64 v44; // [rsp+80h] [rbp-19h] BYREF
  __int64 *v45; // [rsp+88h] [rbp-11h]
  __int128 v46; // [rsp+90h] [rbp-9h] BYREF
  _QWORD *v47; // [rsp+A0h] [rbp+7h]
  char v48; // [rsp+F8h] [rbp+5Fh]

  v48 = a2;
  v8 = a1 + 72 * (a2 + 7LL);
  if ( !*(_BYTE *)(v8 + 48) )
  {
    v9 = *(void (__fastcall **)(_QWORD *))(v8 + 8);
    if ( !v9 )
    {
      do
      {
        v10 = *(_DWORD *)(v8 + 52);
        if ( (v10 & 1) != 0 )
        {
          goto LABEL_87;
        }
      }
      while ( v10 != _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 52), v10 + 2, v10) );
      v9 = *(void (__fastcall **)(_QWORD *))(v8 + 8);
    }
    v11 = *(PIO_WORKITEM **)(v8 + 56);
    v12 = *(_QWORD **)a3;
    v47 = 0LL;
    v46 = 0LL;
    if ( v9 )
    {
      v9(v12);
    }
    else if ( (*((_BYTE *)v11[5] + 14) & 8) != 0 )
    {
      v44 = 0LL;
      v45 = &v44;
      v43 = &v42;
      v42 = 0LL;
      while ( 1 )
      {
        v30 = IppPopGenericList(a3);
        v32 = v30;
        if ( !v30 )
        {
          break;
        }
        if ( (v30[22] & 0x10) != 0 )
        {
          v33 = (int)v31;
        }
        else
        {
          v33 = *(_DWORD *)(v30[27] + 24LL);
        }
        v34 = IppInspectLocalDatagramsIn(
                *((_DWORD *)*v11 + 6),
                v30[4],
                (void *)v30[3],
                *(int ***)(v30[27] + 8LL),
                v33,
                v30[2] & 1,
                *((unsigned __int16 *)v11[5] + 2),
                v31,
                *((_DWORD *)v30 + 12),
                v41,
                *(KSPIN_LOCK **)(v8 + 64),
                (__int64)v30,
                (NET_BUFFER_LIST *)v30[1]);
        if ( (int)v34 < 1 )
        {
          *v43 = v32;
          v43 = v32;
        }
        else
        {
          if ( (_DWORD)v34 == 1 )
          {
            LODWORD(v34) = HIDWORD(KeGetPcr()[1].LockArray);
            ++*(_DWORD *)(192 * v34 + *((_QWORD *)*v11 + 2529) + 176);
            *(_DWORD *)(v32[1] + 140LL) = -1071513340;
          }
          else if ( (_DWORD)v34 == 2 )
          {
            *(_DWORD *)(v32[1] + 140LL) = -1073741790;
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
        v36 = (void (__fastcall *)(__int128 *))*((_QWORD *)v11[5] + 2);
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
      IppDereferenceNlClient((__int64)v11);
    }
    else
    {
      v46 = (unsigned __int64)v11[4];
      v47 = v12;
      v13 = (void (__fastcall *)(__int128 *))*((_QWORD *)v11[5] + 2);
      if ( v13 )
      {
        v13(&v46);
      }
      if ( _InterlockedExchangeAdd(
             (volatile signed __int32 *)*v11 + 18 * *((unsigned __int16 *)v11[5] + 2) + 139,
             0xFFFFFFFE) == 3 )
      {
        IppDetachNlClientComplete(v11);
      }
    }
    goto LABEL_12;
  }
LABEL_87:
  v8 = 0LL;
  if ( (unk_1C0222703 & 1) != 0 )
  {
    LODWORD(v40) = a2;
    McTemplateK0qq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_PROTOCOL_HANDLER_NOT_FOUND,
      &MICROSOFT_TCPIP_PROVIDER,
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 4LL),
      v40);
  }
  v37 = *(_QWORD **)a3;
  if ( *(_QWORD *)a3 )
  {
    do
    {
      *(_DWORD *)(v37[1] + 140LL) = -1073741250;
      v37 = (_QWORD *)*v37;
    }
    while ( v37 );
  }
LABEL_12:
  while ( 1 )
  {
    v14 = *(_QWORD *)a3;
    if ( !*(_QWORD *)a3 )
    {
      break;
    }
    *(_QWORD *)a3 = *(_QWORD *)v14;
    *(_QWORD *)v14 = 0LL;
    if ( *(_QWORD *)(a3 + 8) == v14 )
    {
      *(_QWORD *)(a3 + 8) = a3;
    }
    v15 = *(_QWORD *)(v14 + 8);
    if ( v15 )
    {
      v16 = *(_DWORD *)(v15 + 140);
      if ( a4 )
      {
        if ( v16 == -1073741249 || v16 == -1071513340 || v16 == 1073741862 || v16 == -1073741790 || v16 == -1073741250 )
        {
          if ( v8 && (unk_1C0222703 & 8) != 0 )
          {
            McTemplateK0qqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_PROTOCOL_HANDLER_ERROR,
              &MICROSOFT_TCPIP_PROVIDER,
              *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 4LL),
              v48,
              *(_DWORD *)(v15 + 140));
          }
          v17 = *(_QWORD *)(v14 + 288);
          if ( v17 )
          {
            **(_QWORD **)(a6 + 8) = v17;
            *(_QWORD *)(a6 + 8) = *(_QWORD *)(v14 + 288);
            *(_QWORD *)(v14 + 288) = 0LL;
          }
          ClonePacketForRaw = IppCreateClonePacketForRaw(v14, a1, 1);
          v19 = ClonePacketForRaw;
          if ( ClonePacketForRaw )
          {
            switch ( v16 )
            {
              case -1073741249:
                *((_DWORD *)ClonePacketForRaw + 74) = 4;
LABEL_26:
                *((_DWORD *)ClonePacketForRaw + 75) = 0;
                goto LABEL_27;
              case -1071513340:
                *((_DWORD *)ClonePacketForRaw + 74) = 9;
                goto LABEL_26;
              case 1073741862:
                *((_DWORD *)ClonePacketForRaw + 74) = 256;
                goto LABEL_26;
              case -1073741790:
                *((_DWORD *)ClonePacketForRaw + 74) = 11;
                goto LABEL_26;
            }
            *((_DWORD *)ClonePacketForRaw + 74) = 3;
            if ( *(int **)(ClonePacketForRaw[24] + 40LL) != &Ipv6Global )
            {
              goto LABEL_26;
            }
            *((_DWORD *)ClonePacketForRaw + 75) = _byteswap_ulong(*((unsigned __int16 *)ClonePacketForRaw + 141));
LABEL_27:
            *(_DWORD *)(ClonePacketForRaw[1] + 140LL) = -1073741250;
            if ( *((_DWORD *)ClonePacketForRaw + 78) == *((_DWORD *)ClonePacketForRaw + 12) )
            {
              v20 = *((_DWORD *)ClonePacketForRaw + 11);
              if ( (v20 == 17 || v20 == 6) && (*((_BYTE *)ClonePacketForRaw + 178) & 8) != 0 )
              {
                v38 = 16;
                if ( v20 != 6 )
                {
                  v38 = 6;
                }
                IppFillChecksumAtOffset(0, v38, *(_QWORD *)(ClonePacketForRaw[1] + 8LL));
                v39 = IppChecksumDatagram(
                        *(_QWORD *)(v19[1] + 8LL),
                        *(_DWORD *)(*(_QWORD *)(v19[1] + 8LL) + 24LL),
                        **(_QWORD **)(v19[27] + 16LL),
                        (__int64)(v19 + 28),
                        *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                        v20,
                        0);
                IppFillChecksumAtOffset(v39, v38, *(_QWORD *)(v19[1] + 8LL));
                *((_BYTE *)v19 + 178) &= ~8u;
              }
            }
            **(_QWORD **)(a4 + 8) = v19;
            *(_QWORD *)(a4 + 8) = v19;
          }
        }
        else
        {
          v26 = *(_QWORD *)(v14 + 288);
          if ( v26 )
          {
            IppInspectCloneDatagramsIn(v14, *(_QWORD *)(v26 + 8));
            IppComputeChecksumForLoopbackPacket(a1, *(_DWORD *)(*(_QWORD *)(v14 + 288) + 44LL), *(_QWORD *)(v14 + 288));
            **(_QWORD **)(a4 + 8) = *(_QWORD *)(v14 + 288);
            *(_QWORD *)(a4 + 8) = *(_QWORD *)(v14 + 288);
            v15 = *(_QWORD *)(v14 + 8);
          }
LABEL_46:
          *(_DWORD *)(v15 + 140) = 0;
          **(_QWORD **)(a6 + 8) = v14;
          *(_QWORD *)(a6 + 8) = v14;
        }
      }
      else
      {
        if ( (*(_BYTE *)(v14 + 176) & 4) != 0 )
        {
          goto LABEL_46;
        }
        if ( v16 >= 0 )
        {
          v22 = (_DWORD *)(v14 + 296);
          if ( *(_DWORD *)(v14 + 296) != 11 )
          {
            goto LABEL_46;
          }
          v21 = (int *)(v14 + 296);
LABEL_35:
          v23 = *v21;
          goto LABEL_36;
        }
        v21 = (int *)(v14 + 296);
        v22 = (_DWORD *)(v14 + 296);
        if ( v16 != -1071513340 )
        {
          goto LABEL_35;
        }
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
          {
            goto LABEL_63;
          }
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
        if ( (unsigned int)IppDiscardReceivedPackets(a1, v23, v14, 0LL, 0LL, v25, -536854220) )
        {
          if ( *v22 == 256 )
          {
            *(_DWORD *)(*(_QWORD *)(v14 + 8) + 140LL) = 0;
          }
          **(_QWORD **)(a6 + 8) = v14;
          *(_QWORD *)(a6 + 8) = v14;
        }
        else
        {
          **(_QWORD **)(a5 + 8) = v14;
          *(_QWORD *)(a5 + 8) = v14;
        }
      }
    }
    else
    {
      v27 = *(_QWORD *)(v14 + 288);
      if ( v27 )
      {
        IppInspectCloneDatagramsIn(v14, *(_QWORD *)(v27 + 8));
        IppComputeChecksumForLoopbackPacket(a1, *(_DWORD *)(*(_QWORD *)(v14 + 288) + 44LL), *(_QWORD *)(v14 + 288));
        **(_QWORD **)(a4 + 8) = *(_QWORD *)(v14 + 288);
        *(_QWORD *)(a4 + 8) = *(_QWORD *)(v14 + 288);
        *(_QWORD *)(v14 + 288) = 0LL;
      }
      **(_QWORD **)(a6 + 8) = v14;
      *(_QWORD *)(a6 + 8) = v14;
    }
  }
}
