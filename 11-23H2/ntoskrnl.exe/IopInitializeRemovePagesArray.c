/*
 * XREFs of IopInitializeRemovePagesArray
 * Callers:
 *     IopInitializeCrashDump
 * Callees:
 *     ExAllocatePool2
 */

void IopInitializeRemovePagesArray()
{
  _DWORD *Pool2; // rax

  if ( !IopRemovePagesArray )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x3E88uLL, 'dPoI');
    IopRemovePagesArray = (__int64)Pool2;
    if ( Pool2 )
    {
      Pool2[1] = 1000;
    }
  }
}
