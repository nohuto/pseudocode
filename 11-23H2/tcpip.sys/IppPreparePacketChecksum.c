/*
 * XREFs of IppPreparePacketChecksum
 * Callers:
 *     IppPacketizeDatagrams
 *     IppSendDatagramsCommon
 * Callees:
 *     IppGetMtuFromNextHop
 *     IPsecDoesIPsecInterfereWithL4Xsum
 *     IPsecOffloadFixupOutboundPadLengthForL4Xsum
 */

char __fastcall IppPreparePacketChecksum(__int64 a1, __int64 a2)
{
  char v2; // r13
  __int64 v3; // rsi
  __int64 v4; // r9
  char v5; // cl
  char v6; // r12
  __int64 v7; // r14
  char v8; // bp
  _QWORD *v9; // rax
  __int16 v11; // ax
  __int64 v12; // rcx
  unsigned __int8 v13; // al
  __int64 v14; // r14
  int v15; // r13d
  __int64 v16; // rdi
  __int64 v17; // rbp
  unsigned int v18; // r15d
  __int64 v19; // rcx
  unsigned __int32 v20; // ecx
  __int64 v21; // r8
  __int16 v22; // dx
  __int64 v23; // r10
  __int64 v24; // r8
  char *v25; // rcx
  int v26; // ecx
  __int64 v27; // rcx
  unsigned int MtuFromNextHop; // r8d
  unsigned int v29; // ecx
  unsigned int v30; // r8d
  __int64 *v31; // rax
  int v32; // eax
  __int64 v33; // r15
  char DoesIPsecInterfereWithL4Xsum; // al
  __int64 v35; // rdx
  __int64 BugCheckOnFailure; // [rsp+20h] [rbp-68h]
  _QWORD v38[3]; // [rsp+30h] [rbp-58h] BYREF
  char v40; // [rsp+98h] [rbp+10h]
  char v41; // [rsp+A0h] [rbp+18h]
  __int64 v42; // [rsp+A8h] [rbp+20h] BYREF

  v2 = 0;
  v3 = *(_QWORD *)(a2 + 8);
  v4 = a1;
  v5 = 0;
  v41 = 0;
  v6 = 0;
  v40 = 0;
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 208) + 8LL);
  v8 = 0;
  LOBYTE(v9) = -1;
  if ( *(_WORD *)(a2 + 92) != 0xFFFF )
  {
    if ( (*(_DWORD *)(v3 + 136) & 0x400000) != 0 )
    {
      v2 = 1;
      v41 = 1;
      DoesIPsecInterfereWithL4Xsum = IPsecDoesIPsecInterfereWithL4Xsum(v3, (__int64 *)(v7 + 16), *(_WORD *)(a2 + 104));
      v4 = a1;
      v5 = DoesIPsecInterfereWithL4Xsum;
      v40 = DoesIPsecInterfereWithL4Xsum;
    }
    if ( **(_DWORD **)(a2 + 208) == 1634496585 )
    {
      v33 = 18LL * (*(_WORD *)(v4 + 28) & 1);
      if ( !(unsigned int)KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation + v33 + 10))
        || !(unsigned int)KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation + v33 + 12))
        || !(unsigned int)KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation + v33 + 8)) )
      {
        v8 = 1;
      }
      v5 = v40;
      v4 = a1;
    }
    if ( (!v2 || !v5) && !v8 )
    {
      v11 = *(_WORD *)(a2 + 104);
      v12 = *(_QWORD *)(v3 + 144);
      v42 = v12;
      if ( v11 == 6 )
      {
        v13 = *(_BYTE *)(v7 + 128);
        if ( (v13 & 8) != 0
          && (*(_BYTE *)(a2 + 89) & (unsigned __int8)~(v13 >> 4) & 1) == 0
          && (*(_BYTE *)(a2 + 88) & 4) != 0 )
        {
          if ( (int *)v4 == &Ipv4Global )
          {
            v26 = v12 | 5;
          }
          else
          {
            v26 = v12 | 6;
          }
          LODWORD(v42) = v26;
          v6 = 1;
        }
      }
      else if ( v11 == 17 && (*(_BYTE *)(v7 + 128) & 4) != 0 )
      {
        v27 = *(_QWORD *)(a2 + 200);
        if ( v27 )
        {
          MtuFromNextHop = *(_DWORD *)(v27 + 92);
          if ( (unsigned int)(*(_DWORD *)(a2 + 248) - 3) <= 1 && *(_DWORD *)(v7 + 384) < MtuFromNextHop )
          {
            MtuFromNextHop = *(_DWORD *)(v7 + 384);
          }
        }
        else
        {
          MtuFromNextHop = IppGetMtuFromNextHop(*(_QWORD *)(a2 + 208));
        }
        if ( (*(_BYTE *)(a2 + 176) & 2) != 0 )
        {
          v30 = MtuFromNextHop - *(_DWORD *)(a2 + 44);
        }
        else
        {
          v29 = *(unsigned __int16 *)(a2 + 48) + *(unsigned __int16 *)(a2 + 50) + *(unsigned __int16 *)(v4 + 40);
          if ( (int *)v4 == &Ipv4Global )
          {
            v29 = (v29 + 3) & 0xFFFFFFFC;
          }
          v30 = MtuFromNextHop - v29;
        }
        v31 = *(__int64 **)(v3 + 8);
        v6 = 1;
        if ( v31 )
        {
          while ( *((_DWORD *)v31 + 6) <= v30 )
          {
            v31 = (__int64 *)*v31;
            if ( !v31 )
            {
              goto LABEL_47;
            }
          }
          v6 = 0;
        }
        else
        {
LABEL_47:
          if ( (int *)v4 == &Ipv4Global )
          {
            v32 = v42 | 9;
          }
          else
          {
            v32 = v42 | 0xA;
          }
          LODWORD(v42) = v32;
        }
      }
      *(_QWORD *)(v3 + 144) = v42;
    }
    v9 = *(_QWORD **)(a2 + 8);
    v14 = *(unsigned __int16 *)(a2 + 92);
    v15 = *(_DWORD *)(a2 + 96);
    v16 = v9[1];
    if ( v16 )
    {
      while ( 1 )
      {
        v17 = 0LL;
        v18 = *(_DWORD *)(v16 + 24);
        if ( !v6 )
        {
          v17 = v16;
        }
        v19 = **(_QWORD **)(*(_QWORD *)(a2 + 216) + 16LL);
        if ( v15 )
        {
          v20 = _byteswap_ulong(v18);
          v21 = v15 + HIWORD(v20) + (unsigned __int16)v20;
        }
        else if ( !v19 || *(_DWORD *)(a2 + 32) == 1 )
        {
          v21 = 0LL;
        }
        else
        {
          LODWORD(BugCheckOnFailure) = *(_DWORD *)(a2 + 32);
          v21 = (unsigned int)NetioPhComputePseudoHeaderChecksum(
                                v19,
                                a2 + 224,
                                *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL),
                                v18,
                                BugCheckOnFailure);
        }
        v22 = v17
            ? NetioPhChecksumIpDatagramWithInitialChecksum(v17, v18, v21)
            : v21 + WORD1(v21) + ((unsigned int)((unsigned __int16)v21 + WORD1(v21)) >> 16);
        v23 = *(_QWORD *)(v16 + 8);
        LODWORD(v9) = *(_DWORD *)(v16 + 16);
        LOWORD(v42) = v22;
        if ( *(_DWORD *)(v23 + 40) - (int)v9 < (unsigned int)(v14 + 2) )
        {
          break;
        }
        if ( (*(_BYTE *)(v23 + 10) & 5) != 0 )
        {
          v9 = *(_QWORD **)(v23 + 24);
        }
        else
        {
          v9 = MmMapLockedPagesSpecifyCache((PMDL)v23, 0, MmCached, 0LL, 0, 0x40000000u);
          v22 = v42;
        }
        v24 = *(unsigned int *)(v16 + 16);
        v25 = (char *)v9 + v24;
        LODWORD(v9) = *(_DWORD *)(v16 + 16);
        if ( ((unsigned __int8)v25 & 1) != 0 )
        {
          break;
        }
        if ( !v25 )
        {
          goto LABEL_69;
        }
        *(_WORD *)&v25[v14] = v22;
LABEL_24:
        v16 = *(_QWORD *)v16;
        v4 = a1;
        if ( !v16 )
        {
          goto LABEL_25;
        }
      }
      LODWORD(v24) = (_DWORD)v9;
LABEL_69:
      v35 = *(_QWORD *)(v16 + 8);
      v38[0] = 0LL;
      LOBYTE(v9) = RtlCopyBufferToMdl((__int64)&v42, v35, (unsigned int)(v14 + v24), 2LL, (__int64)v38);
      goto LABEL_24;
    }
LABEL_25:
    if ( v6 && v41 && !v40 )
    {
      LOBYTE(v9) = IPsecOffloadFixupOutboundPadLengthForL4Xsum(v3);
    }
  }
  return (char)v9;
}
