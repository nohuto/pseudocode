/*
 * XREFs of IppProtocolMarkScheduledTimersSpurious @ 0x1C006B780
 * Callers:
 *     IppTimeout @ 0x1C006AC60 (IppTimeout.c)
 * Callees:
 *     <none>
 */

void __fastcall IppProtocolMarkScheduledTimersSpurious(__int64 a1)
{
  int v1; // r8d
  _DWORD *v2; // rdx
  __int64 v3; // r9

  v1 = 1;
  v2 = (_DWORD *)(a1 + 22876);
  v3 = 19LL;
  do
  {
    if ( (v1 & *(_DWORD *)(a1 + 22952)) != 0 )
      ++*v2;
    v1 *= 2;
    ++v2;
    --v3;
  }
  while ( v3 );
  *(_DWORD *)(a1 + 22952) = 0;
}
