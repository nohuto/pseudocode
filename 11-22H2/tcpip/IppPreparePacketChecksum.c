/*
 * XREFs of IppPreparePacketChecksum @ 0x1C003F1A0
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C003CF50 (IppSendDatagramsCommon.c)
 *     IppPacketizeDatagrams @ 0x1C003EB40 (IppPacketizeDatagrams.c)
 * Callees:
 *     IppGetMtuFromNextHop @ 0x1C01881B4 (IppGetMtuFromNextHop.c)
 *     IPsecOffloadFixupOutboundPadLengthForL4Xsum @ 0x1C01A7C5C (IPsecOffloadFixupOutboundPadLengthForL4Xsum.c)
 *     IPsecDoesIPsecInterfereWithL4Xsum @ 0x1C0264144 (IPsecDoesIPsecInterfereWithL4Xsum.c)
 */

__int64 __fastcall IppPreparePacketChecksum(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  char v3; // r13
  __int64 v4; // rsi
  __int64 v5; // r9
  char v6; // cl
  char v7; // r12
  __int64 v8; // r14
  char v9; // bp
  __int64 result; // rax
  unsigned __int64 v11; // rbx
  __int16 v12; // ax
  __int64 v13; // rcx
  unsigned __int8 v14; // al
  __int64 v15; // r14
  int v16; // r13d
  __int64 *v17; // rdi
  __int64 *v18; // rbp
  int v19; // r8d
  unsigned int v20; // r15d
  __int64 v21; // rcx
  unsigned __int32 v22; // ecx
  __int64 v23; // r8
  __int64 v24; // r10
  char *v25; // rax
  char *v26; // rcx
  int v27; // ecx
  __int64 v28; // rcx
  unsigned int MtuFromNextHop; // r8d
  unsigned int v30; // ecx
  __int64 *v31; // rax
  int v32; // eax
  __int64 v33; // r15
  char DoesIPsecInterfereWithL4Xsum; // al
  __int64 v35; // rdx
  __int64 v36[3]; // [rsp+30h] [rbp-58h] BYREF
  char v38; // [rsp+98h] [rbp+10h]
  char v39; // [rsp+A0h] [rbp+18h]
  __int64 v40; // [rsp+A8h] [rbp+20h] BYREF

  v3 = 0;
  v4 = *(_QWORD *)(a2 + 8);
  v5 = a1;
  v6 = 0;
  v39 = 0;
  v7 = 0;
  v38 = 0;
  v8 = *(_QWORD *)(*(_QWORD *)(a2 + 208) + 8LL);
  v9 = 0;
  result = 0xFFFFLL;
  v11 = a2;
  if ( *(_WORD *)(a2 + 92) != 0xFFFF )
  {
    if ( (*(_DWORD *)(v4 + 136) & 0x400000) != 0 )
    {
      v3 = 1;
      v39 = 1;
      DoesIPsecInterfereWithL4Xsum = IPsecDoesIPsecInterfereWithL4Xsum(v4, v8 + 16, *(unsigned __int16 *)(a2 + 104), v5);
      v5 = a1;
      v6 = DoesIPsecInterfereWithL4Xsum;
      v38 = DoesIPsecInterfereWithL4Xsum;
    }
    if ( **(_DWORD **)(v11 + 208) == 1634496585 )
    {
      v33 = 18LL * (*(_WORD *)(v5 + 28) & 1);
      if ( !(unsigned int)KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation + v33 + 10))
        || !(unsigned int)KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation + v33 + 12))
        || !(unsigned int)KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation + v33 + 8)) )
      {
        v9 = 1;
      }
      v6 = v38;
      v5 = a1;
    }
    if ( (!v3 || !v6) && !v9 )
    {
      v12 = *(_WORD *)(v11 + 104);
      v13 = *(_QWORD *)(v4 + 144);
      v40 = v13;
      if ( v12 == 6 )
      {
        v14 = *(_BYTE *)(v8 + 128);
        if ( (v14 & 8) != 0
          && (*(_BYTE *)(v11 + 89) & (unsigned __int8)~(v14 >> 4) & 1) == 0
          && (*(_BYTE *)(v11 + 88) & 4) != 0 )
        {
          a2 = (unsigned __int64)&Ipv4Global;
          if ( (int *)v5 == &Ipv4Global )
            v27 = v13 | 5;
          else
            v27 = v13 | 6;
          LODWORD(v40) = v27;
          v7 = 1;
        }
      }
      else if ( v12 == 17 && (*(_BYTE *)(v8 + 128) & 4) != 0 )
      {
        v28 = *(_QWORD *)(v11 + 200);
        if ( v28 )
        {
          MtuFromNextHop = *(_DWORD *)(v28 + 92);
          if ( (unsigned int)(*(_DWORD *)(v11 + 248) - 3) <= 1 && *(_DWORD *)(v8 + 384) < MtuFromNextHop )
            MtuFromNextHop = *(_DWORD *)(v8 + 384);
        }
        else
        {
          MtuFromNextHop = IppGetMtuFromNextHop(*(_QWORD *)(v11 + 208));
        }
        a2 = (unsigned __int64)&Ipv4Global;
        if ( (*(_BYTE *)(v11 + 176) & 2) != 0 )
        {
          a3 = MtuFromNextHop - *(_DWORD *)(v11 + 44);
        }
        else
        {
          v30 = *(unsigned __int16 *)(v11 + 48) + *(unsigned __int16 *)(v11 + 50) + *(unsigned __int16 *)(v5 + 40);
          if ( (int *)v5 == &Ipv4Global )
            v30 = (v30 + 3) & 0xFFFFFFFC;
          a3 = MtuFromNextHop - v30;
        }
        v31 = *(__int64 **)(v4 + 8);
        v7 = 1;
        if ( v31 )
        {
          while ( *((_DWORD *)v31 + 6) <= (unsigned int)a3 )
          {
            v31 = (__int64 *)*v31;
            if ( !v31 )
              goto LABEL_47;
          }
          v7 = 0;
        }
        else
        {
LABEL_47:
          if ( (int *)v5 == &Ipv4Global )
            v32 = v40 | 9;
          else
            v32 = v40 | 0xA;
          LODWORD(v40) = v32;
        }
      }
      *(_QWORD *)(v4 + 144) = v40;
    }
    result = *(_QWORD *)(v11 + 8);
    v15 = *(unsigned __int16 *)(v11 + 92);
    v16 = *(_DWORD *)(v11 + 96);
    v17 = *(__int64 **)(result + 8);
    if ( v17 )
    {
      while ( 1 )
      {
        v18 = 0LL;
        v19 = *(_DWORD *)(v11 + 32);
        v20 = *((_DWORD *)v17 + 6);
        if ( !v7 )
          v18 = v17;
        v21 = **(_QWORD **)(*(_QWORD *)(v11 + 216) + 16LL);
        if ( v16 )
        {
          v22 = _byteswap_ulong(v20);
          v23 = v16 + HIWORD(v22) + (unsigned __int16)v22;
        }
        else
        {
          v23 = !v21 || v19 == 1
              ? 0LL
              : (unsigned int)NetioPhComputePseudoHeaderChecksum(
                                v21,
                                v11 + 224,
                                *(unsigned __int16 *)(*(_QWORD *)(v5 + 16) + 6LL),
                                v20,
                                v19);
        }
        if ( v18 )
        {
          a2 = (unsigned __int16)NetioPhChecksumIpDatagramWithInitialChecksum(v18, v20, v23);
        }
        else
        {
          a2 = (unsigned int)((unsigned __int16)v23 + WORD1(v23)) >> 16;
          LOWORD(a2) = v23 + WORD1(v23) + ((unsigned int)((unsigned __int16)v23 + WORD1(v23)) >> 16);
        }
        v24 = v17[1];
        LODWORD(result) = *((_DWORD *)v17 + 4);
        LOWORD(v40) = a2;
        if ( *(_DWORD *)(v24 + 40) - (int)result < (unsigned int)(v15 + 2) )
          break;
        if ( (*(_BYTE *)(v24 + 10) & 5) != 0 )
        {
          v25 = *(char **)(v24 + 24);
        }
        else
        {
          v25 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v24, 0, MmCached, 0LL, 0, 0x40000000u);
          a2 = (unsigned __int16)v40;
        }
        a3 = *((unsigned int *)v17 + 4);
        v26 = &v25[a3];
        result = a3;
        if ( ((unsigned __int8)v26 & 1) != 0 )
          break;
        if ( !v26 )
          goto LABEL_69;
        *(_WORD *)&v26[v15] = a2;
LABEL_24:
        v17 = (__int64 *)*v17;
        v5 = a1;
        if ( !v17 )
          goto LABEL_25;
      }
      LODWORD(a3) = result;
LABEL_69:
      v35 = v17[1];
      v36[0] = 0LL;
      result = RtlCopyBufferToMdl(&v40, v35, (unsigned int)(v15 + a3), 2LL, v36);
      goto LABEL_24;
    }
LABEL_25:
    if ( v7 && v39 && !v38 )
      return IPsecOffloadFixupOutboundPadLengthForL4Xsum(v4, a2, a3, v5);
  }
  return result;
}
