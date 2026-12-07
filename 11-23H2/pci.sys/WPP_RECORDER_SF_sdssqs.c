/*
 * XREFs of WPP_RECORDER_SF_sdssqs
 * Callers:
 *     PciDebugDumpHotPlugAction
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall WPP_RECORDER_SF_sdssqs(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        const char *a6,
        char a7,
        const char *a8,
        const char *a9,
        char a10,
        const char *a11)
{
  const char *v11; // r14
  const char *v12; // rbp
  __int64 v13; // rbx
  const char *v14; // rsi
  const char *v16; // rdi
  __int64 v17; // r8
  __int64 v18; // r10
  __int64 v19; // r10
  const char *v20; // r12
  __int64 v21; // r9
  __int64 v22; // r9
  const char *v23; // r15
  __int64 v24; // r8
  const char *v25; // r11
  __int64 v26; // rdx
  __int64 v27; // rdx
  const char *v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rbx

  v11 = a6;
  v12 = a8;
  v13 = -1LL;
  v14 = a9;
  v16 = a11;
  v17 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 2) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a11 )
    {
      v18 = -1LL;
      do
      {
        ++v18;
      }
      while ( a11[v18] );
      v19 = v18 + 1;
    }
    else
    {
      v19 = 5LL;
    }
    v20 = a11;
    if ( !a11 )
    {
      v20 = "NULL";
    }
    if ( a9 )
    {
      v21 = -1LL;
      do
      {
        ++v21;
      }
      while ( a9[v21] );
      v22 = v21 + 1;
    }
    else
    {
      v22 = 5LL;
    }
    v23 = a9;
    if ( !a9 )
    {
      v23 = "NULL";
    }
    if ( a8 )
    {
      v24 = -1LL;
      do
      {
        ++v24;
      }
      while ( a8[v24] );
      v17 = v24 + 1;
    }
    v25 = a8;
    if ( !a8 )
    {
      v25 = "NULL";
    }
    if ( a6 )
    {
      v26 = -1LL;
      do
      {
        ++v26;
      }
      while ( a6[v26] );
      v27 = v26 + 1;
    }
    else
    {
      v27 = 5LL;
    }
    v28 = a6;
    if ( !a6 )
    {
      v28 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, const char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_725a76866e8f354360440eced5bf9886_Traceguids,
      16LL,
      v28,
      v27,
      &a7,
      4LL,
      v25,
      v17,
      v23,
      v22,
      &a10,
      8LL,
      v20,
      v19,
      0LL);
  }
  if ( v16 )
  {
    v29 = -1LL;
    do
    {
      ++v29;
    }
    while ( v16[v29] );
    v30 = v29 + 1;
  }
  else
  {
    v30 = 5LL;
  }
  if ( !v16 )
  {
    v16 = "NULL";
  }
  if ( v14 )
  {
    v31 = -1LL;
    do
    {
      ++v31;
    }
    while ( v14[v31] );
    v32 = v31 + 1;
  }
  else
  {
    v32 = 5LL;
  }
  if ( !v14 )
  {
    v14 = "NULL";
  }
  if ( v12 )
  {
    v33 = -1LL;
    do
    {
      ++v33;
    }
    while ( v12[v33] );
    v34 = v33 + 1;
  }
  else
  {
    v34 = 5LL;
  }
  if ( !v12 )
  {
    v12 = "NULL";
  }
  if ( a6 )
  {
    do
    {
      ++v13;
    }
    while ( a6[v13] );
    v35 = v13 + 1;
  }
  else
  {
    v35 = 5LL;
  }
  if ( !a6 )
  {
    v11 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           2u,
           (LPGUID)&WPP_725a76866e8f354360440eced5bf9886_Traceguids,
           0x10u,
           v11,
           v35,
           &a7,
           4LL,
           v12,
           v34,
           v14,
           v32,
           &a10,
           8LL,
           v16,
           v30,
           0LL);
}
