/*
 * XREFs of SdbOpenDatabaseEx
 * Callers:
 *     SdbpOpenLocalDatabaseEx
 * Callees:
 *     AslAlloc
 *     AslFileMappingCreate
 *     AslFileMappingDelete
 *     AslFileMappingEnsureMappedAs
 *     AslLogCallPrintf
 *     ExFreePoolWithTag
 *     memset
 *     SdbGetMergeRedirectPath
 *     SdbpOpenCompressedDatabase
 *     SdbpReadMappedData
 *     SdbpValidateAndApplyCompatFlags
 */

wchar_t ***SdbOpenDatabaseEx(const wchar_t *a1, __int64 a2, __int64 a3, ...)
{
  const wchar_t *v4; // rax
  __int64 v5; // rcx
  wchar_t ***v6; // rax
  wchar_t ***v7; // rbx
  int MergeRedirectPath; // eax
  int v9; // edi
  const char *v10; // r9
  __int64 v11; // r8
  __int64 v12; // rcx
  int v13; // eax
  const char *v14; // r9
  __int64 v15; // r8
  wchar_t *v16; // rdi
  wchar_t **v17; // rax
  __int64 v19; // [rsp+20h] [rbp-20h]
  __int64 v20; // [rsp+30h] [rbp-10h] BYREF
  int v21; // [rsp+38h] [rbp-8h]
  wchar_t ***v22; // [rsp+70h] [rbp+30h] BYREF
  PVOID P; // [rsp+88h] [rbp+48h] BYREF
  va_list Pa; // [rsp+88h] [rbp+48h]
  va_list va1; // [rsp+90h] [rbp+50h] BYREF

  va_start(va1, a3);
  va_start(Pa, a3);
  P = va_arg(va1, PVOID);
  v20 = 0LL;
  v21 = 0;
  v4 = a1;
  if ( !a1 )
  {
    v4 = &word_14001F134;
  }
  AslLogCallPrintf(3LL, (__int64)"SdbOpenDatabaseEx", 1708LL, (__int64)"Flags:%d; DatabasePath:%ws", 0, v4, v20);
  v6 = (wchar_t ***)AslAlloc(v5, 0xA80uLL);
  v22 = v6;
  v7 = v6;
  if ( v6 )
  {
    memset(v6, 0, 0xA80uLL);
    P = 0LL;
    MergeRedirectPath = SdbGetMergeRedirectPath((wchar_t **)Pa, a1);
    v9 = MergeRedirectPath;
    if ( MergeRedirectPath < 0 )
    {
      if ( MergeRedirectPath == -1073741772 )
      {
        goto LABEL_13;
      }
      v10 = "SdbGetMergeRedirectPath failed to check for sdb merge redirect [%x]";
      v11 = 1732LL;
      v12 = 3LL;
    }
    else
    {
      if ( !P )
      {
        v9 = -1073741772;
        goto LABEL_13;
      }
      MergeRedirectPath = AslFileMappingCreate(v7, (const WCHAR *)P, 0LL, 0LL, 0LL);
      v9 = MergeRedirectPath;
      if ( MergeRedirectPath >= 0 )
      {
LABEL_13:
        if ( P )
        {
          ExFreePoolWithTag(P, 'tpPA');
        }
        if ( v9 < 0 || !*v7 )
        {
          v13 = AslFileMappingCreate(v7, a1, 0LL, 0LL, 0LL);
          if ( v13 < 0 )
          {
            v14 = "Failed to create file mapping [%x]";
            v15 = 1765LL;
LABEL_19:
            LODWORD(v19) = v13;
            AslLogCallPrintf(1LL, (__int64)"SdbOpenDatabaseEx", v15, (__int64)v14, v19);
            goto LABEL_37;
          }
        }
        v16 = (*v7)[3];
        if ( (unsigned __int64)(v16 - 21) > 0x7FFFFFD5 )
        {
          AslLogCallPrintf(
            1LL,
            (__int64)"SdbOpenDatabaseEx",
            1774LL,
            (__int64)"Failed to open SDB - File size too large or small.");
        }
        else
        {
          v13 = AslFileMappingEnsureMappedAs((__int64)*v7);
          if ( v13 < 0 )
          {
            v14 = "Failed to map SDB [%x]";
            v15 = 1780LL;
            goto LABEL_19;
          }
          *((_DWORD *)v7 + 4) = 0;
          *((_DWORD *)v7 + 5) = (_DWORD)v16;
          v17 = *v7;
          if ( *v7 )
          {
            v17 = (wchar_t **)v17[4];
          }
          v7[1] = v17;
          if ( !(unsigned int)SdbpReadMappedData((__int64)v7, 0, &v20, 0xCu) )
          {
            AslLogCallPrintf(1LL, (__int64)"SdbOpenDatabaseEx", 1793LL, (__int64)"Failed to read database header");
            goto LABEL_37;
          }
          v13 = v21;
          if ( v21 != 1717724275 )
          {
            if ( v21 != 1717724282 )
            {
              v14 = "Magic does not match a valid value: 0x%lx";
              v15 = 1806LL;
              goto LABEL_19;
            }
            if ( !(unsigned int)SdbpOpenCompressedDatabase(&v22, 0LL, 0) )
            {
              AslLogCallPrintf(
                1LL,
                (__int64)"SdbOpenDatabaseEx",
                1812LL,
                (__int64)"SdbpOpenCompressedDatabase failed to open compressed database.");
              v7 = v22;
              goto LABEL_37;
            }
            return v7;
          }
          if ( (unsigned int)SdbpValidateAndApplyCompatFlags((__int64)v7, &v20, 0) )
          {
            return v7;
          }
        }
LABEL_37:
        if ( v7 )
        {
          AslFileMappingDelete((PVOID *)*v7);
          ExFreePoolWithTag(v7, 'tpPA');
        }
        return 0LL;
      }
      v10 = "Failed to create file mapping for redirected SDB file [%x]";
      v11 = 1743LL;
      v12 = 1LL;
    }
    LODWORD(v19) = MergeRedirectPath;
    AslLogCallPrintf(v12, (__int64)"SdbOpenDatabaseEx", v11, (__int64)v10, v19);
    goto LABEL_13;
  }
  AslLogCallPrintf(1LL, (__int64)"SdbOpenDatabaseEx", 1716LL, (__int64)"Failed to allocate DB structure");
  return 0LL;
}
