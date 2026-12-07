/*
 * XREFs of MmAllocateUserStack
 * Callers:
 *     NtSetInformationProcess
 *     PspReserveAndCommitUserShadowStack
 * Callees:
 *     memset
 *     MiAllocateVirtualMemoryCommon
 */

__int64 __fastcall MmAllocateUserStack(unsigned __int64 *a1, __int64 a2, __int64 *a3, int a4, int a5)
{
  int v9; // ecx
  _DWORD v11[20]; // [rsp+60h] [rbp-58h] BYREF

  memset(v11, 0, 0x48uLL);
  v11[8] = a4;
  v9 = a5 != 0 ? -1073741824 : 0x80000000;
  if ( (v9 & 0x40000000) == 0 || (MiFlags & 0x1000000) != 0 )
  {
    return MiAllocateVirtualMemoryCommon(-1LL, a1, a2, a3, 0x2000, a5 != 0 ? 2 : 4, (__int64)v11, 0, v9, 0, 0LL);
  }
  else
  {
    return 3221225659LL;
  }
}
