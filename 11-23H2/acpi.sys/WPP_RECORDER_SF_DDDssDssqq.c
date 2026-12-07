/*
 * XREFs of WPP_RECORDER_SF_DDDssDssqq
 * Callers:
 *     IrqArbAddAllocation
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_DDDssDssqq(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        char a8,
        const char *a9,
        const char *a10,
        char a11,
        const char *a12,
        const char *a13,
        ...)
{
  const char *v13; // r15
  const char *v14; // r14
  const char *v15; // rsi
  PVOID v16; // r10
  const char *v17; // rdi
  __int64 v18; // rbx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // r9
  const char *v22; // r13
  __int64 v23; // r8
  const char *v24; // r12
  __int64 v25; // rdx
  __int64 v26; // rdx
  const char *v27; // r11
  __int64 v28; // rcx
  __int64 v29; // rcx
  const char *v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rbx
  __int64 v40; // [rsp+170h] [rbp+9Fh] BYREF
  va_list va; // [rsp+170h] [rbp+9Fh]
  va_list va1; // [rsp+178h] [rbp+A7h] BYREF

  va_start(va1, a13);
  va_start(va, a13);
  v40 = va_arg(va1, _QWORD);
  v13 = a9;
  v14 = a10;
  v15 = a12;
  v16 = AutoLogContext;
  v17 = a13;
  v18 = -1LL;
  v19 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a13 )
    {
      v20 = -1LL;
      do
      {
        ++v20;
      }
      while ( a13[v20] );
      v21 = v20 + 1;
    }
    else
    {
      v21 = 5LL;
    }
    v22 = a13;
    if ( !a13 )
    {
      v22 = "NULL";
    }
    if ( a12 )
    {
      v23 = -1LL;
      do
      {
        ++v23;
      }
      while ( a12[v23] );
      v19 = v23 + 1;
    }
    v24 = a12;
    if ( !a12 )
    {
      v24 = "NULL";
    }
    if ( a10 )
    {
      v25 = -1LL;
      do
      {
        ++v25;
      }
      while ( a10[v25] );
      v26 = v25 + 1;
    }
    else
    {
      v26 = 5LL;
    }
    v27 = a10;
    if ( !a10 )
    {
      v27 = "NULL";
    }
    if ( a9 )
    {
      v28 = -1LL;
      do
      {
        ++v28;
      }
      while ( a9[v28] );
      v29 = v28 + 1;
    }
    else
    {
      v29 = 5LL;
    }
    v30 = a9;
    if ( !a9 )
    {
      v30 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_939ab7ce094a3f0c5044c61116540ed5_Traceguids,
      16LL,
      &a6,
      4LL,
      &a7,
      4LL,
      &a8,
      4LL,
      v30,
      v29,
      v27,
      v26,
      &a11,
      4LL,
      v24,
      v19,
      v22,
      v21,
      (__int64 *)va,
      8LL,
      va1,
      8LL,
      0LL);
    v16 = AutoLogContext;
    v13 = a9;
  }
  if ( v17 )
  {
    v31 = -1LL;
    do
    {
      ++v31;
    }
    while ( v17[v31] );
    v32 = v31 + 1;
  }
  else
  {
    v32 = 5LL;
  }
  if ( !v17 )
  {
    v17 = "NULL";
  }
  if ( v15 )
  {
    v33 = -1LL;
    do
    {
      ++v33;
    }
    while ( v15[v33] );
    v34 = v33 + 1;
  }
  else
  {
    v34 = 5LL;
  }
  if ( !v15 )
  {
    v15 = "NULL";
  }
  if ( v14 )
  {
    v35 = -1LL;
    do
    {
      ++v35;
    }
    while ( v14[v35] );
    v36 = v35 + 1;
  }
  else
  {
    v36 = 5LL;
  }
  if ( !v14 )
  {
    v14 = "NULL";
  }
  if ( v13 )
  {
    do
    {
      ++v18;
    }
    while ( v13[v18] );
    v37 = v18 + 1;
  }
  else
  {
    v37 = 5LL;
  }
  if ( !v13 )
  {
    v13 = "NULL";
  }
  return WppAutoLogTrace(
           v16,
           4u,
           0x14u,
           (LPGUID)&WPP_939ab7ce094a3f0c5044c61116540ed5_Traceguids,
           0x10u,
           &a6,
           4LL,
           &a7,
           4LL,
           &a8,
           4LL,
           v13,
           v37,
           v14,
           v36,
           &a11,
           4LL,
           v15,
           v34,
           v17,
           v32,
           va,
           8LL,
           va1,
           8LL,
           0LL);
}
