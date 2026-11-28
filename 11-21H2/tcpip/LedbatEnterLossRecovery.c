/*
 * XREFs of LedbatEnterLossRecovery @ 0x1C01431F8
 * Callers:
 *     CcmClientEnterLossRecovery @ 0x1C00B1200 (CcmClientEnterLossRecovery.c)
 * Callees:
 *     LedbatEtwEvent @ 0x1C0001418 (LedbatEtwEvent.c)
 */

__int64 __fastcall LedbatEnterLossRecovery(
        __int16 *a1,
        unsigned int *a2,
        unsigned int *a3,
        int a4,
        int a5,
        int a6,
        unsigned int a7,
        char a8)
{
  unsigned int v9; // r8d

  if ( a4 - a5 > 0 )
  {
    v9 = a6 * a7;
    if ( a7 <= 0xA || *a2 >> 1 >= v9 )
    {
      if ( *a1 >= 0 )
      {
        if ( v9 <= *a2 >> 1 )
          v9 = *a2 >> 1;
      }
      else
      {
        v9 = 2 * a6;
      }
    }
    else
    {
      v9 = 10 * a6;
    }
    *a3 = v9;
    *a2 = v9;
  }
  if ( !a8 )
    *a2 += 3 * a6;
  LedbatEtwEvent(a1, 10, MEMORY[0xFFFFF78000000008] / 0x2710uLL);
  return 0LL;
}
