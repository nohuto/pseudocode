/*
 * XREFs of MiCompleteSecureDriverLoad
 * Callers:
 *     MiFinalizeDriverCfgState
 *     MiMarkKernelImageCfgBits
 * Callees:
 *     memset
 *     MiGetAnyMultiplexedVm
 *     MiGetSessionVm
 *     MiGetSystemRegionType
 *     MiLockDriverPageRange
 *     MiPrepareDriverPatchState
 *     MiUnlockDriverPages
 *     VslCompleteSecureDriverLoad
 */

__int64 __fastcall MiCompleteSecureDriverLoad(unsigned __int64 a1)
{
  unsigned int v2; // edx
  int v3; // ecx
  int v4; // ecx
  unsigned int v5; // esi
  int v6; // ebx
  __int64 v8; // rdx
  __int64 v9; // r8
  char *AnyMultiplexedVm; // rax
  _RTL_BITMAP_EX v11[7]; // [rsp+30h] [rbp-78h] BYREF

  memset(v11, 0, 0x68uLL);
  v2 = *(_DWORD *)(a1 + 64);
  v3 = *(_DWORD *)(a1 + 196);
  v11[0].SizeOfBitMap = a1;
  v4 = v3 & 0x40;
  LODWORD(v11[1].Buffer) = (v2 >> 12) + ((v2 & 0xFFF) != 0);
  v5 = v4 != 0 ? 2 : 0;
  if ( !v4
    || ((unsigned int)MiGetSystemRegionType(*(_QWORD *)(a1 + 48)) != 1
      ? (AnyMultiplexedVm = MiGetAnyMultiplexedVm(1))
      : (AnyMultiplexedVm = (char *)MiGetSessionVm(1LL, v8, v9)),
        (v6 = MiPrepareDriverPatchState((__int64)v11, (__int64)AnyMultiplexedVm), v6 >= 0)
     && (v6 = MiLockDriverPageRange((__int64 *)v11, 0, LODWORD(v11[1].Buffer) - 1, 7, 0LL), v6 >= 0)) )
  {
    v6 = VslCompleteSecureDriverLoad(*(_QWORD *)(a1 + 112), *(_QWORD *)(a1 + 48), *(_DWORD *)(a1 + 64), v5);
    if ( v6 >= 0 )
    {
      v6 = 0;
    }
  }
  MiUnlockDriverPages(v11);
  return (unsigned int)v6;
}
