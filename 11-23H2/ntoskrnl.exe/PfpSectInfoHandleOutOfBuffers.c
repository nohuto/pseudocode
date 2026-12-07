/*
 * XREFs of PfpSectInfoHandleOutOfBuffers
 * Callers:
 *     <none>
 * Callees:
 *     PfFbBufferListAllocateTemporary
 */

__int64 __fastcall PfpSectInfoHandleOutOfBuffers(_SLIST_ENTRY *a1)
{
  return PfFbBufferListAllocateTemporary(a1, 0x4000);
}
