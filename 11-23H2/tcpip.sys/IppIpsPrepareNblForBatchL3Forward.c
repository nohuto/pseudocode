/*
 * XREFs of IppIpsPrepareNblForBatchL3Forward
 * Callers:
 *     IppIpsL3ForwardPackets
 * Callees:
 *     IppDoesNeighborNeedResolution
 *     IppResolveNeighbor
 *     NET_BUFFER_LIST_IS_TCP_RSC_SET
 *     NET_BUFFER_LIST_IS_URO_SET
 *     NetioRetreatNetBuffer
 */

char __fastcall IppIpsPrepareNblForBatchL3Forward(const NET_BUFFER_LIST *a1, char a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v4; // rbp
  _NET_BUFFER *FirstNetBuffer; // rdi
  int *v8; // r14
  __int64 v9; // rax
  __int64 v10; // rcx
  _DWORD *v11; // r8
  __int64 v12; // r11
  MDL *CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  char *v15; // rdx
  char v16; // al
  __int16 v17; // cx
  unsigned int v18; // ecx
  char *v19; // rax
  char *v20; // rcx
  char v21; // al
  MDL *v22; // rcx
  char *v23; // rax
  char *v24; // rcx
  char result; // al

  v3 = *(_QWORD *)(a3 + 8);
  v4 = *(_QWORD *)(a3 + 16);
  FirstNetBuffer = a1->FirstNetBuffer;
  v8 = *(int **)(*(_QWORD *)v3 + 40LL);
  v9 = *(_QWORD *)(v3 + 48);
  if ( *(_DWORD *)(v9 + 20) != 6
    || *(_BYTE *)(v9 + 8) != 14
    || FirstNetBuffer->CurrentMdlOffset < 0xE
    || NET_BUFFER_LIST_IS_TCP_RSC_SET(a1)
    || NET_BUFFER_LIST_IS_URO_SET(v10) )
  {
    return 0;
  }
  if ( IppDoesNeighborNeedResolution(v11, v3) )
  {
    if ( *(_DWORD *)(v12 + 64) <= 1u )
    {
      return 0;
    }
    IppResolveNeighbor(v12, 0LL, 0, 0);
  }
  if ( (*(_BYTE *)(v3 + 408) & 1) != 0 || FirstNetBuffer->DataLength > *(_DWORD *)(v4 + 84) )
  {
    return 0;
  }
  a1->NetBufferListInfo[0] = 0LL;
  CurrentMdl = FirstNetBuffer->CurrentMdl;
  if ( v8 == &Ipv4Global )
  {
    if ( (CurrentMdl->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
    }
    v15 = &MappedSystemVa[FirstNetBuffer->CurrentMdlOffset];
    v16 = v15[8];
    if ( (unsigned __int8)v16 > 1u )
    {
      v15[8] = v16 - 1;
      LODWORD(a1->NetBufferListInfo[0]) = (__int64)a1->NetBufferListInfo[0] & 0xFFFFFFFE | (a2 == 0);
      if ( a2 )
      {
        v17 = *((_WORD *)v15 + 5) + 1 + (((unsigned int)*((unsigned __int16 *)v15 + 5) + 1) >> 16);
      }
      else
      {
        v17 = 0;
      }
      *((_WORD *)v15 + 5) = v17;
      v18 = (unsigned int)a1->NetBufferListInfo[0];
      goto LABEL_25;
    }
    return 0;
  }
  if ( (CurrentMdl->MdlFlags & 5) != 0 )
  {
    v19 = (char *)CurrentMdl->MappedSystemVa;
  }
  else
  {
    v19 = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
  }
  v20 = &v19[FirstNetBuffer->CurrentMdlOffset];
  v21 = v20[7];
  if ( (unsigned __int8)v21 <= 1u )
  {
    return 0;
  }
  v20[7] = v21 - 1;
  v18 = (__int64)a1->NetBufferListInfo[0] & 0xFFFFFFFD | (a2 == 0 ? 2 : 0);
LABEL_25:
  LODWORD(a1->NetBufferListInfo[0]) = v18 & 0xFFFFFFEF | (a2 == 0 ? 0x10 : 0);
  NetioRetreatNetBuffer(FirstNetBuffer, 0xEu, 0);
  v22 = FirstNetBuffer->CurrentMdl;
  if ( (v22->MdlFlags & 5) != 0 )
  {
    v23 = (char *)v22->MappedSystemVa;
  }
  else
  {
    v23 = (char *)MmMapLockedPagesSpecifyCache(v22, 0, MmCached, 0LL, 0, 0x40000000u);
  }
  v24 = &v23[FirstNetBuffer->CurrentMdlOffset];
  result = 1;
  a1->Scratch = v24;
  return result;
}
