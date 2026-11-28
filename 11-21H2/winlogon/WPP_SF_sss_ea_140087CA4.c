/*
 * XREFs of WPP_SF_sss @ 0x140087CA4
 * Callers:
 *     WinMain @ 0x140025F70 (WinMain.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sss(__int64 a1, __int64 a2, __int64 a3, const char *a4, const char *a5, const char *a6)
{
  const char *v6; // r8
  __int64 v7; // rax
  __int64 v10; // rdx
  __int64 v11; // rdx
  const char *v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v17; // [rsp+58h] [rbp-10h]
  __int64 v18; // [rsp+60h] [rbp-8h]

  v6 = a6;
  v7 = -1LL;
  if ( a6 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a6[v10] );
    v11 = v10 + 1;
  }
  else
  {
    v11 = 5LL;
  }
  v12 = a5;
  if ( !a6 )
    v6 = "NULL";
  if ( a5 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( a5[v13] );
    v14 = v13 + 1;
  }
  else
  {
    v14 = 5LL;
  }
  if ( !a5 )
    v12 = "NULL";
  if ( a4 )
  {
    do
      ++v7;
    while ( a4[v7] );
    v15 = v7 + 1;
  }
  else
  {
    v15 = 5LL;
  }
  if ( !a4 )
    a4 = "NULL";
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_8900970356fb3b7b000f4a7b0d00fed3_Traceguids,
           15LL,
           a4,
           v15,
           v12,
           v14,
           v6,
           v11,
           0LL,
           v17,
           v18);
}
