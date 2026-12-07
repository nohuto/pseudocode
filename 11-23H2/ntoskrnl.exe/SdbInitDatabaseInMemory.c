/*
 * XREFs of SdbInitDatabaseInMemory
 * Callers:
 *     KsepSdbBootInitialize
 *     KsepSdbMapToMemory
 *     PiInitializeDDB
 *     PpBootDDBHelper
 * Callees:
 *     AslAlloc
 *     AslLogCallPrintf
 *     ExFreePoolWithTag
 *     SdbCloseDatabaseRead
 *     SdbpInitializeMatchers
 *     SdbpOpenDatabaseInMemory
 */

char *__fastcall SdbInitDatabaseInMemory(__int64 a1, int a2)
{
  char *v4; // rbx
  char *v5; // rax
  _QWORD *v7; // rcx

  v4 = (char *)AslAlloc(a1, 0x6F8uLL);
  if ( v4 )
  {
    v5 = (char *)SdbpOpenDatabaseInMemory(a1, a2, 0);
    *((_QWORD *)v4 + 1) = v5;
    if ( v5 )
    {
      *((_DWORD *)v4 + 8) = 1;
      *((_DWORD *)v4 + 9) = 1;
      *((_DWORD *)v4 + 16) = 2;
      *((_QWORD *)v4 + 7) = v5;
      *(_OWORD *)(v4 + 40) = *(_OWORD *)(v5 + 28);
      SdbpInitializeMatchers((__int64)v4);
      return v4;
    }
    AslLogCallPrintf(1LL, (__int64)"SdbInitDatabaseInMemory", 1894LL, (__int64)"Unable to open main database");
    v7 = (_QWORD *)*((_QWORD *)v4 + 1);
    if ( v7 )
    {
      SdbCloseDatabaseRead(v7);
    }
    ExFreePoolWithTag(v4, 'tpPA');
  }
  else
  {
    AslLogCallPrintf(1LL, (__int64)"SdbInitDatabaseInMemory", 1885LL, (__int64)"Failed to allocate sdbcontext");
  }
  return 0LL;
}
