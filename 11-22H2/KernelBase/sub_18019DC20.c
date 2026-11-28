/*
 * XREFs of sub_18019DC20 @ 0x18019DC20
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1800F32EF (memset.c)
 */

void __fastcall sub_18019DC20(_DWORD *a1, _DWORD *a2, void *a3, void *a4)
{
  *a1 = 0;
  if ( a2 )
    *a2 = 0;
  if ( a3 )
    memset(a3, 0, 0x61AuLL);
  if ( a4 )
    memset(a4, 0, 0x61AuLL);
  RtlSetLastWin32Error(0x7Fu);
}
