/*
 * XREFs of WPP_SF_lSs @ 0x140092560
 * Callers:
 *     NotifyLoadConfiguration @ 0x14001BFB0 (NotifyLoadConfiguration.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_lSs(__int64 a1, __int64 a2, __int64 a3, int a4, const char *a5, const char *a6)
{
  const char *v6; // r8
  __int64 v7; // rdx
  __int64 v9; // rax
  __int64 v10; // rax
  const char *v11; // rcx
  __int64 v12; // rdx
  __int64 v14; // [rsp+58h] [rbp-10h]
  __int64 v15; // [rsp+60h] [rbp-8h]
  int v16; // [rsp+88h] [rbp+20h] BYREF

  v16 = a4;
  v6 = a6;
  v7 = -1LL;
  if ( a6 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a6[v9] );
    v10 = v9 + 1;
  }
  else
  {
    v10 = 5LL;
  }
  if ( !a6 )
    v6 = "NULL";
  v11 = a5;
  if ( a5 )
  {
    do
      ++v7;
    while ( *(_WORD *)&a5[2 * v7] );
    v12 = 2 * v7 + 2;
  }
  else
  {
    v12 = 10LL;
  }
  if ( !a5 )
    v11 = L"NULL";
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_7235c75bc882313c1b52a5bebca116d4_Traceguids,
           31LL,
           &v16,
           4LL,
           v11,
           v12,
           v6,
           v10,
           0LL,
           v14,
           v15);
}
