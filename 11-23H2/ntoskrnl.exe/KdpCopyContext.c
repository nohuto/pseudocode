/*
 * XREFs of KdpCopyContext
 * Callers:
 *     KdpCommandString
 *     KdpGetContext
 *     KdpReport
 *     KdpSetContext
 *     KdpSetContextEx
 *     KdpSymbol
 * Callees:
 *     KdpQuickMoveMemory
 */

char __fastcall KdpCopyContext(char *a1, int a2, _BYTE *a3)
{
  char *v3; // r10
  int v4; // r9d
  _BYTE *v5; // rcx
  int *v6; // r11
  char *v7; // rdx
  int v8; // r8d
  char result; // al
  unsigned int v10; // r8d
  unsigned int v11; // r8d

  v3 = a1;
  v4 = a2;
  v5 = a3;
  v6 = (int *)a3;
  v7 = (char *)(v3 - a3);
  v8 = 1232;
  do
  {
    v5[(_QWORD)v7] = *v5;
    ++v5;
    --v8;
  }
  while ( v8 );
  *((_DWORD *)v3 + 12) = v4;
  if ( (v4 & 0x100040) == 0x100040 )
  {
    v10 = v6[313];
    if ( *((_DWORD *)v3 + 313) <= v10 )
    {
      v10 = *((_DWORD *)v3 + 313);
    }
    KdpQuickMoveMemory((__int64)&v3[*((int *)v3 + 312) + 1232], (char *)v6 + v6[312] + 1232, v10);
  }
  result = 0x80;
  if ( (v4 & 0x100080) == 0x100080 )
  {
    v11 = v6[315];
    if ( *((_DWORD *)v3 + 315) <= v11 )
    {
      v11 = *((_DWORD *)v3 + 315);
    }
    return KdpQuickMoveMemory((__int64)&v3[*((int *)v3 + 314) + 1232], (char *)v6 + v6[314] + 1232, v11);
  }
  return result;
}
