/*
 * XREFs of IppFillNeighborParametersUnderLock @ 0x1C0016334
 * Callers:
 *     IpGetAllNeighborParameters @ 0x1C0049210 (IpGetAllNeighborParameters.c)
 *     IppFillNeighborParameters @ 0x1C009580C (IppFillNeighborParameters.c)
 *     IpEnumerateAllNeighbors @ 0x1C00DECF0 (IpEnumerateAllNeighbors.c)
 * Callees:
 *     memmove @ 0x1C00D4100 (memmove.c)
 */

unsigned __int16 *__fastcall IppFillNeighborParametersUnderLock(__int64 a1, void *a2, __int64 a3, _DWORD *a4)
{
  unsigned __int16 **v4; // rbx
  unsigned __int16 *result; // rax
  __int64 v8; // r10
  unsigned int v9; // ecx
  bool v10; // zf
  int v11; // eax

  v4 = *(unsigned __int16 ***)(a1 + 8);
  result = *(unsigned __int16 **)(*((_QWORD *)*v4 + 5) + 16LL);
  v8 = result[3];
  if ( a3 )
  {
    *(_DWORD *)a3 = *(_DWORD *)(a1 + 64);
    v9 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4 - *(_DWORD *)(a1 + 32);
    v10 = *(_DWORD *)a3 == 5;
    *(_DWORD *)(a3 + 4) = v9;
    if ( v10 )
    {
      v11 = *(_DWORD *)a3;
      if ( v9 > *((_DWORD *)v4 + 113) )
        v11 = 4;
      *(_DWORD *)a3 = v11;
    }
    *(_DWORD *)(a3 + 4) = 500 * v9;
    *(_BYTE *)(a3 + 8) = (*(_BYTE *)(a1 + 69) & 2) != 0;
    *(_BYTE *)(a3 + 9) = *(_BYTE *)(a1 + 68);
    *(_WORD *)(a3 + 10) = *((unsigned __int8 *)v4[6] + 10);
    result = *v4;
    *(_DWORD *)(a3 + 12) = *(_DWORD *)*v4;
  }
  if ( a2 )
    result = (unsigned __int16 *)memmove(a2, (const void *)(v8 + a1 + 136), *((unsigned __int8 *)v4[6] + 10));
  if ( a4 )
  {
    result = (unsigned __int16 *)*((unsigned int *)v4 + 2);
    *a4 = (_DWORD)result;
  }
  return result;
}
