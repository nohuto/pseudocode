/*
 * XREFs of LedbatEcnEcho @ 0x1C0152C48
 * Callers:
 *     CcmClientEcnEcho @ 0x1C0154754 (CcmClientEcnEcho.c)
 * Callees:
 *     LedbatEtwEvent @ 0x1C00852A4 (LedbatEtwEvent.c)
 */

__int64 __fastcall LedbatEcnEcho(__int16 *a1, unsigned int *a2, unsigned int *a3, int a4, int a5)
{
  unsigned int v5; // r10d
  int v6; // r11d
  unsigned int v7; // eax
  unsigned int v8; // r9d

  if ( *a2 != a4 )
  {
    v5 = *a2 >> 1;
    v6 = 2;
    v7 = 2;
    if ( v5 > 2 )
      v7 = *a2 >> 1;
    v8 = a5 * a4;
    if ( v8 <= v7 )
    {
      if ( v5 > 2 )
        v6 = *a2 >> 1;
      v8 = v6;
    }
    *a3 = v8;
    *a2 = v8;
  }
  LedbatEtwEvent(a1, 8, MEMORY[0xFFFFF78000000008] / 0x2710uLL);
  return 0LL;
}
