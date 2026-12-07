/*
 * XREFs of WPP_SF_slS
 * Callers:
 *     ?StartPenProcessAsSystem@CServiceModule@@UEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z
 *     ?StartPenProcessAsUser@CServiceModule@@UEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_slS(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, char a5, const wchar_t *a6)
{
  const wchar_t *v6; // r10
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // rax

  v6 = a6;
  v7 = -1LL;
  if ( a6 )
  {
    v8 = -1LL;
    do
    {
      ++v8;
    }
    while ( a6[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10LL;
  }
  if ( !a6 )
  {
    v6 = L"NULL";
  }
  if ( a4 )
  {
    do
    {
      ++v7;
    }
    while ( a4[v7] );
    v10 = v7 + 1;
  }
  else
  {
    v10 = 5LL;
  }
  if ( !a4 )
  {
    a4 = "NULL";
  }
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
           a2,
           (__int64)a4,
           v10,
           (__int64)&a5,
           4LL,
           (__int64)v6,
           v9,
           0LL);
}
