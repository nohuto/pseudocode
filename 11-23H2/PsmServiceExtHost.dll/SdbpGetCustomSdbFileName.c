/*
 * XREFs of SdbpGetCustomSdbFileName
 * Callers:
 *     SdbGetPathCustomSdb
 * Callees:
 *     AslGuidToString
 *     AslLogCallPrintf
 *     RtlStringCopyWorkerW
 */

__int64 __fastcall SdbpGetCustomSdbFileName(wchar_t *a1, __int64 a2, unsigned int *a3)
{
  int v4; // eax
  signed int v5; // ebx
  wchar_t *v6; // rax
  __int64 v7; // r8
  int v9; // [rsp+20h] [rbp-18h]
  signed int v10; // [rsp+20h] [rbp-18h]

  *a1 = 0;
  v4 = AslGuidToString(a1, a2, a3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = a1;
    v7 = 43LL;
    do
    {
      if ( !*v6 )
      {
        break;
      }
      ++v6;
      --v7;
    }
    while ( v7 );
    v5 = v7 == 0 ? 0xC000000D : 0;
    if ( v7 )
    {
      v5 = RtlStringCopyWorkerW(
             (wchar_t *)((char *)a1 + ((2 * (43 - v7)) & -(__int64)(v7 != 0))),
             ((v7 - 43) & ((unsigned __int128)-(__int128)(unsigned __int64)v7 >> 64)) + 43,
             -v7,
             (__int64)L".sdb");
    }
    if ( v5 >= 0 )
    {
      return 0;
    }
    else
    {
      v10 = v5;
      AslLogCallPrintf(1LL, (__int64)"SdbpGetCustomSdbFileName", 830LL, (__int64)"RtlStringCchCatW failed [%x]", v10);
    }
  }
  else
  {
    v9 = v4;
    AslLogCallPrintf(1LL, (__int64)"SdbpGetCustomSdbFileName", 824LL, (__int64)"AslGuidToString failed [%x]", v9);
  }
  return (unsigned int)v5;
}
