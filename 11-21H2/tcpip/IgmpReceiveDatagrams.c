/*
 * XREFs of IgmpReceiveDatagrams @ 0x1C01A61D0
 * Callers:
 *     <none>
 * Callees:
 *     IppInspectLocalDatagramsIn @ 0x1C0009550 (IppInspectLocalDatagramsIn.c)
 *     IppChecksumDatagram @ 0x1C0046D88 (IppChecksumDatagram.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C018C0F8 (IppProcessMulticastDiscoveryQuery.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1C018C4E4 (IppProcessMulticastDiscoveryReport.c)
 */

void __fastcall IgmpReceiveDatagrams(__int64 a1)
{
  __int64 v1; // rbx
  char *v2; // r13
  __int64 v3; // rax
  struct _NET_BUFFER *v4; // rdi
  unsigned int DataLength; // edx
  __int64 v6; // r12
  unsigned __int8 *DataBuffer; // rax
  int v8; // edx
  __int64 v9; // r9
  unsigned __int8 *v10; // rsi
  int v11; // eax
  int v12; // r8d
  __int64 v13; // rax
  unsigned __int8 v14; // r8
  unsigned int v15; // eax
  _WORD *v16; // rax
  _WORD *v17; // r8
  int v18; // r15d
  ULONG v19; // r14d
  int v20; // edx
  int v21; // esi
  int v22; // ebp
  int v23; // eax
  unsigned __int64 v24; // r12
  int v25; // ecx
  int v26; // eax
  int v27; // [rsp+48h] [rbp-80h]
  PVOID P; // [rsp+70h] [rbp-58h]
  __int64 v29; // [rsp+78h] [rbp-50h]
  __int64 Storage; // [rsp+80h] [rbp-48h] BYREF
  int v31; // [rsp+88h] [rbp-40h]

  if ( a1 )
  {
    v1 = a1;
    Storage = 0LL;
    v31 = 0;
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
        goto LABEL_49;
      }
      v6 = *(_QWORD *)(*(_QWORD *)(v1 + 208) + 8LL);
      v29 = v6;
      DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v4, 8u, &Storage, 4u, 0);
      v8 = 0;
      v9 = *(_QWORD *)(v1 + 216);
      v10 = DataBuffer;
      if ( (*(_BYTE *)(v1 + 176) & 0x10) == 0 )
        v8 = *(_DWORD *)(v9 + 24);
      v11 = IppInspectLocalDatagramsIn(
              0,
              *(_QWORD *)(v1 + 208),
              *(_QWORD *)(v1 + 24),
              *(_QWORD *)(v9 + 8),
              v8,
              *(_BYTE *)(v1 + 16) & 1,
              2,
              DataBuffer,
              *(_DWORD *)(v1 + 48),
              v27,
              qword_1C0213160,
              v1,
              *(_QWORD *)(v1 + 8));
      v12 = v11;
      if ( v11 < 1 )
        break;
      v13 = (unsigned int)(v11 - 1);
      if ( (unsigned int)v13 <= 1 )
      {
        LODWORD(v13) = HIDWORD(KeGetPcr()[1].LockArray);
        ++*(_DWORD *)(192 * v13 + qword_1C0210158 + 176);
        *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1071513340;
        *(_DWORD *)(v1 + 296) = 9;
        if ( v12 == 2 )
        {
          *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741790;
          goto LABEL_14;
        }
      }
      else
      {
        *(_DWORD *)(v1 + 296) = 257;
      }
LABEL_49:
      v1 = *(_QWORD *)v1;
      if ( !v1 )
        return;
    }
    v14 = *v10;
    if ( ((*v10 - 18) & 0xFB) == 0 )
    {
      if ( *((_DWORD *)v10 + 1) == ***(_DWORD ***)(*(_QWORD *)(v1 + 208) + 16LL) )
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
                                                       (unsigned int)(v14 != 18) + 1,
                                                       (char *)v10 + 4);
          if ( *(int *)(*(_QWORD *)(v1 + 8) + 140LL) < 0 )
            *(_DWORD *)(v1 + 296) = 284;
        }
      }
      else
      {
        *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741285;
        *(_DWORD *)(v1 + 296) = 6;
      }
      goto LABEL_49;
    }
    if ( v14 != 17 )
    {
      *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = 1073741862;
      *(_DWORD *)(v1 + 296) = 256;
      goto LABEL_49;
    }
    v15 = v4->DataLength;
    if ( v15 == 8 )
    {
      v25 = v10[1];
      v24 = (unsigned __int64)(v10 + 4);
      v18 = 0;
      v2 = 0LL;
      v22 = 10000;
      if ( (_BYTE)v25 )
        v22 = 100 * v25;
      v21 = ((_BYTE)v25 != 0) + 1;
      goto LABEL_39;
    }
    if ( v15 >= 0xC )
    {
      if ( (*(_BYTE *)(v1 + 177) & 2) == 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741285;
        *(_DWORD *)(v1 + 296) = 286;
        goto LABEL_49;
      }
      v16 = NdisGetDataBuffer(v4, 0xCu, &Storage, 4u, 0);
      v17 = v16;
      v18 = (unsigned __int16)__ROR2__(v16[5], 8);
      v19 = 4 * v18 + 12;
      if ( v4->DataLength >= v19 )
      {
        v20 = *((unsigned __int8 *)v16 + 1);
        v21 = 3;
        if ( (v20 & 0x80u) != 0 )
          v20 = (*((_BYTE *)v16 + 1) & 0xF | 0x10) << (((*((_BYTE *)v16 + 1) >> 4) & 7) + 3);
        v22 = 100 * v20;
        v23 = v16[4] & 7;
        if ( !v23 )
          v23 = 2;
        *(_DWORD *)(v6 + 776) = v23;
        v24 = (unsigned __int64)(v17 + 2);
        if ( v18 )
        {
          v2 = (char *)NdisGetDataBuffer(v4, v19, 0LL, 1u, 0);
          if ( !v2 )
          {
            P = (PVOID)ExAllocatePool2(64LL, v19, 1717711945LL);
            if ( !P )
            {
              if ( byte_1C0219083 < 0 )
                McTemplateK0z_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCPIP_MEMORY_FAILURES,
                  0LL,
                  L"IGMP source list (IPNG)");
              *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741670;
              *(_DWORD *)(v1 + 296) = 264;
              goto LABEL_49;
            }
            v2 = (char *)NdisGetDataBuffer(v4, v19, P, 1u, 0);
          }
          v2 += 12;
        }
LABEL_39:
        v26 = memcmp((const void *)v24, &in4addr_any, 4uLL);
        *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = IppProcessMulticastDiscoveryQuery(
                                                     v29,
                                                     v21,
                                                     (char *)(v24 & -(__int64)(v26 != 0)),
                                                     v18,
                                                     (__int64)v2,
                                                     v22);
        if ( P )
        {
          ExFreePoolWithTag(P, 0);
          P = 0LL;
        }
        if ( *(int *)(*(_QWORD *)(v1 + 8) + 140LL) >= 0 )
          goto LABEL_49;
LABEL_14:
        *(_DWORD *)(v1 + 296) = 11;
        goto LABEL_49;
      }
    }
    v3 = *(_QWORD *)(v1 + 8);
LABEL_4:
    *(_DWORD *)(v3 + 140) = -1073741285;
    *(_DWORD *)(v1 + 296) = 5;
    goto LABEL_49;
  }
}
