/*
 * XREFs of PsInitializeQuotaSystem
 * Callers:
 *     InitBootProcessor
 *     MiInitSystem
 * Callees:
 *     ExAllocatePool2
 *     PspRegisterResource
 *     PspSanitizeResourceLimits
 */

char __fastcall PsInitializeQuotaSystem(int a1)
{
  _QWORD *v1; // rdx
  char *v2; // rcx
  unsigned __int64 *Pool2; // rax
  _QWORD *v4; // rax
  __int64 v5; // rcx
  char v6; // dl
  int v7; // r8d
  int v8; // edx

  if ( a1 )
  {
    PspRegisterResource(0, 5, -1073741756);
    PspRegisterResource(1, v6, v7);
    PspRegisterResource(2, 0, -1073741524);
    PspRegisterResource(v8 + 3, v8, -1073741663);
    qword_140C382B0 = 0LL;
    dword_140C382D8 = 0;
    qword_140C382E8 = 0LL;
    qword_140C382D0 = (__int64)&qword_140C382C8;
    qword_140C382C8 = (__int64)&qword_140C382C8;
    qword_140C38308 = (__int64)&qword_140C38300;
    qword_140C38300 = (__int64)&qword_140C38300;
    qword_140C382A8[0] = 0x10000LL;
    qword_140C382B8 = (__int64)MmRaisePoolQuota;
    qword_140C382C0 = (__int64)MmReturnPoolQuota;
    PspQuotaExpansionDescriptors[0] = 1;
    qword_140C382E0 = 0x80000LL;
    qword_140C382F0 = (__int64)MmRaisePoolQuota;
    qword_140C382F8 = (__int64)MmReturnPoolQuota;
LABEL_9:
    LOBYTE(Pool2) = 1;
    return (char)Pool2;
  }
  dword_140C6B300 = 1;
  v1 = &unk_140C6B140;
  dword_140C6B304 = 1;
  v2 = PspResourceFlags;
  do
  {
    if ( (*v2 & 2) == 0 )
    {
      *v1 = -1LL;
    }
    v2 += 8;
    v1 += 16;
  }
  while ( (__int64)v2 < (__int64)&KiKernelCetLogging );
  KeGetCurrentThread()->ApcState.Process[1].Affinity.StaticBitmap[27] = (unsigned __int64)&PspSystemQuotaBlock;
  PspSanitizeResourceLimits((unsigned int *)PspDefaultResourceLimits, 1);
  Pool2 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x300uLL, 'tQsP');
  PspQuotaBlockTable = Pool2;
  if ( Pool2 )
  {
    v4 = Pool2 + 1;
    v5 = 32LL;
    do
    {
      v4[1] = v4;
      *v4 = v4;
      *(v4 - 1) = 0LL;
      v4 += 3;
      --v5;
    }
    while ( v5 );
    goto LABEL_9;
  }
  return (char)Pool2;
}
