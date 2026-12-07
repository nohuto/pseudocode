/*
 * XREFs of WPP_RECORDER_SF_qsLLdqss
 * Callers:
 *     ACPIIsPowerRequestBlocked
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_qsLLdqss(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        const char *a7,
        char a8,
        char a9,
        int a10,
        char a11,
        const char *a12,
        const char *a13)
{
  const char *v13; // r14
  __int64 v14; // rbx
  const char *v15; // rsi
  const char *v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rbx
  __int64 v24; // r9
  __int64 v25; // r9
  const char *v26; // r11
  __int64 v27; // r8
  __int64 v28; // r8
  const char *v29; // r10
  __int64 v30; // rdx
  __int64 v31; // rdx
  const char *v32; // rcx
  _DWORD v33[4]; // [rsp+B8h] [rbp-9h] BYREF

  v13 = a7;
  v14 = -1LL;
  v15 = a12;
  v17 = a13;
  v33[0] = AcpiPowerCurrentPagingPathTransitions;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a13 )
    {
      v24 = -1LL;
      do
      {
        ++v24;
      }
      while ( a13[v24] );
      v25 = v24 + 1;
    }
    else
    {
      v25 = 5LL;
    }
    v26 = a13;
    if ( !a13 )
    {
      v26 = "NULL";
    }
    if ( a12 )
    {
      v27 = -1LL;
      do
      {
        ++v27;
      }
      while ( a12[v27] );
      v28 = v27 + 1;
    }
    else
    {
      v28 = 5LL;
    }
    v29 = a12;
    if ( !a12 )
    {
      v29 = "NULL";
    }
    if ( a7 )
    {
      v30 = -1LL;
      do
      {
        ++v30;
      }
      while ( a7[v30] );
      v31 = v30 + 1;
    }
    else
    {
      v31 = 5LL;
    }
    v32 = a7;
    if ( !a7 )
    {
      v32 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, const char *, __int64, char *, __int64, char *, __int64, _DWORD *, __int64, char *, __int64, const char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
      48LL,
      &a6,
      8LL,
      v32,
      v31,
      &a8,
      4LL,
      &a9,
      4LL,
      v33,
      4LL,
      &a11,
      8LL,
      v29,
      v28,
      v26,
      v25,
      0LL);
  }
  if ( v17 )
  {
    v18 = -1LL;
    do
    {
      ++v18;
    }
    while ( v17[v18] );
    v19 = v18 + 1;
  }
  else
  {
    v19 = 5LL;
  }
  if ( !v17 )
  {
    v17 = "NULL";
  }
  if ( v15 )
  {
    v20 = -1LL;
    do
    {
      ++v20;
    }
    while ( v15[v20] );
    v21 = v20 + 1;
  }
  else
  {
    v21 = 5LL;
  }
  if ( !v15 )
  {
    v15 = "NULL";
  }
  if ( v13 )
  {
    do
    {
      ++v14;
    }
    while ( v13[v14] );
    v22 = v14 + 1;
  }
  else
  {
    v22 = 5LL;
  }
  if ( !v13 )
  {
    v13 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0xAu,
           (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
           0x30u,
           &a6,
           8LL,
           v13,
           v22,
           &a8,
           4LL,
           &a9,
           4LL,
           v33,
           4LL,
           &a11,
           8LL,
           v15,
           v21,
           v17,
           v19,
           0LL);
}
