/*
 * XREFs of CopyDeviceRelations @ 0x1C0034130
 * Callers:
 *     HidpFdoQueryDeviceRelations @ 0x1C0010E74 (HidpFdoQueryDeviceRelations.c)
 * Callees:
 *     MemDup @ 0x1C00071D0 (MemDup.c)
 *     TraceLoggingCopyDeviceRelationsFailed @ 0x1C001C3D0 (TraceLoggingCopyDeviceRelationsFailed.c)
 */

void *__fastcall CopyDeviceRelations(unsigned int *a1)
{
  unsigned __int64 v1; // rax
  void *result; // rax

  if ( !a1
    || (v1 = 8LL * *a1, v1 > 0xFFFFFFFF)
    || (int)v1 + 16 < (unsigned int)v1
    || (result = MemDup((__int64)a1, a1, (int)v1 + 16)) == 0LL )
  {
    TraceLoggingCopyDeviceRelationsFailed();
    return 0LL;
  }
  return result;
}
