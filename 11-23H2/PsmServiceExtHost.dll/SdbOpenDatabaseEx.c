/*
 * XREFs of SdbOpenDatabaseEx
 * Callers:
 *     SdbOpenDatabase
 *     SdbpOpenLocalDatabaseEx
 * Callees:
 *     AslFileMappingCreate
 *     AslFileMappingDelete
 *     AslFileMappingEnsureMappedAs
 *     AslFree
 *     AslLogCallPrintf
 *     memset_0
 *     SdbGetMergeRedirectPath
 *     SdbpOpenCompressedDatabase
 *     SdbpReadMappedData
 *     SdbpValidateAndApplyCompatFlags
 */

unsigned __int16 ***SdbOpenDatabaseEx(wchar_t *a1, __int64 a2, __int64 a3, ...)
{
  const unsigned __int16 *v4; // rax
  unsigned __int16 ***Heap; // rax
  unsigned __int16 ***v6; // rbx
  int MergeRedirectPath; // eax
  int v8; // edi
  const char *v9; // r9
  __int64 v10; // r8
  __int64 v11; // rcx
  int v12; // eax
  const char *v13; // r9
  __int64 v14; // r8
  unsigned __int16 *v15; // rdi
  unsigned __int16 **v16; // rax
  __int64 v17; // rdx
  int v18; // r8d
  __int64 v20; // [rsp+20h] [rbp-20h]
  int v21; // [rsp+30h] [rbp-10h] BYREF
  int v22; // [rsp+38h] [rbp-8h]
  unsigned __int16 ***v23; // [rsp+70h] [rbp+30h] BYREF
  WCHAR *v24; // [rsp+88h] [rbp+48h] BYREF
  va_list va; // [rsp+88h] [rbp+48h]
  va_list va1; // [rsp+90h] [rbp+50h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v24 = va_arg(va1, WCHAR *);
  v4 = a1;
  if ( !a1 )
  {
    v4 = &word_1800B66B4;
  }
  AslLogCallPrintf(3LL, (__int64)"SdbOpenDatabaseEx", 1708LL, (__int64)"Flags:%d; DatabasePath:%ws", 0, v4);
  Heap = (unsigned __int16 ***)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xA80uLL);
  v23 = Heap;
  v6 = Heap;
  if ( Heap )
  {
    memset_0(Heap, 0, 0xA80uLL);
    v24 = 0LL;
    MergeRedirectPath = SdbGetMergeRedirectPath((WCHAR **)va, a1);
    v8 = MergeRedirectPath;
    if ( MergeRedirectPath < 0 )
    {
      if ( MergeRedirectPath == -1073741772 )
      {
        goto LABEL_13;
      }
      v9 = "SdbGetMergeRedirectPath failed to check for sdb merge redirect [%x]";
      v10 = 1732LL;
      v11 = 3LL;
    }
    else
    {
      if ( !v24 )
      {
        v8 = -1073741772;
        goto LABEL_13;
      }
      MergeRedirectPath = AslFileMappingCreate(v6, v24);
      v8 = MergeRedirectPath;
      if ( MergeRedirectPath >= 0 )
      {
LABEL_13:
        if ( v24 )
        {
          AslFree(NtCurrentPeb()->ProcessHeap, v24);
          v6 = v23;
        }
        if ( v8 < 0 || !*v6 )
        {
          v12 = AslFileMappingCreate(v6, a1);
          if ( v12 < 0 )
          {
            v13 = "Failed to create file mapping [%x]";
            v14 = 1765LL;
LABEL_19:
            LODWORD(v20) = v12;
            AslLogCallPrintf(1LL, (__int64)"SdbOpenDatabaseEx", v14, (__int64)v13, v20);
            goto LABEL_37;
          }
        }
        v15 = (*v6)[3];
        if ( (unsigned __int64)(v15 - 21) > 0x7FFFFFD5 )
        {
          AslLogCallPrintf(
            1LL,
            (__int64)"SdbOpenDatabaseEx",
            1774LL,
            (__int64)"Failed to open SDB - File size too large or small.");
        }
        else
        {
          v12 = AslFileMappingEnsureMappedAs((__int64)*v6);
          if ( v12 < 0 )
          {
            v13 = "Failed to map SDB [%x]";
            v14 = 1780LL;
            goto LABEL_19;
          }
          *((_DWORD *)v6 + 4) = 0;
          *((_DWORD *)v6 + 5) = (_DWORD)v15;
          v16 = *v6;
          if ( *v6 )
          {
            v16 = (unsigned __int16 **)v16[4];
          }
          v6[1] = v16;
          if ( !(unsigned int)SdbpReadMappedData((__int64)v6, 0, &v21, 0xCu) )
          {
            AslLogCallPrintf(1LL, (__int64)"SdbOpenDatabaseEx", 1793LL, (__int64)"Failed to read database header");
            goto LABEL_37;
          }
          v12 = v22;
          if ( v22 != 1717724275 )
          {
            if ( v22 != 1717724282 )
            {
              v13 = "Magic does not match a valid value: 0x%lx";
              v14 = 1806LL;
              goto LABEL_19;
            }
            if ( !(unsigned int)SdbpOpenCompressedDatabase((__int64 *)&v23, v17, v18) )
            {
              AslLogCallPrintf(
                1LL,
                (__int64)"SdbOpenDatabaseEx",
                1812LL,
                (__int64)"SdbpOpenCompressedDatabase failed to open compressed database.");
              v6 = v23;
              goto LABEL_37;
            }
            return v6;
          }
          if ( (unsigned int)SdbpValidateAndApplyCompatFlags((__int64)v6, &v21) )
          {
            return v6;
          }
        }
LABEL_37:
        if ( v6 )
        {
          AslFileMappingDelete((PVOID *)*v6);
          AslFree(NtCurrentPeb()->ProcessHeap, v23);
        }
        return 0LL;
      }
      v9 = "Failed to create file mapping for redirected SDB file [%x]";
      v10 = 1743LL;
      v11 = 1LL;
    }
    LODWORD(v20) = MergeRedirectPath;
    AslLogCallPrintf(v11, (__int64)"SdbOpenDatabaseEx", v10, (__int64)v9, v20);
    goto LABEL_13;
  }
  AslLogCallPrintf(1LL, (__int64)"SdbOpenDatabaseEx", 1716LL, (__int64)"Failed to allocate DB structure");
  return 0LL;
}
