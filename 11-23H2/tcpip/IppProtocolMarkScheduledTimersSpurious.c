/*
 * XREFs of IppProtocolMarkScheduledTimersSpurious @ 0x1C001509C
 * Callers:
 *     IppTimeout @ 0x1C0014440 (IppTimeout.c)
 * Callees:
 *     <none>
 */

void __fastcall IppProtocolMarkScheduledTimersSpurious(__int64 a1)
{
  int v1; // r8d
  _DWORD *v2; // rdx
  __int64 v3; // r9

  v1 = 1;
  v2 = (_DWORD *)(a1 + 22880);
  v3 = 20LL;
  do
  {
    if ( (v1 & *(_DWORD *)(a1 + 22960)) != 0 )
      ++*v2;
    v1 *= 2;
    ++v2;
    --v3;
  }
  while ( v3 );
  *(_DWORD *)(a1 + 22960) = 0;
}
