/*
 * XREFs of VmFreePreallocationForRangeCreate
 * Callers:
 *     <none>
 * Callees:
 *     VmpDecodePreallocationRangeHandle
 *     VmpFreeMemoryRanges
 */

void __fastcall VmFreePreallocationForRangeCreate(__int64 a1)
{
  __int64 v2; // rcx
  char *v3; // rax

  v2 = KeGetCurrentThread()->ApcState.Process[2].Affinity.StaticBitmap[5];
  if ( !v2 )
  {
    NT_ASSERT("0");
  }
  v3 = (char *)VmpDecodePreallocationRangeHandle(v2, a1);
  VmpFreeMemoryRanges(v3);
}
