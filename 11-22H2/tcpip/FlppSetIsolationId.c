/*
 * XREFs of FlppSetIsolationId @ 0x1C0187444
 * Callers:
 *     FlppSetFlCharacteristics @ 0x1C0187408 (FlppSetFlCharacteristics.c)
 * Callees:
 *     <none>
 */

void __fastcall FlppSetIsolationId(__int64 a1, int a2, __int64 a3)
{
  if ( *(_DWORD *)(a1 + 388) == 1 || *(_DWORD *)(a1 + 388) == 2 )
  {
    *(_DWORD *)(a3 + 304) ^= (*(_DWORD *)(a3 + 304) ^ a2) & 0xFFFFFF;
  }
  else if ( *(_DWORD *)(a1 + 388) == 3 )
  {
    *(_DWORD *)(a3 + 176) ^= (*(_DWORD *)(a3 + 176) ^ (16 * a2)) & 0xFFF0;
  }
}
