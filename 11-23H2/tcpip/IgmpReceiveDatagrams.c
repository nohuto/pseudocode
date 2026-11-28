/*
 * XREFs of IgmpReceiveDatagrams @ 0x1C01B36F0
 * Callers:
 *     <none>
 * Callees:
 *     IppInspectLocalDatagramsIn @ 0x1C001D694 (IppInspectLocalDatagramsIn.c)
 *     IppChecksumDatagram @ 0x1C005C748 (IppChecksumDatagram.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D4AE0 (memcmp.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C019A1CC (IppProcessMulticastDiscoveryQuery.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1C019A5B4 (IppProcessMulticastDiscoveryReport.c)
 */

void __fastcall IgmpReceiveDatagrams(__int64 a1)
{
  __int64 v1; // rbx
  char *v2; // r13
  __int64 v3; // rax
  struct _NET_BUFFER *v4; // rsi
  unsigned int DataLength; // edx
  __int64 v6; // r12
  unsigned __int8 *DataBuffer; // rdi
  int v8; // edx
  int v9; // eax
  int v10; // r8d
  __int64 v11; // rax
  unsigned __int8 v12; // r8
  unsigned int v13; // eax
  _WORD *v14; // rax
  _WORD *v15; // r8
  int v16; // r15d
  ULONG v17; // r14d
  int v18; // edx
  int v19; // edi
  int v20; // ebp
  int v21; // eax
  unsigned __int64 v22; // r12
  int v23; // ecx
  int v24; // eax
  int v25; // [rsp+48h] [rbp-80h]
  PVOID P; // [rsp+70h] [rbp-58h]
  __int64 v27; // [rsp+78h] [rbp-50h]
  __int64 Storage; // [rsp+80h] [rbp-48h] BYREF
  int v29; // [rsp+88h] [rbp-40h]

  if ( a1 )
  {
    v1 = a1;
    Storage = 0LL;
    v29 = 0;
    v2 = 0LL;
    P = 0LL;
    while ( 1 )
    {
      v3 = *(_QWORD *)(v1 + 8);
      v4 = *(struct _NET_BUFFER **)(v3 + 8);
      DataLength = v4->DataLength;
      if ( DataLength < 8 )
        goto LABEL_4;
      if ( IppChecksumDatagram((__int64)v4, DataLength, 0LL, 0LL, 0, 0, 0) != -1 )
      {
        *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741285;
        *(_DWORD *)(v1 + 296) = 12;
        goto LABEL_50;
      }
      v6 = *(_QWORD *)(*(_QWORD *)(v1 + 208) + 8LL);
      v27 = v6;
      DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v4, 8u, &Storage, 4u, 0);
      v8 = (*(_BYTE *)(v1 + 176) & 0x10) != 0 ? 0 : *(_DWORD *)(*(_QWORD *)(v1 + 216) + 24LL);
      v9 = IppInspectLocalDatagramsIn(
             0,
             *(_QWORD *)(v1 + 208),
             *(_QWORD *)(v1 + 24),
             *(_QWORD *)(*(_QWORD *)(v1 + 216) + 8LL),
             v8,
             *(_BYTE *)(v1 + 16) & 1,
             2,
             DataBuffer,
             *(_DWORD *)(v1 + 48),
             v25,
             qword_1C021D090,
             v1,
             *(_QWORD *)(v1 + 8));
      v10 = v9;
      if ( v9 < 1 )
        break;
      v11 = (unsigned int)(v9 - 1);
      if ( (unsigned int)v11 <= 1 )
      {
        LODWORD(v11) = HIDWORD(KeGetPcr()[1].LockArray);
        ++*(_DWORD *)(192 * v11 + qword_1C02198D8 + 176);
        *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1071513340;
        *(_DWORD *)(v1 + 296) = 9;
        if ( v10 == 2 )
        {
          *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741790;
          goto LABEL_15;
        }
      }
      else
      {
        *(_DWORD *)(v1 + 296) = 257;
      }
LABEL_50:
      v1 = *(_QWORD *)v1;
      if ( !v1 )
        return;
    }
    v12 = *DataBuffer;
    if ( ((*DataBuffer - 18) & 0xFB) == 0 )
    {
      if ( *((_DWORD *)DataBuffer + 1) == ***(_DWORD ***)(*(_QWORD *)(v1 + 208) + 16LL) )
      {
        if ( (*(_BYTE *)(v1 + 176) & 0x10) != 0 )
        {
          *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741285;
          *(_DWORD *)(v1 + 296) = 287;
        }
        else
        {
          *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = IppProcessMulticastDiscoveryReport(
                                                       v6,
                                                       (unsigned int)(v12 != 18) + 1,
                                                       (__int64)(DataBuffer + 4));
          if ( *(int *)(*(_QWORD *)(v1 + 8) + 140LL) < 0 )
            *(_DWORD *)(v1 + 296) = 284;
        }
      }
      else
      {
        *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741285;
        *(_DWORD *)(v1 + 296) = 6;
      }
      goto LABEL_50;
    }
    if ( v12 != 17 )
    {
      *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = 1073741862;
      *(_DWORD *)(v1 + 296) = 256;
      goto LABEL_50;
    }
    v13 = v4->DataLength;
    if ( v13 == 8 )
    {
      v23 = DataBuffer[1];
      v22 = (unsigned __int64)(DataBuffer + 4);
      v16 = 0;
      v2 = 0LL;
      v20 = 10000;
      if ( (_BYTE)v23 )
        v20 = 100 * v23;
      v19 = ((_BYTE)v23 != 0) + 1;
      goto LABEL_40;
    }
    if ( v13 >= 0xC )
    {
      if ( (*(_BYTE *)(v1 + 177) & 2) == 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741285;
        *(_DWORD *)(v1 + 296) = 286;
        goto LABEL_50;
      }
      v14 = NdisGetDataBuffer(v4, 0xCu, &Storage, 4u, 0);
      v15 = v14;
      v16 = (unsigned __int16)__ROR2__(v14[5], 8);
      v17 = 4 * v16 + 12;
      if ( v4->DataLength >= v17 )
      {
        v18 = *((unsigned __int8 *)v14 + 1);
        v19 = 3;
        if ( (v18 & 0x80u) != 0 )
          v18 = (*((_BYTE *)v14 + 1) & 0xF | 0x10) << (((*((_BYTE *)v14 + 1) >> 4) & 7) + 3);
        v20 = 100 * v18;
        v21 = v14[4] & 7;
        *(_DWORD *)(v6 + 784) = v21;
        if ( !v21 )
          v21 = 2;
        *(_DWORD *)(v6 + 784) = v21;
        v22 = (unsigned __int64)(v15 + 2);
        if ( v16 )
        {
          v2 = (char *)NdisGetDataBuffer(v4, v17, 0LL, 1u, 0);
          if ( !v2 )
          {
            P = (PVOID)ExAllocatePool2(64LL, v17, 1717711945LL);
            if ( !P )
            {
              if ( byte_1C0222703 < 0 )
                McTemplateK0z_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCPIP_MEMORY_FAILURES,
                  0LL,
                  L"IGMP source list (IPNG)");
              *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741670;
              *(_DWORD *)(v1 + 296) = 264;
              goto LABEL_50;
            }
            v2 = (char *)NdisGetDataBuffer(v4, v17, P, 1u, 0);
          }
          v2 += 12;
        }
LABEL_40:
        v24 = memcmp((const void *)v22, &in4addr_any, 4uLL);
        *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = IppProcessMulticastDiscoveryQuery(
                                                     v27,
                                                     v19,
                                                     v22 & -(__int64)(v24 != 0),
                                                     v16,
                                                     (__int64)v2,
                                                     v20);
        if ( P )
        {
          ExFreePoolWithTag(P, 0);
          P = 0LL;
        }
        if ( *(int *)(*(_QWORD *)(v1 + 8) + 140LL) >= 0 )
          goto LABEL_50;
LABEL_15:
        *(_DWORD *)(v1 + 296) = 11;
        goto LABEL_50;
      }
    }
    v3 = *(_QWORD *)(v1 + 8);
LABEL_4:
    *(_DWORD *)(v3 + 140) = -1073741285;
    *(_DWORD *)(v1 + 296) = 5;
    goto LABEL_50;
  }
}
