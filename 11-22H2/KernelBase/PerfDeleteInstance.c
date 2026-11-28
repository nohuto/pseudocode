/*
 * XREFs of PerfDeleteInstance @ 0x1800756D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180075B2C @ 0x180075B2C (sub_180075B2C.c)
 *     sub_180075B9C @ 0x180075B9C (sub_180075B9C.c)
 *     sub_18016CCB8 @ 0x18016CCB8 (sub_18016CCB8.c)
 */

ULONG __stdcall PerfDeleteInstance(HANDLE Provider, PPERF_COUNTERSET_INSTANCE InstanceBlock)
{
  int v4; // ecx

  sub_180075B2C();
  if ( Provider )
  {
    if ( InstanceBlock )
    {
      sub_180075B9C(InstanceBlock);
      return 0;
    }
  }
  else if ( InstanceBlock )
  {
    if ( (byte_180382468 & 1) != 0 )
      sub_18016CCB8(
        InstanceBlock->InstanceId,
        (unsigned int)&unk_180353188,
        87,
        (_DWORD)InstanceBlock,
        (__int64)InstanceBlock + InstanceBlock->InstanceNameOffset,
        InstanceBlock->InstanceId);
    return 87;
  }
  if ( (byte_180382468 & 1) != 0 )
    sub_18016CCB8(v4, (unsigned int)&unk_180353188, 87, (unsigned int)&unk_1803531F8, 0LL, 0);
  return 87;
}
