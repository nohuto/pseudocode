/*
 * XREFs of SepBuildDefaultCape
 * Callers:
 *     SepBuildDefaultCap
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall SepBuildDefaultCape(_QWORD *a1)
{
  unsigned int v2; // ebx
  _QWORD *Pool2; // rax
  __int128 v4; // xmm0
  __int64 v5; // rcx

  v2 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x38uLL, 'pSeS');
  if ( Pool2 )
  {
    v4 = DefaultCapeName;
    v5 = SeDefaultCapeSd;
    Pool2[2] = 0LL;
    *(_OWORD *)Pool2 = v4;
    Pool2[6] = 1LL;
    Pool2[3] = 0LL;
    Pool2[5] = 0LL;
    Pool2[4] = v5;
    *a1 = Pool2;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v2;
}
