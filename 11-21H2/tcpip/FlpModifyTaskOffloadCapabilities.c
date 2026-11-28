/*
 * XREFs of FlpModifyTaskOffloadCapabilities @ 0x1C00A4190
 * Callers:
 *     FlpOpenAdapterComplete @ 0x1C00A3A70 (FlpOpenAdapterComplete.c)
 *     FlStatus @ 0x1C00A5780 (FlStatus.c)
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall FlpModifyTaskOffloadCapabilities(_BYTE *a1, __int64 a2)
{
  bool v3; // zf
  __int64 v4; // r8
  __int64 v5; // rcx
  int v6; // r9d
  unsigned __int8 v7; // al
  unsigned __int8 result; // al
  char v9; // al

  v3 = a1[992] == 14;
  v4 = 0LL;
  v5 = a2 + 112;
  v6 = 2;
  if ( !v3 )
    v6 = 16;
  v7 = *(_BYTE *)(a2 + 1);
  if ( v7 < 2u )
    v5 = 0LL;
  if ( v7 >= 6u )
    v4 = a2 + 188;
  if ( (v6 & *(_DWORD *)(a2 + 12)) == 0 )
  {
    *(_DWORD *)(a2 + 16) &= 0xFFFFFC00;
    *(_DWORD *)(a2 + 12) = 0;
  }
  if ( (v6 & *(_DWORD *)(a2 + 4)) == 0 )
  {
    *(_DWORD *)(a2 + 8) &= 0xFFFFFC00;
    *(_DWORD *)(a2 + 4) = 0;
  }
  if ( (v6 & *(_DWORD *)(a2 + 28)) == 0 )
  {
    *(_DWORD *)(a2 + 32) &= 0xFFFFFF00;
    *(_DWORD *)(a2 + 28) = 0;
  }
  if ( (v6 & *(_DWORD *)(a2 + 20)) == 0 )
  {
    *(_DWORD *)(a2 + 24) &= 0xFFFFFF00;
    *(_DWORD *)(a2 + 20) = 0;
  }
  if ( (v6 & *(_DWORD *)(a2 + 36)) == 0 )
  {
    *(_DWORD *)(a2 + 48) &= 0xFFFFFFF0;
    *(_DWORD *)(a2 + 36) = 0;
  }
  if ( (v6 & *(_DWORD *)(a2 + 80)) == 0 )
  {
    *(_QWORD *)(a2 + 80) = 0LL;
    *(_DWORD *)(a2 + 88) = 0;
  }
  if ( (v6 & *(_DWORD *)(a2 + 92)) == 0 )
  {
    *(_QWORD *)(a2 + 92) = 0LL;
    *(_DWORD *)(a2 + 100) = 0;
  }
  if ( (v6 & *(_DWORD *)(a2 + 52)) == 0 )
  {
    *(_DWORD *)(a2 + 72) &= 0xFFFFF000;
    *(_DWORD *)(a2 + 76) &= 0xFFFF0000;
    *(_DWORD *)(a2 + 52) = 0;
  }
  result = *(_BYTE *)(a2 + 1);
  if ( result >= 2u && (v6 & *(_DWORD *)v5) == 0 )
  {
    *(_DWORD *)v5 = 0;
    *(_QWORD *)(v5 + 5) = 0LL;
    *(_BYTE *)(v5 + 4) = 0;
    *(_BYTE *)(v5 + 13) = 0;
    *(_DWORD *)(v5 + 16) = 0;
    result = *(_BYTE *)(a2 + 1);
  }
  if ( result >= 3u && a1[92] )
  {
    if ( a1[1216] || (v9 = 1, a1[1217]) )
      v9 = 0;
    a1[93] = v9;
    result = *(_BYTE *)(a2 + 1);
  }
  if ( result >= 6u )
  {
    if ( (v6 & *(_DWORD *)v4) != 0 || (*(_DWORD *)(v4 + 8) &= 0xFFFFFFC0, *(_QWORD *)v4 = 0LL, *(_BYTE *)(a2 + 1) >= 6u) )
    {
      if ( (v6 & *(_DWORD *)(v4 + 12)) == 0 )
      {
        *(_DWORD *)(v4 + 20) &= 0xFFFFFFC0;
        *(_QWORD *)(v4 + 12) = 0LL;
      }
    }
  }
  return result;
}
