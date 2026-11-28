/*
 * XREFs of IppFillInterfaceInfo @ 0x1C018A434
 * Callers:
 *     IppGetInterfaceList @ 0x1C018A558 (IppGetInterfaceList.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x1C00AC07C (IppEnumerateAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 */

void **__fastcall IppFillInterfaceInfo(__int64 a1, void **a2, _DWORD *a3)
{
  void **result; // rax
  void **v7; // rsi
  IN_ADDR *v8; // rbx
  _OWORD v9[2]; // [rsp+20h] [rbp-68h] BYREF

  memset(v9, 0, sizeof(v9));
  while ( 1 )
  {
    result = IppEnumerateAdaptiveTableEntry((void **)(a1 + 608), (ULONG *)v9);
    v7 = result;
    if ( !result )
      break;
    if ( *((int *)result + 8) >= 3 )
    {
      if ( *a3 < 0x4Cu )
        return (void **)3221225507LL;
      v8 = (IN_ADDR *)*a2;
      memset(*a2, 0, 0x4CuLL);
      v8[1].S_un.S_un_w.s_w1 = 2;
      v8[2] = **(IN_ADDR **)*(v7 - 7);
      v8[13].S_un.S_un_w.s_w1 = 2;
      v8[14].S_un.S_addr = _byteswap_ulong(~(0xFFFFFFFFuLL >> *((_DWORD *)v7 + 29)));
      switch ( *(_DWORD *)(*(_QWORD *)(a1 + 48) + 16LL) )
      {
        case 1:
          v8->S_un.S_addr = 4;
          break;
        case 2:
          v8->S_un.S_addr = 2;
          v8[7].S_un.S_un_w.s_w1 = 2;
          v8[8] = in4addr_broadcast;
          break;
        case 3:
          v8->S_un.S_addr = 8;
          break;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 36LL) & 2) != 0 )
        v8->S_un.S_addr |= 0x10u;
      if ( *(_DWORD *)(a1 + 40) )
        v8->S_un.S_addr |= 1u;
      *a2 = (char *)*a2 + 76;
      *a3 -= 76;
    }
  }
  return result;
}
