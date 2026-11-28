/*
 * XREFs of RscLibExStartNewScu @ 0x1C00AF620
 * Callers:
 *     FlReceiveNetBufferListChain @ 0x1C0079C10 (FlReceiveNetBufferListChain.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RscLibExStartNewScu(__int64 a1, __int64 a2, __int64 a3)
{
  bool v4; // zf
  __int64 result; // rax
  unsigned __int32 v6; // edx

  if ( *(_QWORD *)(a1 + 24) )
    __int2c();
  *(_QWORD *)a3 = 0LL;
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  v4 = *(_BYTE *)(a1 + 5) == 6;
  *(_QWORD *)(a1 + 24) = a3;
  *(_QWORD *)(a1 + 32) = a3;
  *(_BYTE *)(a1 + 42) = 1;
  result = *(unsigned __int16 *)(a2 + 32);
  *(_WORD *)(a1 + 40) = result;
  if ( v4 )
  {
    *(_DWORD *)(a1 + 48) = *(unsigned __int16 *)(a2 + 32)
                         - *(unsigned __int8 *)(a2 + 2)
                         + _byteswap_ulong(*(_DWORD *)(*(_QWORD *)(a2 + 40) + 4LL));
    *(_DWORD *)(a1 + 52) = *(_DWORD *)(*(_QWORD *)(a2 + 40) + 8LL);
    *(_BYTE *)(a1 + 43) = (*(_BYTE *)(*(_QWORD *)(a2 + 40) + 13LL) & 8) != 0;
    *(_WORD *)(a1 + 44) = *(_WORD *)(*(_QWORD *)(a2 + 40) + 14LL);
    *(_WORD *)(a1 + 46) = *(_WORD *)(a2 + 34);
    result = *(_QWORD *)(a2 + 48);
    if ( result )
    {
      v6 = _byteswap_ulong(*(_DWORD *)(result + 2));
      *(_DWORD *)(a3 + 68) = v6;
      result = *(_QWORD *)(a2 + 48);
      *(_DWORD *)(a3 + 72) = _byteswap_ulong(*(_DWORD *)(result + 6));
      *(_DWORD *)(a3 + 64) = v6;
    }
  }
  return result;
}
