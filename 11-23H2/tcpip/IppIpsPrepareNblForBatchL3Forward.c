/*
 * XREFs of IppIpsPrepareNblForBatchL3Forward @ 0x1C0197D0C
 * Callers:
 *     IppIpsL3ForwardPackets @ 0x1C0197978 (IppIpsL3ForwardPackets.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 *     IppResolveNeighbor @ 0x1C007F73C (IppResolveNeighbor.c)
 *     NET_BUFFER_LIST_IS_TCP_RSC_SET @ 0x1C00D3DF0 (NET_BUFFER_LIST_IS_TCP_RSC_SET.c)
 *     NET_BUFFER_LIST_IS_URO_SET @ 0x1C00D3F68 (NET_BUFFER_LIST_IS_URO_SET.c)
 *     IppDoesNeighborNeedResolution @ 0x1C01815BC (IppDoesNeighborNeedResolution.c)
 */

char __fastcall IppIpsPrepareNblForBatchL3Forward(_QWORD *a1, char a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v4; // rbp
  struct _NET_BUFFER *v6; // rdi
  int *v8; // r14
  __int64 v9; // rax
  __int64 v10; // rcx
  _DWORD *v11; // r8
  __int64 v12; // r11
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  char *v15; // rdx
  char v16; // al
  __int16 v17; // cx
  unsigned int v18; // ecx
  char *v19; // rax
  char *v20; // rcx
  char v21; // al
  PMDL v22; // rcx
  char *v23; // rax
  char *v24; // rcx
  char result; // al

  v3 = *(_QWORD *)(a3 + 8);
  v4 = *(_QWORD *)(a3 + 16);
  v6 = (struct _NET_BUFFER *)a1[1];
  v8 = *(int **)(*(_QWORD *)v3 + 40LL);
  v9 = *(_QWORD *)(v3 + 48);
  if ( *(_DWORD *)(v9 + 20) != 6
    || *(_BYTE *)(v9 + 8) != 14
    || v6->CurrentMdlOffset < 0xE
    || NET_BUFFER_LIST_IS_TCP_RSC_SET((__int64)a1)
    || NET_BUFFER_LIST_IS_URO_SET(v10) )
  {
    return 0;
  }
  if ( IppDoesNeighborNeedResolution(v11, v3) )
  {
    if ( *(_DWORD *)(v12 + 64) <= 1u )
      return 0;
    IppResolveNeighbor(v12, 0LL, 0, 0);
  }
  if ( (*(_BYTE *)(v3 + 408) & 1) != 0 || v6->DataLength > *(_DWORD *)(v4 + 84) )
    return 0;
  a1[18] = 0LL;
  CurrentMdl = v6->CurrentMdl;
  if ( v8 == &Ipv4Global )
  {
    if ( (CurrentMdl->MdlFlags & 5) != 0 )
      MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
    else
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
    v15 = &MappedSystemVa[v6->CurrentMdlOffset];
    v16 = v15[8];
    if ( (unsigned __int8)v16 > 1u )
    {
      v15[8] = v16 - 1;
      *((_DWORD *)a1 + 36) = a1[18] & 0xFFFFFFFE | (a2 == 0);
      if ( a2 )
        v17 = *((_WORD *)v15 + 5) + 1 + (((unsigned int)*((unsigned __int16 *)v15 + 5) + 1) >> 16);
      else
        v17 = 0;
      *((_WORD *)v15 + 5) = v17;
      v18 = *((_DWORD *)a1 + 36);
      goto LABEL_25;
    }
    return 0;
  }
  if ( (CurrentMdl->MdlFlags & 5) != 0 )
    v19 = (char *)CurrentMdl->MappedSystemVa;
  else
    v19 = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
  v20 = &v19[v6->CurrentMdlOffset];
  v21 = v20[7];
  if ( (unsigned __int8)v21 <= 1u )
    return 0;
  v20[7] = v21 - 1;
  v18 = a1[18] & 0xFFFFFFFD | (a2 == 0 ? 2 : 0);
LABEL_25:
  *((_DWORD *)a1 + 36) = v18 & 0xFFFFFFEF | (a2 == 0 ? 0x10 : 0);
  NetioRetreatNetBuffer(v6, 0xEu, 0);
  v22 = v6->CurrentMdl;
  if ( (v22->MdlFlags & 5) != 0 )
    v23 = (char *)v22->MappedSystemVa;
  else
    v23 = (char *)MmMapLockedPagesSpecifyCache(v22, 0, MmCached, 0LL, 0, 0x40000000u);
  v24 = &v23[v6->CurrentMdlOffset];
  result = 1;
  a1[14] = v24;
  return result;
}
