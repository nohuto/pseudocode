/*
 * XREFs of WPP_SF_SSddSS
 * Callers:
 *     ?InternalEnforceEndpointExclusivity@CConstraintModelResourceManager@@AEAAJPEBG0KKW4AUDIO_DIRECTION@@H@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_SSddSS(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const wchar_t *a4,
        const wchar_t *a5,
        char a6,
        char a7,
        const wchar_t *a8,
        const wchar_t *a9)
{
  const wchar_t *v9; // r8
  __int64 v10; // rax
  const wchar_t *v11; // r10
  const wchar_t *v12; // r11
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdi
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // rcx
  bool v21; // zf

  v9 = a9;
  v10 = -1LL;
  v11 = a5;
  v12 = a8;
  v14 = 10LL;
  if ( a9 )
  {
    v15 = -1LL;
    do
    {
      ++v15;
    }
    while ( a9[v15] );
    v16 = 2 * v15 + 2;
  }
  else
  {
    v16 = 10LL;
  }
  if ( !a9 )
  {
    v9 = L"NULL";
  }
  if ( a8 )
  {
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( a8[v17] );
    v18 = 2 * v17 + 2;
  }
  else
  {
    v18 = 10LL;
  }
  if ( !a8 )
  {
    v12 = L"NULL";
  }
  if ( a5 )
  {
    v19 = -1LL;
    do
    {
      ++v19;
    }
    while ( a5[v19] );
    v20 = 2 * v19 + 2;
  }
  else
  {
    v20 = 10LL;
  }
  if ( !a5 )
  {
    v11 = L"NULL";
  }
  v21 = a4 == 0LL;
  if ( a4 )
  {
    do
    {
      ++v10;
    }
    while ( a4[v10] );
    v14 = 2 * v10 + 2;
    v21 = a4 == 0LL;
  }
  if ( v21 )
  {
    a4 = L"NULL";
  }
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_2b5f394d6942332cf81378c5e0b14847_Traceguids,
           33LL,
           a4,
           v14,
           v11,
           v20,
           &a6,
           4LL,
           &a7,
           4LL,
           v12,
           v18,
           v9,
           v16,
           0LL);
}
