/*
 * XREFs of SdbpOpenDatabaseInMemory
 * Callers:
 *     SdbInitDatabaseInMemory
 *     SdbpOpenCompressedDatabase
 * Callees:
 *     AslAlloc
 *     AslLogCallPrintf
 *     ExFreePoolWithTag
 *     SdbpReadMappedData
 *     SdbpValidateAndApplyCompatFlags
 */

void *__fastcall SdbpOpenDatabaseInMemory(__int64 a1, int a2, char a3)
{
  _QWORD *v6; // rax
  void *v7; // rbx
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+28h] [rbp-10h]

  v9 = 0LL;
  LODWORD(v10) = 0;
  v6 = AslAlloc(a1, 0xA80uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 4) = 0;
    *((_DWORD *)v6 + 6) |= 1u;
    *v6 = 0LL;
    v6[1] = a1;
    *((_DWORD *)v6 + 5) = a2;
    if ( (unsigned int)SdbpReadMappedData((__int64)v6, 0, &v9, 0xCu) )
    {
      if ( (unsigned int)SdbpValidateAndApplyCompatFlags((__int64)v7, &v9, a3) )
      {
        return v7;
      }
    }
    else
    {
      AslLogCallPrintf(1LL, (__int64)"SdbpOpenDatabaseInMemory", 1960LL, (__int64)"Can't read database header", v9, v10);
    }
    ExFreePoolWithTag(v7, 'tpPA');
  }
  else
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpOpenDatabaseInMemory",
      1949LL,
      (__int64)"Failed to allocate DB structure",
      v9,
      v10);
  }
  return 0LL;
}
