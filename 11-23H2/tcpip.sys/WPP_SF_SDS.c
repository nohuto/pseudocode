/*
 * XREFs of WPP_SF_SDS
 * Callers:
 *     IPSecSACommonHashLookupComparisonCallback
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall WPP_SF_SDS(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4, char a5, const wchar_t *a6)
{
  const wchar_t *v6; // r8
  __int64 v7; // rax
  __int64 v8; // r10
  __int64 v9; // rdx
  __int64 v10; // rdx
  bool v11; // zf

  v6 = a6;
  v7 = -1LL;
  v8 = 10LL;
  if ( a6 )
  {
    v9 = -1LL;
    do
    {
      ++v9;
    }
    while ( a6[v9] );
    v10 = 2 * v9 + 2;
  }
  else
  {
    v10 = 10LL;
  }
  if ( !a6 )
  {
    v6 = L"NULL";
  }
  v11 = a4 == 0LL;
  if ( a4 )
  {
    do
    {
      ++v7;
    }
    while ( a4[v7] );
    v8 = 2 * v7 + 2;
    v11 = a4 == 0LL;
  }
  if ( v11 )
  {
    a4 = L"NULL";
  }
  return pfnWppTraceMessage(
           a1,
           43LL,
           &WPP_6ca322b6e2823175c50df08dbb4ff4f0_Traceguids,
           25LL,
           a4,
           v8,
           &a5,
           4LL,
           v6,
           v10,
           0LL);
}
