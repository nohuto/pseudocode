/*
 * XREFs of WPP_RECORDER_SF_SS
 * Callers:
 *     ReadUSBFnFeaturesFromCurrentConfiguration
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall WPP_RECORDER_SF_SS(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        const wchar_t *a6,
        const wchar_t *a7)
{
  const wchar_t *v7; // r14
  __int64 v8; // rbx
  __int64 v10; // rbp
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // r8
  const wchar_t *v14; // rdx
  const wchar_t *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  const wchar_t *v18; // rax

  v7 = L"NULL";
  v8 = -1LL;
  v10 = 10LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a7 )
    {
      v11 = -1LL;
      do
      {
        ++v11;
      }
      while ( a7[v11] );
    }
    if ( a6 )
    {
      v12 = -1LL;
      do
      {
        ++v12;
      }
      while ( a6[v12] );
      v13 = 2 * v12 + 2;
    }
    else
    {
      v13 = 10LL;
    }
    v14 = L"NULL";
    if ( a7 )
    {
      v14 = a7;
    }
    v15 = L"NULL";
    if ( a6 )
    {
      v15 = a6;
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_5169c4c8089132207a438b4341aed5b6_Traceguids,
      32LL,
      v15,
      v13,
      v14);
  }
  if ( a7 )
  {
    v16 = -1LL;
    do
    {
      ++v16;
    }
    while ( a7[v16] );
    v17 = 2 * v16 + 2;
  }
  else
  {
    v17 = 10LL;
  }
  if ( a6 )
  {
    do
    {
      ++v8;
    }
    while ( a6[v8] );
    v10 = 2 * v8 + 2;
  }
  v18 = L"NULL";
  if ( a7 )
  {
    v18 = a7;
  }
  if ( a6 )
  {
    v7 = a6;
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           1u,
           &WPP_5169c4c8089132207a438b4341aed5b6_Traceguids,
           0x20u,
           v7,
           v10,
           v18,
           v17,
           0LL);
}
