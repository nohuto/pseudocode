/*
 * XREFs of WPP_RECORDER_SF_SsD
 * Callers:
 *     ValidateAcpi_PSD_TSD
 *     ValidatePssCore
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_SsD(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        const wchar_t *a6,
        const char *a7,
        ...)
{
  const wchar_t *v7; // rdi
  const char *v8; // rbx
  __int64 v9; // rbp
  unsigned int MessageNumber; // r15d
  __int64 v12; // r14
  __int64 v13; // rsi
  __int64 v14; // rdx
  const char *v15; // r9
  __int64 v16; // rax
  __int64 v17; // r8
  const wchar_t *v18; // rcx
  bool v19; // zf
  __int64 v20; // rsi
  bool v21; // zf
  va_list va; // [rsp+C8h] [rbp+40h] BYREF

  va_start(va, a7);
  v7 = a6;
  v8 = a7;
  v9 = -1LL;
  MessageNumber = a4;
  v12 = 10LL;
  v13 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( a7 )
    {
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( a7[v14] );
    }
    v15 = a7;
    if ( !a7 )
    {
      v15 = "NULL";
    }
    if ( a6 )
    {
      v16 = -1LL;
      do
      {
        ++v16;
      }
      while ( a6[v16] );
      v17 = 2 * v16 + 2;
    }
    else
    {
      v17 = 10LL;
    }
    v18 = a6;
    if ( !a6 )
    {
      v18 = L"NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_55f5cba5bfed31fa58f2d2c50d7725f9_Traceguids,
      MessageNumber,
      v18,
      v17,
      v15);
  }
  v19 = a7 == 0LL;
  if ( a7 )
  {
    v20 = -1LL;
    do
    {
      ++v20;
    }
    while ( a7[v20] );
    v13 = v20 + 1;
    v19 = a7 == 0LL;
  }
  if ( v19 )
  {
    v8 = "NULL";
  }
  v21 = a6 == 0LL;
  if ( a6 )
  {
    do
    {
      ++v9;
    }
    while ( a6[v9] );
    v12 = 2 * v9 + 2;
    v21 = a6 == 0LL;
  }
  if ( v21 )
  {
    v7 = L"NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           (ULONG)1,
           (LPGUID)&WPP_55f5cba5bfed31fa58f2d2c50d7725f9_Traceguids,
           MessageNumber,
           v7,
           v12,
           v8,
           v13,
           va,
           4LL,
           0LL);
}
