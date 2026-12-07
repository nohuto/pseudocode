/*
 * XREFs of MiInitializePartitions
 * Callers:
 *     MiCreatePfnDatabase
 * Callees:
 *     <none>
 */

__int64 __fastcall MiInitializePartitions(int a1)
{
  if ( !a1 )
  {
    qword_140C67440 = 0LL;
    qword_140C67448 = 0LL;
    qword_140C67468 = (PRTL_BITMAP)&dword_140C67470;
    dword_140C67470 = 1;
    byte_140C67450 |= 1u;
    qword_140C67460 = (__int64)&qword_140C67458;
    qword_140C67458 = (__int64)&qword_140C67458;
    qword_140C67480 = (__int64)MiSystemPartition;
    qword_140C67488 = (__int64)&qword_140C67480;
    qword_140C67478 = (__int64)&byte_140C67450;
  }
  return 1LL;
}
