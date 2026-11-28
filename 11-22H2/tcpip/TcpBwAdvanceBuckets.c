/*
 * XREFs of TcpBwAdvanceBuckets @ 0x1C014E36C
 * Callers:
 *     TcpBwManageTrackedData @ 0x1C014E4A8 (TcpBwManageTrackedData.c)
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall TcpBwAdvanceBuckets(__int64 a1, __int64 a2, int a3)
{
  int v4; // r11d
  unsigned __int8 v6; // r9
  char v7; // dl
  unsigned __int8 v8; // cl
  __int64 v9; // rax
  unsigned __int64 v10; // rcx
  unsigned int v11; // edx

  v4 = *(_DWORD *)(a2 + 24) + *(_DWORD *)(a2 + 20);
  v6 = 0;
  while ( a3 - v4 >= 0 )
  {
    if ( v6 >= 0x10u )
      goto LABEL_8;
    v7 = *(_BYTE *)(a2 + 16);
    v8 = v7 + 1;
    v9 = *(_QWORD *)(a2 + 32);
    if ( v7 == 15 )
      v8 = 0;
    *(_BYTE *)(a2 + 16) = v8;
    *(_DWORD *)(v9 + 4LL * v8) = 0;
    *(_DWORD *)(a2 + 20) = v4;
    v4 += *(_DWORD *)(a2 + 24);
    ++v6;
  }
  if ( v6 < 0x10u )
    return v6;
LABEL_8:
  v10 = 1000LL;
  *(_DWORD *)(a2 + 20) = a3;
  v11 = *(_DWORD *)(a1 + 720) >> 3;
  if ( v11 > 0x3E8 )
    v10 = v11;
  *(_DWORD *)(a2 + 24) = v10 / 0xF;
  return v6;
}
