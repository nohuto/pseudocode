/*
 * XREFs of IppIpsSegmentNblIfCoalesced @ 0x1C01983F8
 * Callers:
 *     IppIpsPrepareNblForL2Forward @ 0x1C0197F50 (IppIpsPrepareNblForL2Forward.c)
 * Callees:
 *     NET_BUFFER_LIST_IS_TCP_RSC_SET @ 0x1C00D3DF0 (NET_BUFFER_LIST_IS_TCP_RSC_SET.c)
 *     NET_BUFFER_LIST_IS_URO_SET @ 0x1C00D3F68 (NET_BUFFER_LIST_IS_URO_SET.c)
 *     IppSegmentRscForwardNbl @ 0x1C01917AC (IppSegmentRscForwardNbl.c)
 *     IppSegmentUroForwardNbl @ 0x1C0191BA4 (IppSegmentUroForwardNbl.c)
 */

char __fastcall IppIpsSegmentNblIfCoalesced(__int64 *a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 v4; // rbx
  __int64 v6; // rbp
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  int v12; // edx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  _DWORD *v17; // r9
  __int64 v18; // rax
  int v19; // ecx

  v4 = *a1;
  v6 = *(_QWORD *)(a2 + 48);
  if ( !NET_BUFFER_LIST_IS_TCP_RSC_SET(*a1) )
  {
    if ( !NET_BUFFER_LIST_IS_URO_SET(v9) )
      return 1;
    if ( *(_DWORD *)(v16 + 84) < (unsigned int)*(unsigned __int16 *)(v4 + 282) )
    {
      *v17 = 997;
      return 0;
    }
    v18 = IppSegmentUroForwardNbl(v15, v14);
    if ( v18 )
    {
      if ( v18 == v4 )
      {
        v19 = *(_DWORD *)(v4 + 320) ^ (*(_DWORD *)(v4 + 320) ^ (*(_DWORD *)(v4 + 320)
                                                              + (*(unsigned __int8 *)(v6 + 8) << 20))) & 0x3FF00000;
        *(_DWORD *)(v4 + 320) = v19;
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
    goto LABEL_12;
  if ( v11 == v4 )
  {
    v12 = *(_DWORD *)(v4 + 160) ^ (*(_DWORD *)(v4 + 160) ^ (*(_DWORD *)(v4 + 160) + (*(unsigned __int8 *)(v6 + 8) << 20))) & 0x3FF00000;
    *(_DWORD *)(v4 + 160) = v12;
    if ( (v12 & 0x3FF00000u) > 0x8000000 )
    {
      *a4 = 942;
      return 0;
    }
  }
  *a1 = v11;
  return 1;
}
