/*
 * XREFs of IppIpsPrepareNblForL2Forward @ 0x1C0189C14
 * Callers:
 *     IppIpsL2ForwardPackets @ 0x1C0188FA8 (IppIpsL2ForwardPackets.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0041520 (NetioRetreatNetBuffer.c)
 *     FlppSetFlCharacteristics @ 0x1C01799C4 (FlppSetFlCharacteristics.c)
 *     IppIpsCopyEthernetHeader @ 0x1C0188B4C (IppIpsCopyEthernetHeader.c)
 *     IppIpsSegmentNblIfCoalesced @ 0x1C018A2A8 (IppIpsSegmentNblIfCoalesced.c)
 */

char __fastcall IppIpsPrepareNblForL2Forward(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        char a4,
        char a5,
        char a6,
        char a7,
        _DWORD *a8)
{
  __int64 v9; // r15
  __int64 v11; // r13
  __int64 v15; // rbx
  struct _NET_BUFFER *Alignment; // rsi
  int v17; // eax
  char v18; // cl
  int v19; // edx
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rdi
  __int64 v24; // rcx
  char *v25; // rax
  __int64 v26; // rax
  int v27; // edx

  v9 = *a1;
  v11 = *(_QWORD *)(a2 + 48);
  *a8 = 0;
  if ( !(unsigned __int8)IppIpsSegmentNblIfCoalesced(a1, a2, a3, a8) )
    return 0;
  v15 = *a1;
  Alignment = *(struct _NET_BUFFER **)(v15 + 8);
  if ( Alignment->DataLength > *(_DWORD *)(a3 + 84) && !*(_DWORD *)(v15 + 160) && !*(_DWORD *)(v15 + 320) )
  {
    *a8 = 940;
    return 0;
  }
  v17 = *(_DWORD *)(v11 + 20);
  if ( v17 != 23 )
  {
    if ( v17 == 6 )
      goto LABEL_20;
    goto LABEL_11;
  }
  if ( !a5 )
  {
LABEL_11:
    v18 = *(_BYTE *)(v11 + 8);
    if ( v18 != 14 )
    {
      if ( v18 || (unsigned int)(v17 - 243) > 1 )
      {
        *a8 = 941;
        return 0;
      }
      *(_DWORD *)(v15 + 128) |= a4 != 0 ? 512 : 1024;
      *(_QWORD *)(v15 + 200) = (-(__int64)(a4 != 0) & 0xFFFFFFFFFFFF2282uLL) + 56710;
      goto LABEL_15;
    }
LABEL_20:
    if ( Alignment->DataOffset < 0xE )
    {
      *a8 = 939;
      return 0;
    }
    do
    {
      NetioRetreatNetBuffer(Alignment, 0xEu, 0);
      Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
    }
    while ( Alignment );
    if ( v15 != v9 )
    {
      if ( a5 )
      {
        IppIpsCopyEthernetHeader(v15, v9, v21, v22);
        goto LABEL_16;
      }
LABEL_26:
      v23 = *(_QWORD *)(v15 + 8);
      v24 = *(_QWORD *)(v23 + 8);
      if ( (*(_BYTE *)(v24 + 10) & 5) != 0 )
        v25 = *(char **)(v24 + 24);
      else
        v25 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v24, 0, MmCached, 0LL, 0, 0x40000000u);
      *(_QWORD *)(v15 + 112) = &v25[*(unsigned int *)(v23 + 16)];
LABEL_30:
      if ( a6 || (a7 & 1) == 0 )
      {
        *(_QWORD *)(v15 + 144) = 0LL;
      }
      else
      {
        v26 = *(_QWORD *)(v15 + 144);
        *(_QWORD *)(v15 + 144) = 0LL;
        v27 = a4 & 1 | (a4 != 0 ? 16 : 18);
        *(_DWORD *)(v15 + 144) = v27;
        if ( (v26 & 8) != 0 )
        {
          *(_DWORD *)(v15 + 144) = v27 | v26 & 0x3FF0000 | 4;
        }
        else if ( (v26 & 0x10) != 0 )
        {
          *(_DWORD *)(v15 + 144) = v27 | 8;
        }
      }
      return 1;
    }
LABEL_15:
    if ( a5 )
    {
LABEL_16:
      v19 = *(_DWORD *)(v15 + 176);
      *(_QWORD *)(v15 + 112) = 0LL;
      v20 = (unsigned __int16)v19 >> 4;
      if ( !(_DWORD)v20 )
        v20 = *(unsigned int *)(a2 + 1012);
      FlppSetFlCharacteristics(v15, v20, v11);
      goto LABEL_30;
    }
    goto LABEL_26;
  }
  return 1;
}
