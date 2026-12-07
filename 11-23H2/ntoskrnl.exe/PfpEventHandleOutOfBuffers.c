/*
 * XREFs of PfpEventHandleOutOfBuffers
 * Callers:
 *     <none>
 * Callees:
 *     PfFbBufferListAllocateTemporary
 */

__int64 __fastcall PfpEventHandleOutOfBuffers(_SLIST_ENTRY *a1)
{
  __int64 result; // rax

  result = PfFbBufferListAllocateTemporary(a1, 2048);
  if ( (int)result < 0 )
  {
    ++DWORD1(xmmword_140C65510);
  }
  return result;
}
