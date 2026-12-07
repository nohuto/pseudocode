/*
 * XREFs of ProbeForRead
 * Callers:
 *     <none>
 * Callees:
 *     ExRaiseDatatypeMisalignment
 */

void __stdcall ProbeForRead(volatile void *Address, SIZE_T Length, ULONG Alignment)
{
  if ( Length )
  {
    if ( ((Alignment - 1) & (unsigned int)Address) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
  }
}
