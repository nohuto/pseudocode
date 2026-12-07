/*
 * XREFs of IppIpsSegmentNblIfCoalesced
 * Callers:
 *     IppIpsPrepareNblForL2Forward
 * Callees:
 *     IppSegmentRscForwardNbl
 *     IppSegmentUroForwardNbl
 *     NET_BUFFER_LIST_IS_TCP_RSC_SET
 *     NET_BUFFER_LIST_IS_URO_SET
 */

char __fastcall IppIpsSegmentNblIfCoalesced(const NET_BUFFER_LIST **a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  const NET_BUFFER_LIST *v4; // rbx
  __int64 v6; // rbp
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  _NET_BUFFER_LIST *v11; // rax
  int v12; // edx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  _DWORD *v17; // r9
  _NET_BUFFER_LIST *v18; // rax
  int v19; // ecx

  v4 = *a1;
  v6 = *(_QWORD *)(a2 + 48);
  if ( !NET_BUFFER_LIST_IS_TCP_RSC_SET(*a1) )
  {
    if ( !NET_BUFFER_LIST_IS_URO_SET(v9) )
    {
      return 1;
    }
    if ( *(_DWORD *)(v16 + 84) < (unsigned int)WORD1(v4->NetBufferListInfo[17]) )
    {
      *v17 = 997;
      return 0;
    }
    v18 = IppSegmentUroForwardNbl(v15, v14);
    if ( v18 )
    {
      if ( v18 == v4 )
      {
        v19 = LODWORD(v4->NetBufferListInfo[22]) ^ (LODWORD(v4->NetBufferListInfo[22]) ^ (LODWORD(v4->NetBufferListInfo[22])
                                                                                        + (*(unsigned __int8 *)(v6 + 8) << 20))) & 0x3FF00000;
        LODWORD(v4->NetBufferListInfo[22]) = v19;
        if ( (v19 & 0x3FF00000u) > 0x8000000 )
        {
          *a4 = 943;
          return 0;
        }
      }
      *a1 = v18;
      return 1;
    }
LABEL_12:
    *a4 = 938;
    return 0;
  }
  v11 = IppSegmentRscForwardNbl(v9, v8, *(_DWORD *)(v10 + 84));
  if ( !v11 )
  {
    goto LABEL_12;
  }
  if ( v11 == v4 )
  {
    v12 = LODWORD(v4->NetBufferListInfo[2]) ^ (LODWORD(v4->NetBufferListInfo[2]) ^ (LODWORD(v4->NetBufferListInfo[2])
                                                                                  + (*(unsigned __int8 *)(v6 + 8) << 20))) & 0x3FF00000;
    LODWORD(v4->NetBufferListInfo[2]) = v12;
    if ( (v12 & 0x3FF00000u) > 0x8000000 )
    {
      *a4 = 942;
      return 0;
    }
  }
  *a1 = v11;
  return 1;
}
