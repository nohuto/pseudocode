/*
 * XREFs of WPP_RECORDER_SF_sDss
 * Callers:
 *     PciArbiterTrace
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall WPP_RECORDER_SF_sDss(
        PVOID AutoLogContext,
        UCHAR a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        const char *a6,
        char a7,
        const char *a8,
        const char *a9)
{
  const char *v9; // rbp
  __int64 v10; // rbx
  const char *v11; // rsi
  const char *v13; // rdi
  unsigned int MessageNumber; // r12d
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r9
  const char *v19; // r11
  __int64 v20; // r8
  const char *v21; // r10
  __int64 v22; // rcx
  __int64 v23; // rcx
  const char *v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rbx

  v9 = a6;
  v10 = -1LL;
  v11 = a8;
  v13 = a9;
  MessageNumber = a4;
  v16 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 && WPP_GLOBAL_Control->Level >= a2 )
  {
    if ( a9 )
    {
      v17 = -1LL;
      do
      {
        ++v17;
      }
      while ( a9[v17] );
      v18 = v17 + 1;
    }
    else
    {
      v18 = 5LL;
    }
    v19 = a9;
    if ( !a9 )
    {
      v19 = "NULL";
    }
    if ( a8 )
    {
      v20 = -1LL;
      do
      {
        ++v20;
      }
      while ( a8[v20] );
      v16 = v20 + 1;
    }
    v21 = a8;
    if ( !a8 )
    {
      v21 = "NULL";
    }
    if ( a6 )
    {
      v22 = -1LL;
      do
      {
        ++v22;
      }
      while ( a6[v22] );
      v23 = v22 + 1;
    }
    else
    {
      v23 = 5LL;
    }
    v24 = a6;
    if ( !a6 )
    {
      v24 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, _QWORD, const char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_cebcea4e22553c04493bd2b460db9c1e_Traceguids,
      MessageNumber,
      v24,
      v23,
      &a7,
      4LL,
      v21,
      v16,
      v19,
      v18,
      0LL);
  }
  if ( v13 )
  {
    v25 = -1LL;
    do
    {
      ++v25;
    }
    while ( v13[v25] );
    v26 = v25 + 1;
  }
  else
  {
    v26 = 5LL;
  }
  if ( !v13 )
  {
    v13 = "NULL";
  }
  if ( v11 )
  {
    v27 = -1LL;
    do
    {
      ++v27;
    }
    while ( v11[v27] );
    v28 = v27 + 1;
  }
  else
  {
    v28 = 5LL;
  }
  if ( !v11 )
  {
    v11 = "NULL";
  }
  if ( a6 )
  {
    do
    {
      ++v10;
    }
    while ( a6[v10] );
    v29 = v10 + 1;
  }
  else
  {
    v29 = 5LL;
  }
  if ( !a6 )
  {
    v9 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           a2,
           8u,
           (LPGUID)&WPP_cebcea4e22553c04493bd2b460db9c1e_Traceguids,
           MessageNumber,
           v9,
           v29,
           &a7,
           4LL,
           v11,
           v28,
           v13,
           v26,
           0LL);
}
