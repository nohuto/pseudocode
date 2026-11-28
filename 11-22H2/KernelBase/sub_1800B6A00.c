/*
 * XREFs of sub_1800B6A00 @ 0x1800B6A00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005334 @ 0x180005334 (sub_180005334.c)
 *     sub_180073710 @ 0x180073710 (sub_180073710.c)
 */

void __fastcall sub_1800B6A00(__int64 a1, __int64 a2, int a3, __int64 a4, _DWORD *a5)
{
  unsigned int v5; // edi
  int v6; // r8d

  v5 = a1;
  if ( !(_DWORD)a2 || (unsigned int)(a2 - 100) <= 0x31 )
    sub_180073710(a1, a2, a3);
  if ( *a5 && !_InterlockedExchange(&dword_1803838F0, 1) )
    sub_180005334(&byte_180383978);
  v6 = a5[1];
  if ( v6 )
    sub_180073710(v5, (unsigned int)a5[2], v6);
}
