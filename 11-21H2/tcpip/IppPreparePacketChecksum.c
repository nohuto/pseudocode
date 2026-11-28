/*
 * XREFs of IppPreparePacketChecksum @ 0x1C0033F50
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0031AE0 (IppSendDatagramsCommon.c)
 *     IppPacketizeDatagrams @ 0x1C00332E0 (IppPacketizeDatagrams.c)
 * Callees:
 *     IppGetMtuFromNextHop @ 0x1C017A824 (IppGetMtuFromNextHop.c)
 *     IPsecOffloadFixupOutboundPadLengthForL4Xsum @ 0x1C019AA04 (IPsecOffloadFixupOutboundPadLengthForL4Xsum.c)
 *     IPsecDoesIPsecInterfereWithL4Xsum @ 0x1C0259B1C (IPsecDoesIPsecInterfereWithL4Xsum.c)
 */

__int64 __fastcall IppPreparePacketChecksum(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v5; // r12
  __int64 v6; // rdx
  __int64 v7; // r10
  char v8; // cl
  char v9; // r15
  __int64 v10; // rsi
  char v11; // di
  __int64 v12; // rbp
  __int64 result; // rax
  __int16 v14; // ax
  __int64 v15; // rcx
  unsigned __int8 v16; // al
  int v17; // ecx
  __int64 v18; // r14
  int v19; // r13d
  __int64 *v20; // rdi
  __int64 *v21; // rbp
  unsigned int v22; // r12d
  unsigned int v23; // r10d
  __int64 v24; // rcx
  unsigned __int32 v25; // ecx
  __int64 v26; // r8
  __int16 v27; // dx
  __int64 v28; // r10
  unsigned int v29; // r8d
  __int64 v30; // rcx
  __int64 v31; // rcx
  unsigned int MtuFromNextHop; // r9d
  unsigned int v33; // r8d
  unsigned int v34; // r9d
  __int64 *v35; // rax
  int v36; // eax
  __int64 v37; // r14
  char DoesIPsecInterfereWithL4Xsum; // al
  __int64 v39; // rdx
  ULONG BugCheckOnFailure[2]; // [rsp+20h] [rbp-68h]
  _QWORD v41[3]; // [rsp+30h] [rbp-58h] BYREF
  char v43; // [rsp+98h] [rbp+10h]
  char v44; // [rsp+A0h] [rbp+18h]
  __int64 v45; // [rsp+A8h] [rbp+20h] BYREF

  v5 = 0;
  v6 = *(_QWORD *)(a2 + 208);
  v7 = a1;
  v8 = 0;
  v44 = 0;
  v9 = 0;
  v43 = 0;
  v10 = *(_QWORD *)(a2 + 8);
  v11 = 0;
  v12 = *(_QWORD *)(v6 + 8);
  result = 0xFFFFLL;
  if ( *(_WORD *)(a2 + 92) != 0xFFFF )
  {
    if ( (*(_DWORD *)(v10 + 136) & 0x400000) != 0 )
    {
      v5 = 1;
      v44 = 1;
      DoesIPsecInterfereWithL4Xsum = IPsecDoesIPsecInterfereWithL4Xsum(v10, v12 + 16, *(unsigned __int16 *)(a2 + 104));
      v6 = *(_QWORD *)(a2 + 208);
      v8 = DoesIPsecInterfereWithL4Xsum;
      v7 = a1;
      v43 = DoesIPsecInterfereWithL4Xsum;
    }
    if ( *(_DWORD *)v6 == 1634496585 )
    {
      v37 = 18LL * (*(_WORD *)(v7 + 28) & 1);
      if ( !(unsigned int)KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation + v37 + 10))
        || !(unsigned int)KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation + v37 + 12))
        || !(unsigned int)KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation + v37 + 8)) )
      {
        v11 = 1;
      }
      v8 = v43;
      v7 = a1;
    }
    if ( (!v5 || !v8) && !v11 )
    {
      v14 = *(_WORD *)(a2 + 104);
      v15 = *(_QWORD *)(v10 + 144);
      v45 = v15;
      if ( v14 == 6 )
      {
        v16 = *(_BYTE *)(v12 + 128);
        if ( (v16 & 8) != 0
          && (*(_BYTE *)(a2 + 89) & (unsigned __int8)~(v16 >> 4) & 1) == 0
          && (*(_BYTE *)(a2 + 88) & 4) != 0 )
        {
          if ( (int *)v7 == &Ipv4Global )
            v17 = v15 | 5;
          else
            v17 = v15 | 6;
          LODWORD(v45) = v17;
          v9 = 1;
        }
      }
      else if ( v14 == 17 && (*(_BYTE *)(v12 + 128) & 4) != 0 )
      {
        v31 = *(_QWORD *)(a2 + 200);
        if ( v31 )
        {
          MtuFromNextHop = *(_DWORD *)(v31 + 92);
          if ( (unsigned int)(*(_DWORD *)(a2 + 248) - 3) <= 1 && *(_DWORD *)(v12 + 384) < MtuFromNextHop )
            MtuFromNextHop = *(_DWORD *)(v12 + 384);
        }
        else
        {
          MtuFromNextHop = IppGetMtuFromNextHop(*(_QWORD *)(a2 + 208), v6, a3, a4);
        }
        if ( (*(_BYTE *)(a2 + 176) & 2) != 0 )
        {
          v34 = MtuFromNextHop - *(_DWORD *)(a2 + 44);
        }
        else
        {
          v33 = *(unsigned __int16 *)(a2 + 48) + *(unsigned __int16 *)(a2 + 50) + *(unsigned __int16 *)(v7 + 40);
          if ( (int *)v7 == &Ipv4Global )
            v33 = (v33 + 3) & 0xFFFFFFFC;
          v34 = MtuFromNextHop - v33;
        }
        v35 = *(__int64 **)(v10 + 8);
        v9 = 1;
        if ( v35 )
        {
          while ( *((_DWORD *)v35 + 6) <= v34 )
          {
            v35 = (__int64 *)*v35;
            if ( !v35 )
              goto LABEL_45;
          }
          v9 = 0;
        }
        else
        {
LABEL_45:
          if ( (int *)v7 == &Ipv4Global )
            v36 = v45 | 9;
          else
            v36 = v45 | 0xA;
          LODWORD(v45) = v36;
        }
      }
      *(_QWORD *)(v10 + 144) = v45;
    }
    result = *(_QWORD *)(a2 + 8);
    v18 = *(unsigned __int16 *)(a2 + 92);
    v19 = *(_DWORD *)(a2 + 96);
    v20 = *(__int64 **)(result + 8);
    if ( v20 )
    {
      do
      {
        v21 = 0LL;
        v22 = *((_DWORD *)v20 + 6);
        if ( !v9 )
          v21 = v20;
        v23 = *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
        v24 = **(_QWORD **)(*(_QWORD *)(a2 + 216) + 16LL);
        if ( v19 )
        {
          v25 = _byteswap_ulong(v22);
          v26 = v19 + HIWORD(v25) + (unsigned __int16)v25;
        }
        else if ( !v24 || *(_DWORD *)(a2 + 32) == 1 )
        {
          v26 = 0LL;
        }
        else
        {
          BugCheckOnFailure[0] = *(_DWORD *)(a2 + 32);
          v26 = (unsigned int)NetioPhComputePseudoHeaderChecksum(v24, a2 + 224, v23, v22, *(_QWORD *)BugCheckOnFailure);
        }
        if ( v21 )
          v27 = NetioPhChecksumIpDatagramWithInitialChecksum(v21, v22, v26);
        else
          v27 = v26 + WORD1(v26) + ((unsigned int)((unsigned __int16)v26 + WORD1(v26)) >> 16);
        v28 = v20[1];
        v29 = *((_DWORD *)v20 + 4);
        LOWORD(v45) = v27;
        if ( *(_DWORD *)(v28 + 40) - v29 < (int)v18 + 2
          || ((*(_BYTE *)(v28 + 10) & 5) == 0
            ? (result = (__int64)MmMapLockedPagesSpecifyCache((PMDL)v28, 0, MmCached, 0LL, 0, 0x40000000u),
               v29 = *((_DWORD *)v20 + 4),
               v27 = v45)
            : (result = *(_QWORD *)(v28 + 24)),
              (v30 = result + v29, (v30 & 1) != 0) || !v30) )
        {
          v39 = v20[1];
          v41[0] = 0LL;
          result = RtlCopyBufferToMdl(&v45, v39, (unsigned int)v18 + v29, 2LL, v41);
        }
        else
        {
          *(_WORD *)(v18 + v30) = v27;
        }
        v20 = (__int64 *)*v20;
        v7 = a1;
      }
      while ( v20 );
      v5 = v44;
    }
    if ( v9 && v5 && !v43 )
      return IPsecOffloadFixupOutboundPadLengthForL4Xsum(v10);
  }
  return result;
}
