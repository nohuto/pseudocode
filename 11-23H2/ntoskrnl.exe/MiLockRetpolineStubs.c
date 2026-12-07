/*
 * XREFs of MiLockRetpolineStubs
 * Callers:
 *     MiInitializeRetpoline
 * Callees:
 *     ExFreePoolWithTag
 *     MiProbeAndLockPages
 *     MmCreateMdl
 */

__int64 MiLockRetpolineStubs()
{
  PMDL Mdl; // rax
  __int64 v1; // rbx

  Mdl = MmCreateMdl(0LL, Base, (unsigned int)(dword_140C65940 << 12));
  v1 = (__int64)Mdl;
  if ( !Mdl )
  {
    return 3221225626LL;
  }
  MiProbeAndLockPages((__int64)Mdl, 0, 0);
  qword_140C65908 = v1;
  return 0LL;
}
