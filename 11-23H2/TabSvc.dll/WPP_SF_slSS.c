/*
 * XREFs of WPP_SF_slSS
 * Callers:
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_slSS(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        const wchar_t *a6,
        const wchar_t *a7)
{
  const wchar_t *v7; // r8
  __int64 v8; // rax
  const wchar_t *v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rax

  v7 = a7;
  v8 = -1LL;
  v9 = a6;
  if ( a7 )
  {
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( a7[v10] );
    v11 = 2 * v10 + 2;
  }
  else
  {
    v11 = 10LL;
  }
  if ( !a7 )
  {
    v7 = L"NULL";
  }
  if ( a6 )
  {
    do
    {
      ++v8;
    }
    while ( a6[v8] );
    v12 = 2 * v8 + 2;
  }
  else
  {
    v12 = 10LL;
  }
  if ( !a6 )
  {
    v9 = L"NULL";
  }
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)ATL::Sids::SecurityNTAuthority.SubAuthority,
           10LL,
           (__int64)"PENSERVICE_CPenProcess::Init",
           29LL,
           (__int64)&a5,
           4LL,
           (__int64)v9,
           v12,
           v7,
           v11,
           0LL);
}
