/*
 * XREFs of SdbGetDatabaseMatch
 * Callers:
 *     PiIsDriverBlocked
 * Callees:
 *     __security_check_cookie
 *     AslFileMappingCreate
 *     AslFileMappingCreateFromImageView
 *     AslFileMappingDelete
 *     AslLogCallPrintf
 *     memset
 *     SdbpCreateSearchDBContext
 *     SdbpReleaseSearchDBContext
 *     SdbpSearchDB
 *     SdbTagIDToTagRef
 */

__int64 __fastcall SdbGetDatabaseMatch(__int64 a1, const WCHAR *a2, __int64 a3, const wchar_t *a4, const wchar_t *a5)
{
  int v8; // eax
  int v9; // eax
  __int16 v10; // r8
  _RTL_RUN_ONCE *v11; // rdi
  unsigned int v12; // eax
  const char *v14; // r9
  __int64 v15; // r8
  __int64 v16; // r8
  int v17; // eax
  __int64 v18; // rbx
  void *v19; // [rsp+20h] [rbp-E0h]
  __int64 v20; // [rsp+28h] [rbp-D8h]
  unsigned int v21; // [rsp+30h] [rbp-D0h] BYREF
  PVOID P; // [rsp+38h] [rbp-C8h] BYREF
  int v23[28]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v24[32]; // [rsp+B0h] [rbp-50h] BYREF

  memset(&v23[1], 0, 0x64uLL);
  memset(v24, 0, sizeof(v24));
  P = 0LL;
  v8 = 10;
  v21 = 0;
  if ( a4 )
  {
    v8 = 26;
  }
  v23[0] = v8;
  v9 = AslFileMappingCreate((wchar_t ***)&P, a2, (void *)0xFFFFFFFFFFFFFFFFLL, 0LL, 0LL);
  if ( v9 < 0 )
  {
    if ( a4 )
    {
      v9 = AslFileMappingCreateFromImageView((const wchar_t ***)&P, a2, a4, a5);
      if ( v9 >= 0 )
      {
        goto LABEL_4;
      }
      v14 = "Failed to initialize file mapping from image view [%x]";
      v15 = 5602LL;
    }
    else
    {
      v14 = "Failed to create initialize file mapping [%x]";
      v15 = 5610LL;
    }
    LODWORD(v19) = v9;
    AslLogCallPrintf(1LL, (__int64)"SdbGetDatabaseMatch", v15, (__int64)v14, v19);
    goto LABEL_8;
  }
LABEL_4:
  if ( !(unsigned int)SdbpCreateSearchDBContext(v23, (const wchar_t **)P) )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbGetDatabaseMatch", 5619LL, (__int64)"Failed to create search DB context");
    goto LABEL_8;
  }
  v11 = *(_RTL_RUN_ONCE **)(a1 + 16);
  if ( !v11 )
  {
LABEL_6:
    v11 = *(_RTL_RUN_ONCE **)(a1 + 8);
    v12 = SdbpSearchDB(a1, v11, v10, (__int64)v23, v24, v20);
    if ( v12 <= 0x10 )
    {
      if ( !v12 )
      {
        goto LABEL_8;
      }
      goto LABEL_21;
    }
    v16 = 5657LL;
    goto LABEL_20;
  }
  v12 = SdbpSearchDB(a1, *(_RTL_RUN_ONCE **)(a1 + 16), v10, (__int64)v23, v24, v20);
  if ( v12 <= 0x10 )
  {
    if ( v12 )
    {
      goto LABEL_21;
    }
    goto LABEL_6;
  }
  v16 = 5638LL;
LABEL_20:
  AslLogCallPrintf(1LL, (__int64)"SdbGetDatabaseMatch", v16, (__int64)"The database has more matches than SDB_MAX_EXES");
  v12 = 16;
LABEL_21:
  v17 = v12 - 1;
  v18 = v17;
  if ( v17 >= 0 )
  {
    while ( (v24[2 * v18 + 1] & 2) != 0
         || (unsigned int)SdbTagIDToTagRef(a1, (__int64)v11, (unsigned int)v24[2 * v18], &v21) )
    {
      if ( --v18 < 0 )
      {
        goto LABEL_8;
      }
    }
    AslLogCallPrintf(1LL, (__int64)"SdbGetDatabaseMatch", 5677LL, (__int64)"Failed to convert tagid to tagref");
  }
LABEL_8:
  SdbpReleaseSearchDBContext(v23);
  AslFileMappingDelete((PVOID *)P);
  return v21;
}
