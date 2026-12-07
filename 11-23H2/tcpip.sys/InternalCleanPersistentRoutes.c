/*
 * XREFs of InternalCleanPersistentRoutes
 * Callers:
 *     InternalCleanPersistentIsolationInfo
 *     InternalCleanupPersistentStore
 * Callees:
 *     GetModuleIdFromFamily
 */

__int64 __fastcall InternalCleanPersistentRoutes(__int16 a1, _QWORD *a2)
{
  int v2; // edi
  const NPI_MODULEID *ModuleIdFromFamily; // rbp
  __int64 result; // rax
  unsigned int v7; // edx
  unsigned int i; // ebx
  __int64 v9; // rax
  __int64 v10; // [rsp+20h] [rbp-68h]
  __int64 v11; // [rsp+28h] [rbp-60h]
  __int64 v12; // [rsp+30h] [rbp-58h]
  __int64 v13; // [rsp+38h] [rbp-50h]
  __int64 v14; // [rsp+40h] [rbp-48h]
  __int64 v15; // [rsp+50h] [rbp-38h]
  __int64 v16; // [rsp+60h] [rbp-28h]
  unsigned int v17; // [rsp+90h] [rbp+8h] BYREF
  __int64 v18; // [rsp+A0h] [rbp+18h] BYREF

  v18 = 0LL;
  v2 = 48;
  v17 = 0;
  if ( a1 != 2 )
  {
    v2 = 72;
  }
  LOBYTE(v16) = 0;
  ModuleIdFromFamily = GetModuleIdFromFamily(a1);
  LODWORD(v15) = 0;
  LODWORD(v14) = 0;
  LODWORD(v12) = 0;
  LODWORD(v10) = v2;
  result = NsiAllocateAndGetTable(
             0LL,
             (__int64)ModuleIdFromFamily,
             16LL,
             (__int64)&v18,
             v10,
             0LL,
             v12,
             0LL,
             v14,
             0LL,
             v15,
             (__int64)&v17,
             v16);
  if ( (int)result >= 0 )
  {
    v7 = v17;
    for ( i = 0; i < v7; ++i )
    {
      v9 = 24LL;
      if ( a1 != 2 )
      {
        v9 = 40LL;
      }
      if ( *a2 == *(_QWORD *)(v9 + v18 + i * v2) )
      {
        LODWORD(v13) = 0;
        LODWORD(v11) = v2;
        NsiSetAllParameters(0LL, 3LL, (__int64)ModuleIdFromFamily, 16LL, v18 + i * v2, v11, 0LL, v13);
        v7 = v17;
      }
    }
    NsiFreeTable(v18, 0LL, 0LL, 0LL);
    return 0LL;
  }
  return result;
}
