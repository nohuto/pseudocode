/*
 * XREFs of CmpVolumeContextCreate
 * Callers:
 *     CmpVolumeManagerGetContextForFile
 * Callees:
 *     CmpVolumeContextCleanup
 *     CmpVolumeContextStart
 *     CmSiAllocateMemory
 *     CmSiFreeMemory
 *     memset
 */

__int64 __fastcall CmpVolumeContextCreate(__int64 a1, void *a2, __int64 *a3)
{
  PVOID Memory; // rax
  unsigned int v7; // edi
  __int64 v8; // rbx
  int v9; // esi

  Memory = CmSiAllocateMemory(0x48uLL, '98MC');
  v7 = 0;
  v8 = (__int64)Memory;
  if ( Memory )
  {
    memset(Memory, 0, 0x48uLL);
    *(_QWORD *)(v8 + 24) = 1LL;
    v9 = CmpVolumeContextStart(v8, a1, a2);
    if ( v9 < 0 )
    {
      CmpVolumeContextCleanup(v8);
      CmSiFreeMemory((PPRIVILEGE_SET)v8);
      return (unsigned int)v9;
    }
    else
    {
      *a3 = v8;
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v7;
}
