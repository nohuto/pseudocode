/*
 * XREFs of NtfsLinkRestartTable @ 0x1C0011A70
 * Callers:
 *     InitializeNewTable @ 0x1C00119AC (InitializeNewTable.c)
 *     InitializeRestartState @ 0x1C019C12C (InitializeRestartState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsLinkRestartTable(__int16 a1, unsigned __int16 *a2)
{
  int v2; // r9d
  __int64 result; // rax
  int v4; // ecx
  int *v5; // r8
  __int64 v6; // r9
  unsigned int v7; // ecx
  int v8; // eax

  v2 = a2[1];
  a2[3] ^= (a2[3] ^ a1) & 1;
  if ( (a2[3] & 1) != 0 )
  {
    v4 = v2;
    result = 1LL;
  }
  else
  {
    result = 24LL;
    v4 = *a2 * (v2 - 1) + 24;
  }
  *((_DWORD *)a2 + 4) = result;
  v5 = (int *)(a2 + 12);
  *((_DWORD *)a2 + 5) = v4;
  if ( (unsigned __int16)v2 > 1u )
  {
    LOWORD(v6) = *a2;
    v7 = 1;
    do
    {
      if ( (a2[3] & 1) != 0 )
        v8 = v7 + 1;
      else
        v8 = v7 * (unsigned __int16)v6 + 24;
      *v5 = v8;
      ++v7;
      v6 = *a2;
      result = a2[1];
      v5 = (int *)((char *)v5 + v6);
    }
    while ( v7 < (unsigned int)result );
  }
  *v5 = 0;
  return result;
}
