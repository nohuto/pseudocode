/*
 * XREFs of MiAllocateKernelCfgBitmapPageTables
 * Callers:
 *     MiApplyDriverHotPatch
 *     MiInitializeDriverImages
 *     MiMarkKernelImageCfgBits
 * Callees:
 *     MiAcquireKernelCfgLock
 *     MiGetPteAddress
 *     MiMakeZeroedPageTables
 *     MiReleaseKernelCfgLock
 */

__int64 __fastcall MiAllocateKernelCfgBitmapPageTables(__int64 a1, int a2, __int64 a3)
{
  int v3; // ebx
  __int64 PteAddress; // rax
  unsigned __int64 v7; // r9
  __int64 v8; // rax
  __int64 v9; // rdx
  unsigned int v10; // edi

  v3 = a3;
  if ( !(_DWORD)a3 )
  {
    MiAcquireKernelCfgLock();
  }
  PteAddress = MiGetPteAddress(
                 qword_140C658F0
               + ((2 * ((a1 + (unsigned __int64)(unsigned int)(a2 - 1) + 0x800000000000LL) >> 4)) >> 3),
                 (unsigned int)(a2 - 1),
                 a3,
                 qword_140C658F0 + ((2 * ((unsigned __int64)(a1 + 0x800000000000LL) >> 4)) >> 3));
  v8 = MiGetPteAddress(v7, PteAddress);
  v10 = 0;
  if ( !(unsigned int)MiMakeZeroedPageTables(v8, v9, 1, 9) )
  {
    v10 = -1073741670;
  }
  if ( !v3 )
  {
    MiReleaseKernelCfgLock();
  }
  return v10;
}
