/*
 * XREFs of NtfsInsertCachedRun @ 0x1C014F388
 * Callers:
 *     NtfsAddCachedRun @ 0x1C014F198 (NtfsAddCachedRun.c)
 *     NtfsRestoreCachedRunsOnKsr @ 0x1C0194E2C (NtfsRestoreCachedRunsOnKsr.c)
 * Callees:
 *     NtfsInsertCachedRunInTier @ 0x1C001EA8C (NtfsInsertCachedRunInTier.c)
 *     NtfsTieredLcnLength @ 0x1C014F2BC (NtfsTieredLcnLength.c)
 */

char __fastcall NtfsInsertCachedRun(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  _QWORD *v8; // rdi
  _QWORD *v9; // rbx
  char v10; // r15
  bool v11; // r14
  __int64 v13; // [rsp+40h] [rbp-38h] BYREF
  __int64 v14; // [rsp+48h] [rbp-30h] BYREF
  __int64 *v15; // [rsp+98h] [rbp+20h] BYREF

  v15 = 0LL;
  v13 = 0LL;
  if ( !a4 )
    return 0;
  v8 = (_QWORD *)(a2 + 512);
  v9 = *(_QWORD **)(a2 + 512);
  if ( v9 != (_QWORD *)(a2 + 512) )
  {
    v10 = a5;
    do
    {
      v14 = 0LL;
      do
      {
        v11 = NtfsTieredLcnLength(a1, (__int64)(v9 - 1), a3, a4, (__int64 *)&v15, &v13, &v14);
        if ( v15 == (__int64 *)-1LL )
          break;
        if ( !NtfsInsertCachedRunInTier(a1, v9 - 1, v15, v13, v10) )
          return 0;
      }
      while ( v11 );
      v9 = (_QWORD *)*v9;
    }
    while ( v9 != v8 );
  }
  return 1;
}
