/*
 * XREFs of SdbpGetCustomSdbFileName
 * Callers:
 *     SdbGetPathCustomSdb
 * Callees:
 *     AslGuidToString
 *     AslLogCallPrintf
 */

__int64 __fastcall SdbpGetCustomSdbFileName(wchar_t *a1, __int64 a2, unsigned int *a3)
{
  int v4; // eax
  signed int v5; // ebx
  __int64 v6; // rdx
  wchar_t *v7; // rax
  __int64 v8; // r8
  char *v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rax
  signed __int64 v12; // rdx
  __int16 v13; // r8
  char *v14; // rax
  int v16; // [rsp+20h] [rbp-18h]
  signed int v17; // [rsp+20h] [rbp-18h]

  *a1 = 0;
  v4 = AslGuidToString(a1, 0x2Bu, a3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = 43LL;
    v7 = a1;
    do
    {
      if ( !*v7 )
      {
        break;
      }
      ++v7;
      --v6;
    }
    while ( v6 );
    v8 = (43 - v6) & -(__int64)(v6 != 0);
    v5 = v6 == 0 ? 0xC000000D : 0;
    if ( v6 )
    {
      v9 = (char *)&a1[v8];
      v10 = 43 - v8;
      if ( 43 != v8 )
      {
        v11 = 2147483646LL;
        v12 = (char *)L".sdb" - v9;
        do
        {
          if ( !v11 )
          {
            break;
          }
          v13 = *(_WORD *)&v9[v12];
          if ( !v13 )
          {
            break;
          }
          *(_WORD *)v9 = v13;
          --v11;
          v9 += 2;
          --v10;
        }
        while ( v10 );
      }
      v14 = v9 - 2;
      if ( v10 )
      {
        v14 = v9;
      }
      v5 = v10 == 0 ? 0x80000005 : 0;
      *(_WORD *)v14 = 0;
    }
    if ( v5 >= 0 )
    {
      return 0;
    }
    else
    {
      v17 = v5;
      AslLogCallPrintf(1LL, (__int64)"SdbpGetCustomSdbFileName", 830LL, (__int64)"RtlStringCchCatW failed [%x]", v17);
    }
  }
  else
  {
    v16 = v4;
    AslLogCallPrintf(1LL, (__int64)"SdbpGetCustomSdbFileName", 824LL, (__int64)"AslGuidToString failed [%x]", v16);
  }
  return (unsigned int)v5;
}
