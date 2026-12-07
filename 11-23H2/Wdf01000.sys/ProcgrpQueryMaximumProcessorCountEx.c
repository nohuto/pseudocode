/*
 * XREFs of ProcgrpQueryMaximumProcessorCountEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ProcgrpQueryMaximumProcessorCountEx(unsigned __int16 GroupNumber)
{
  if ( (unsigned __int16)(GroupNumber - 1) > 0xFFFDu )
  {
    return ((__int64 (*)(void))PfnKeQueryMaximumProcessorCount)();
  }
  else
  {
    return 0LL;
  }
}
