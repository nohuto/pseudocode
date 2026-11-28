/*
 * XREFs of Ipv4pCompactFragmentationHeader @ 0x1C01AD6D8
 * Callers:
 *     Ipv4pFragmentPacketHelper @ 0x1C0048B30 (Ipv4pFragmentPacketHelper.c)
 * Callees:
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     memset @ 0x1C00D4400 (memset.c)
 */

__int64 __fastcall Ipv4pCompactFragmentationHeader(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  unsigned __int8 v4; // al
  int v5; // esi
  __int64 result; // rax
  char *v7; // rbx
  unsigned __int8 *v8; // rbp
  __int64 v9; // rax
  unsigned int v10; // ebx

  v2 = 20;
  v4 = 4 * (*(_BYTE *)a1 & 0xF);
  *(_OWORD *)a2 = *(_OWORD *)a1;
  v5 = v4 - 20;
  *(_DWORD *)(a2 + 16) = *(_DWORD *)(a1 + 16);
  if ( *(_BYTE *)a1 == 69 )
    return (unsigned __int8)(4 * (*(_BYTE *)a2 & 0xF));
  v7 = (char *)(a1 + 20);
  while ( v5 )
  {
    v8 = (unsigned __int8 *)(v7 + 1);
    if ( *v7 < 0 )
    {
      memmove((void *)(a2 + v2), v7, *v8);
      v2 += *v8;
    }
    if ( !*v7 )
      break;
    if ( *v7 == 1 )
    {
      --v5;
      ++v7;
    }
    else
    {
      v9 = *v8;
      v5 -= v9;
      v7 += v9;
    }
  }
  v10 = -v2 & 3;
  if ( v10 )
  {
    memset((void *)(a2 + v2), 0, v10);
    v2 += v10;
  }
  result = v2;
  *(_BYTE *)a2 ^= (*(_BYTE *)a2 ^ (v2 >> 2)) & 0xF;
  return result;
}
