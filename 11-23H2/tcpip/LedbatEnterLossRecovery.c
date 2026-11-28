/*
 * XREFs of LedbatEnterLossRecovery @ 0x1C0152CC4
 * Callers:
 *     CcmClientEnterLossRecovery @ 0x1C0028F38 (CcmClientEnterLossRecovery.c)
 * Callees:
 *     LedbatEtwEvent @ 0x1C00852A4 (LedbatEtwEvent.c)
 */

__int64 __fastcall LedbatEnterLossRecovery(
        __int16 *a1,
        unsigned int *a2,
        unsigned int *a3,
        unsigned int a4,
        int a5,
        int a6,
        int a7,
        unsigned int a8,
        char a9)
{
  int v9; // r10d
  unsigned int v10; // r9d
  unsigned int v11; // r10d

  v9 = a8;
  if ( a5 - a6 > 0 )
  {
    if ( a8 >= 0xA )
      v9 = 10;
    v10 = a4 >> 1;
    v11 = a7 * v9;
    if ( v11 <= v10 )
      v11 = v10;
    *a3 = v11;
    *a2 = v11;
  }
  if ( !a9 )
    *a2 += 3 * a7;
  LedbatEtwEvent(a1, 10, MEMORY[0xFFFFF78000000008] / 0x2710uLL);
  return 0LL;
}
