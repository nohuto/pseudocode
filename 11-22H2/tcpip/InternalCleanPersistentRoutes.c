/*
 * XREFs of InternalCleanPersistentRoutes @ 0x1C01C8B04
 * Callers:
 *     InternalCleanPersistentIsolationInfo @ 0x1C01C7DE4 (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanupPersistentStore @ 0x1C01C7F4C (InternalCleanupPersistentStore.c)
 * Callees:
 *     GetModuleIdFromFamily @ 0x1C0096A58 (GetModuleIdFromFamily.c)
 */

__int64 __fastcall InternalCleanPersistentRoutes(__int16 a1, _QWORD *a2)
{
  int v2; // edi
  const NPI_MODULEID *ModuleIdFromFamily; // rbp
  __int64 result; // rax
  unsigned int v7; // edx
  unsigned int i; // ebx
  __int64 v9; // rax
  char v10; // [rsp+60h] [rbp-28h]
  unsigned int v11; // [rsp+90h] [rbp+8h] BYREF
  __int64 v12; // [rsp+A0h] [rbp+18h] BYREF

  v12 = 0LL;
  v2 = 48;
  v11 = 0;
  if ( a1 != 2 )
    v2 = 72;
  v10 = 0;
  ModuleIdFromFamily = GetModuleIdFromFamily(a1);
  result = NsiAllocateAndGetTable(0LL, ModuleIdFromFamily, 16LL, &v12, v2, 0LL, 0, 0LL, 0, 0LL, 0, &v11, v10);
  if ( (int)result >= 0 )
  {
    v7 = v11;
    for ( i = 0; i < v7; ++i )
    {
      v9 = 24LL;
      if ( a1 != 2 )
        v9 = 40LL;
      if ( *a2 == *(_QWORD *)(v9 + v12 + i * v2) )
      {
        NsiSetAllParameters(0LL, 3LL, ModuleIdFromFamily);
        v7 = v11;
      }
    }
    NsiFreeTable(v12, 0LL, 0LL, 0LL);
    return 0LL;
  }
  return result;
}
