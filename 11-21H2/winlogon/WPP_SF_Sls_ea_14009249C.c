/*
 * XREFs of WPP_SF_Sls @ 0x14009249C
 * Callers:
 *     NotifyLoadConfiguration @ 0x14001BFB0 (NotifyLoadConfiguration.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_Sls(__int64 a1, __int64 a2, __int64 a3, const char *a4, char a5, const char *a6)
{
  const char *v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v12; // [rsp+58h] [rbp-10h]
  __int64 v13; // [rsp+60h] [rbp-8h]

  v6 = a6;
  v7 = -1LL;
  if ( a6 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a6[v8] );
    v9 = v8 + 1;
  }
  else
  {
    v9 = 5LL;
  }
  if ( !a6 )
    v6 = "NULL";
  if ( a4 )
  {
    do
      ++v7;
    while ( *(_WORD *)&a4[2 * v7] );
    v10 = 2 * v7 + 2;
  }
  else
  {
    v10 = 10LL;
  }
  if ( !a4 )
    a4 = L"NULL";
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids,
           32LL,
           a4,
           v10,
           &a5,
           4LL,
           v6,
           v9,
           0LL,
           v12,
           v13);
}
