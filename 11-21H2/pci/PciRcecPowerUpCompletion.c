/*
 * XREFs of PciRcecPowerUpCompletion @ 0x1C0028AB0
 * Callers:
 *     <none>
 * Callees:
 *     PciRcecEnableInterrupts @ 0x1C0028898 (PciRcecEnableInterrupts.c)
 */

__int64 __fastcall PciRcecPowerUpCompletion(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  int v4; // eax

  v3 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)(a2 + 65) )
    *(_BYTE *)(v3 + 3) |= 1u;
  v4 = *(_DWORD *)(v3 + 24);
  *(_DWORD *)(a3 + 1608) = v4;
  if ( v4 == 1 )
    PciRcecEnableInterrupts(a3);
  return 0LL;
}
