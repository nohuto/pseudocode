/*
 * XREFs of SdbpReleaseSearchDBContext
 * Callers:
 *     SdbGetDatabaseMatch
 *     SdbpCheckKObject
 * Callees:
 *     AslHashFree
 *     ExFreePoolWithTag
 *     SdbpFreeAppAttributes
 */

void __fastcall SdbpReleaseSearchDBContext(_QWORD *a1)
{
  void *v2; // rcx
  void *v3; // rcx
  _DWORD *v4; // r8
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rdi
  int *v12; // rcx
  int *v13; // rcx
  void *v14; // rcx

  if ( a1 )
  {
    v2 = (void *)a1[3];
    if ( v2 )
    {
      ExFreePoolWithTag(v2, 'tpPA');
      a1[3] = 0LL;
    }
    v3 = (void *)a1[8];
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 'tpPA');
      a1[8] = 0LL;
    }
    v4 = (_DWORD *)a1[9];
    if ( v4 )
    {
      v10 = 0LL;
      if ( !*v4 )
      {
        goto LABEL_28;
      }
      do
      {
        v11 = (__int64)&v4[12 * v10 + 2];
        if ( v11 )
        {
          v12 = *(int **)(v11 + 16);
          if ( v12 )
          {
            AslHashFree(v12);
            *(_QWORD *)(v11 + 16) = 0LL;
          }
          v13 = *(int **)(v11 + 24);
          if ( v13 )
          {
            AslHashFree(v13);
            *(_QWORD *)(v11 + 24) = 0LL;
          }
          v14 = *(void **)(v11 + 40);
          if ( v14 )
          {
            ExFreePoolWithTag(v14, 'tpPA');
            *(_OWORD *)(v11 + 32) = 0LL;
          }
        }
        v4 = (_DWORD *)a1[9];
        v10 = (unsigned int)(v10 + 1);
      }
      while ( (unsigned int)v10 < *v4 );
      if ( v4 )
      {
LABEL_28:
        ExFreePoolWithTag(v4, 'tpPA');
      }
      a1[9] = 0LL;
    }
    v5 = (void *)a1[4];
    if ( v5 )
    {
      ExFreePoolWithTag(v5, 'tpPA');
      a1[4] = 0LL;
    }
    v6 = (void *)a1[5];
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 'tpPA');
      a1[5] = 0LL;
    }
    v7 = (void *)a1[6];
    if ( v7 )
    {
      ExFreePoolWithTag(v7, 'tpPA');
      a1[6] = 0LL;
    }
    v8 = a1[11];
    if ( v8 )
    {
      SdbpFreeAppAttributes(v8);
      a1[11] = 0LL;
    }
    v9 = a1[12];
    if ( v9 )
    {
      SdbpFreeAppAttributes(v9);
      a1[12] = 0LL;
    }
  }
}
