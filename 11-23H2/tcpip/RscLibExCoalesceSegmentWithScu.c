/*
 * XREFs of RscLibExCoalesceSegmentWithScu @ 0x1C00AF6E0
 * Callers:
 *     FlReceiveNetBufferListChain @ 0x1C0079C10 (FlReceiveNetBufferListChain.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RscLibExCoalesceSegmentWithScu(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // r11
  bool v6; // zf
  __int64 v7; // rax
  __int64 result; // rax
  int v9; // r8d
  int v10; // edx
  unsigned int v11; // r8d

  v3 = *(_QWORD *)(a1 + 24);
  if ( !v3 )
    __int2c();
  if ( *(_BYTE *)(a2 + 5) == 6 )
  {
    *(_DWORD *)(a1 + 48) = *(unsigned __int16 *)(a2 + 32)
                         - *(unsigned __int8 *)(a2 + 2)
                         + _byteswap_ulong(*(_DWORD *)(*(_QWORD *)(a2 + 40) + 4LL));
    *(_DWORD *)(a1 + 52) = *(_DWORD *)(*(_QWORD *)(a2 + 40) + 8LL);
    if ( (*(_BYTE *)(*(_QWORD *)(a2 + 40) + 13LL) & 8) != 0 )
      *(_BYTE *)(a1 + 43) = 1;
    v6 = *(_BYTE *)(a1 + 4) == 0;
    *(_WORD *)(a1 + 44) = *(_WORD *)(*(_QWORD *)(a2 + 40) + 14LL);
    if ( v6 )
    {
      v9 = *(unsigned __int16 *)(a1 + 46);
      v10 = *(unsigned __int16 *)(a2 + 34);
      if ( (*(_BYTE *)(a1 + 40) & 1) != 0 )
        v11 = (unsigned __int16)__ROR2__(v10, 8) + v9;
      else
        v11 = v10 + v9;
      *(_WORD *)(a1 + 46) = v11 + HIWORD(v11) + ((unsigned int)((unsigned __int16)v11 + HIWORD(v11)) >> 16);
    }
    v7 = *(_QWORD *)(a2 + 48);
    if ( v7 )
    {
      *(_DWORD *)(v3 + 68) = _byteswap_ulong(*(_DWORD *)(v7 + 2));
      *(_DWORD *)(v3 + 72) = _byteswap_ulong(*(_DWORD *)(*(_QWORD *)(a2 + 48) + 6LL));
    }
  }
  *a3 = 0LL;
  **(_QWORD **)(a1 + 32) = a3;
  ++*(_BYTE *)(a1 + 42);
  *(_QWORD *)(a1 + 32) = a3;
  result = *(unsigned __int8 *)(a2 + 2);
  *(_WORD *)(a1 + 40) += *(_WORD *)(a2 + 32) - result;
  return result;
}
