/*
 * XREFs of NtfsRepairAllocateEventLogBuffer
 * Callers:
 *     NtfsRepairItem
 * Callees:
 *     <none>
 */

PVOID __fastcall NtfsRepairAllocateEventLogBuffer(_DWORD *a1)
{
  unsigned int i; // ebx
  PVOID result; // rax

  for ( i = 65520; i >= 0x1800; i >>= 1 )
  {
    result = ExAllocatePoolWithTag(NonPagedPoolNx, i, 'HFtN');
    if ( result )
    {
      break;
    }
  }
  *a1 = result != 0LL ? i : 0;
  return result;
}
