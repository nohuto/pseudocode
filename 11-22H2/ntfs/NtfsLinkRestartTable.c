/*
 * XREFs of NtfsLinkRestartTable @ 0x1C001DD74
 * Callers:
 *     InitializeNewTable @ 0x1C001DC90 (InitializeNewTable.c)
 *     InitializeRestartState @ 0x1C01B009C (InitializeRestartState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsLinkRestartTable(__int16 a1, unsigned __int16 *a2)
{
  int v2; // r9d
  unsigned __int16 v3; // cx
  __int64 result; // rax
  int v5; // ecx
  int *v6; // r8
  __int64 v7; // r10
  int v8; // ecx
  unsigned int v9; // r9d
  int v10; // eax

  v2 = a2[1];
  v3 = a2[3] ^ (a2[3] ^ a1) & 1;
  a2[3] = v3;
  if ( (v3 & 1) != 0 )
  {
    v5 = v2;
    result = 1LL;
  }
  else
  {
    result = 24LL;
    v5 = *a2 * (v2 - 1) + 24;
  }
  *((_DWORD *)a2 + 4) = result;
  v6 = (int *)(a2 + 12);
  *((_DWORD *)a2 + 5) = v5;
  if ( (unsigned __int16)v2 > 1u )
  {
    LOWORD(v7) = *a2;
    v8 = 1;
    do
    {
      v9 = v8 + 1;
      if ( (a2[3] & 1) != 0 )
        v10 = v8 + 1;
      else
        v10 = v8 * (unsigned __int16)v7 + 24;
      *v6 = v10;
      ++v8;
      v7 = *a2;
      result = a2[1];
      v6 = (int *)((char *)v6 + v7);
    }
    while ( v9 < (unsigned int)result );
  }
  *v6 = 0;
  return result;
}
