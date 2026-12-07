/*
 * XREFs of WPP_SF_sdS
 * Callers:
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sdS(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, const wchar_t *a6)
{
  const wchar_t *v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rax

  v6 = a6;
  if ( a6 )
  {
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( a6[v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10LL;
  }
  if ( !a6 )
  {
    v6 = L"NULL";
  }
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
           30LL,
           (__int64)"PENSERVICE_CPenProcess::EnsureRunning",
           38LL,
           (__int64)&a5,
           4LL,
           (__int64)v6,
           v8,
           0LL);
}
