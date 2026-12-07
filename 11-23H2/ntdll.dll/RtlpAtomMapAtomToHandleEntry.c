/*
 * XREFs of RtlpAtomMapAtomToHandleEntry
 * Callers:
 *     RtlDeleteAtomFromAtomTable
 *     RtlLookupAtomInAtomTable
 *     RtlpHashStringToAtom
 *     RtlPinAtomInAtomTable
 *     RtlQueryAtomInAtomTable
 * Callees:
 *     RtlIsValidIndexHandle
 */

_RTL_HANDLE_TABLE_ENTRY *__fastcall RtlpAtomMapAtomToHandleEntry(__int64 a1, ULONG a2)
{
  PRTL_HANDLE_TABLE_ENTRY Handle; // [rsp+30h] [rbp+8h] BYREF

  if ( RtlIsValidIndexHandle((PRTL_HANDLE_TABLE)(a1 + 16), a2, &Handle) )
  {
    return Handle[1].NextFree;
  }
  else
  {
    return 0LL;
  }
}
