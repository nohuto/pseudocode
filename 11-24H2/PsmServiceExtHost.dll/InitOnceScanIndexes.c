/*
 * XREFs of InitOnceScanIndexes
 * Callers:
 *     <none>
 * Callees:
 *     AslLogCallPrintf
 *     memset_0
 *     SdbFindFirstTag
 *     SdbFindNextTag
 *     SdbGetFirstChild
 *     SdbGetTagFromTagID
 *     SdbReadDWORDTag
 *     SdbReadWORDTag
 */

__int64 __fastcall InitOnceScanIndexes(PRTL_RUN_ONCE RunOnce, _DWORD *Parameter, PVOID *Context)
{
  unsigned int v3; // esi
  char *v7; // r12
  unsigned int FirstChild; // eax
  unsigned int v9; // ebp
  unsigned int i; // eax
  unsigned int v11; // r14d
  unsigned int FirstTag; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  int v15; // edx
  __int64 v16; // rax

  v3 = 0;
  if ( !Parameter )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"InitOnceScanIndexes",
      1206LL,
      (__int64)"PDB was not supplied for InitOnceScanIndexes");
    return 0LL;
  }
  if ( !Context )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"InitOnceScanIndexes",
      1212LL,
      (__int64)"No return context was supplied for InitOnceScanIndexes");
    return 0LL;
  }
  v7 = (char *)(Parameter + 12);
  memset_0(Parameter + 12, 0, 0xA00uLL);
  FirstChild = SdbGetFirstChild((__int64)Parameter, 0);
  v9 = FirstChild;
  if ( FirstChild )
  {
    if ( (unsigned __int16)SdbGetTagFromTagID((__int64)Parameter, FirstChild) == 30722 )
    {
      Parameter[659] = 0;
      for ( i = SdbFindFirstTag((__int64)Parameter, v9, 30723); ; i = SdbFindNextTag((__int64)Parameter, v9, v11) )
      {
        v11 = i;
        if ( !i )
        {
          break;
        }
        if ( Parameter[659] == 64 )
        {
          AslLogCallPrintf(
            1LL,
            (__int64)"InitOnceScanIndexes",
            1247LL,
            (__int64)"Too many indexes in file: recompile and increase SDB_MAX_INDEXES");
          return v3;
        }
        FirstTag = SdbFindFirstTag((__int64)Parameter, i, 14338);
        if ( !FirstTag )
        {
          AslLogCallPrintf(1LL, (__int64)"InitOnceScanIndexes", 1254LL, (__int64)"Index missing TAG_INDEX_TAG");
          return v3;
        }
        LOWORD(Parameter[10 * Parameter[659] + 13]) = SdbReadWORDTag((__int64)Parameter, FirstTag);
        v13 = SdbFindFirstTag((__int64)Parameter, v11, 14339);
        if ( !v13 )
        {
          AslLogCallPrintf(1LL, (__int64)"InitOnceScanIndexes", 1263LL, (__int64)"Index missing TAG_INDEX_KEY");
          return v3;
        }
        HIWORD(Parameter[10 * Parameter[659] + 13]) = SdbReadWORDTag((__int64)Parameter, v13);
        v14 = SdbFindFirstTag((__int64)Parameter, v11, 16406);
        if ( v14 )
        {
          Parameter[10 * Parameter[659] + 20] = SdbReadDWORDTag((__int64)Parameter, v14, 0);
        }
        else
        {
          Parameter[10 * Parameter[659] + 20] = 0;
        }
        v15 = SdbFindFirstTag((__int64)Parameter, v11, 38913);
        v16 = (unsigned int)Parameter[659];
        if ( !v15 )
        {
          LOWORD(Parameter[10 * v16 + 13]) = 0;
          AslLogCallPrintf(1LL, (__int64)"InitOnceScanIndexes", 1280LL, (__int64)"Index missing TAG_INDEX_BITS");
          return v3;
        }
        Parameter[10 * v16 + 12] = v15;
        ++Parameter[659];
      }
      *Context = v7;
      return 1;
    }
    else
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"InitOnceScanIndexes",
        1232LL,
        (__int64)"Root child tag is not index tagid 0x%lx",
        v9);
    }
  }
  else
  {
    AslLogCallPrintf(1LL, (__int64)"InitOnceScanIndexes", 1227LL, (__int64)"Failed to get the child index from root");
  }
  return v3;
}
