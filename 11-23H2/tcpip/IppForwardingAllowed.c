/*
 * XREFs of IppForwardingAllowed @ 0x1C00873D4
 * Callers:
 *     IppForwardPackets @ 0x1C008732C (IppForwardPackets.c)
 * Callees:
 *     NET_BUFFER_LIST_IS_TCP_RSC_SET @ 0x1C00D3DF0 (NET_BUFFER_LIST_IS_TCP_RSC_SET.c)
 */

char __fastcall IppForwardingAllowed(__int64 a1, __int64 a2, __int64 a3, char a4, int *a5)
{
  char v5; // r10
  __int64 v6; // r11
  char v7; // dl
  int v8; // ecx

  v5 = *(_BYTE *)(a2 + 408);
  v6 = a1;
  v7 = v5 & 0x10;
  if ( (v5 & 0x10) == 0 )
    goto LABEL_6;
  if ( (unsigned __int8)NET_BUFFER_LIST_IS_TCP_RSC_SET(*(_QWORD *)(a3 + 8)) )
  {
    *a5 = 130;
    return 0;
  }
  if ( a4 && *(_DWORD *)(v6 + 19692) )
  {
LABEL_6:
    if ( (*(_BYTE *)(a3 + 176) & 0x10) != 0 )
    {
      if ( (v5 & 0x20) == 0 )
      {
LABEL_8:
        if ( !v7 || !a4 || !*(_DWORD *)(v6 + 19692) || (v8 = 11, **(_DWORD **)(a3 + 208) == 1634496585) )
          v8 = 2;
        *a5 = v8;
        return 0;
      }
    }
    else if ( (v5 & 0x40) == 0 || **(_DWORD **)(a3 + 208) != 1634496585 )
    {
      goto LABEL_8;
    }
  }
  return 1;
}
