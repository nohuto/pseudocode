/*
 * XREFs of IoAllocateErrorLogEntry
 * Callers:
 *     FsRtlLogCcFlushError
 *     IopDisassociateThreadIrp
 * Callees:
 *     IopAllocateErrorLogEntry
 */

PVOID __stdcall IoAllocateErrorLogEntry(PVOID IoObject, UCHAR EntrySize)
{
  PVOID v3; // rdx

  if ( IoObject )
  {
    if ( *(_WORD *)IoObject == 3 )
    {
      v3 = (PVOID)*((_QWORD *)IoObject + 1);
      return IopAllocateErrorLogEntry(IoObject, v3, EntrySize);
    }
    if ( *(_WORD *)IoObject == 4 )
    {
      v3 = IoObject;
      IoObject = 0LL;
      return IopAllocateErrorLogEntry(IoObject, v3, EntrySize);
    }
  }
  return 0LL;
}
