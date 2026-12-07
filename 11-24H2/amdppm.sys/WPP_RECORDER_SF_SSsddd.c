/*
 * XREFs of WPP_RECORDER_SF_SSsddd
 * Callers:
 *     ValidatePssSymmetry
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_SSsddd(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        const wchar_t *a6,
        const wchar_t *a7,
        const char *a8,
        ...)
{
  const wchar_t *v8; // r14
  const wchar_t *v9; // rsi
  __int64 v10; // rbx
  const char *v11; // rdi
  __int64 v13; // r15
  __int64 v14; // rbp
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rax
  bool v18; // zf
  __int64 v19; // rbp
  __int64 v20; // rax
  __int64 v21; // rax
  bool v22; // zf
  __int64 v24; // [rsp+100h] [rbp+48h] BYREF
  va_list va; // [rsp+100h] [rbp+48h]
  __int64 v26; // [rsp+108h] [rbp+50h] BYREF
  va_list va1; // [rsp+108h] [rbp+50h]
  va_list va2; // [rsp+110h] [rbp+58h] BYREF

  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v24 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v26 = va_arg(va2, _QWORD);
  v8 = a6;
  v9 = a7;
  v10 = -1LL;
  v11 = a8;
  v13 = 10LL;
  v14 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( a8 )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( a8[v15] );
    }
    if ( a7 )
    {
      v16 = -1LL;
      do
      {
        ++v16;
      }
      while ( a7[v16] );
    }
    if ( a6 )
    {
      v17 = -1LL;
      do
      {
        ++v17;
      }
      while ( a6[v17] );
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_55f5cba5bfed31fa58f2d2c50d7725f9_Traceguids);
  }
  v18 = a8 == 0LL;
  if ( a8 )
  {
    v19 = -1LL;
    do
    {
      ++v19;
    }
    while ( a8[v19] );
    v14 = v19 + 1;
    v18 = a8 == 0LL;
  }
  if ( v18 )
  {
    v11 = "NULL";
  }
  if ( a7 )
  {
    v20 = -1LL;
    do
    {
      ++v20;
    }
    while ( a7[v20] );
    v21 = 2 * v20 + 2;
  }
  else
  {
    v21 = 10LL;
  }
  if ( !a7 )
  {
    v9 = L"NULL";
  }
  v22 = a6 == 0LL;
  if ( a6 )
  {
    do
    {
      ++v10;
    }
    while ( a6[v10] );
    v13 = 2 * v10 + 2;
    v22 = a6 == 0LL;
  }
  if ( v22 )
  {
    v8 = L"NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           (ULONG)1,
           (LPGUID)&WPP_55f5cba5bfed31fa58f2d2c50d7725f9_Traceguids,
           0x48u,
           v8,
           v13,
           v9,
           v21,
           v11,
           v14,
           va,
           4LL,
           va1,
           4LL,
           va2,
           4LL,
           0LL);
}
