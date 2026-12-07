/*
 * XREFs of MiSetPfnKernelStack
 * Callers:
 *     MiInPageSingleKernelStack
 *     MiMarkKernelStack
 *     MmCreateKernelStack
 * Callees:
 *     MiMarkPfnTradable
 */

void __fastcall MiSetPfnKernelStack(_QWORD *a1, unsigned __int64 a2)
{
  *a1 ^= (*a1 ^ (a2 >> 3)) & 0xFFFFFFFFFFELL;
  if ( a2 )
  {
    if ( (*(_BYTE *)a1 & 1) == 0 )
    {
      MiMarkPfnTradable((__int64)a1, 1);
    }
  }
}
