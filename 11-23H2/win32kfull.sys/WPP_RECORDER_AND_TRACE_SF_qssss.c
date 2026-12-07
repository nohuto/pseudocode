/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qssss
 * Callers:
 *     ?ShouldRestoreWindowToState@CRecalcState@@QEBA_NPEBUtagWND@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

int WPP_RECORDER_AND_TRACE_SF_qssss(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        ...)
{
  const char *v8; // r14
  __int64 v9; // rbx
  const char *v10; // rbp
  const char *v12; // rsi
  const char *v13; // rdi
  void *v14; // r10
  __int64 v15; // rax
  __int64 v16; // r9
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  bool v24; // zf
  __int64 v25; // rax
  __int64 v26; // rbx
  __int64 v29; // [rsp+100h] [rbp+48h] BYREF
  va_list va; // [rsp+100h] [rbp+48h]
  const char *v31; // [rsp+108h] [rbp+50h]
  const char *v32; // [rsp+110h] [rbp+58h]
  const char *v33; // [rsp+118h] [rbp+60h]
  const char *v34; // [rsp+120h] [rbp+68h]
  va_list va1; // [rsp+128h] [rbp+70h] BYREF

  va_start(va1, a8);
  va_start(va, a8);
  v29 = va_arg(va1, _QWORD);
  v31 = va_arg(va1, const char *);
  v32 = va_arg(va1, const char *);
  v33 = va_arg(va1, const char *);
  v34 = va_arg(va1, const char *);
  v8 = v31;
  v9 = -1LL;
  v10 = v32;
  v12 = v33;
  v13 = v34;
  v14 = a4;
  v15 = 5LL;
  if ( a2 )
  {
    if ( v34 )
    {
      v16 = -1LL;
      do
      {
        ++v16;
      }
      while ( v34[v16] );
    }
    if ( v33 )
    {
      v17 = -1LL;
      do
      {
        ++v17;
      }
      while ( v33[v17] );
    }
    if ( v32 )
    {
      v18 = -1LL;
      do
      {
        ++v18;
      }
      while ( v32[v18] );
    }
    if ( v31 )
    {
      v19 = -1LL;
      do
      {
        ++v19;
      }
      while ( v31[v19] );
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *))pfnWppTraceMessage)(
      a1,
      43LL,
      &WPP_be08460427f83b68b58b8518e40b91a4_Traceguids);
    v14 = a4;
    v15 = 5LL;
  }
  if ( a3 )
  {
    if ( v13 )
    {
      v20 = -1LL;
      do
      {
        ++v20;
      }
      while ( v13[v20] );
      v21 = v20 + 1;
    }
    else
    {
      v21 = 5LL;
    }
    if ( !v13 )
    {
      v13 = "NULL";
    }
    if ( v12 )
    {
      v22 = -1LL;
      do
      {
        ++v22;
      }
      while ( v12[v22] );
      v23 = v22 + 1;
    }
    else
    {
      v23 = 5LL;
    }
    if ( !v12 )
    {
      v12 = "NULL";
    }
    v24 = v10 == 0LL;
    if ( v10 )
    {
      v25 = -1LL;
      do
      {
        ++v25;
      }
      while ( v10[v25] );
      v15 = v25 + 1;
      v24 = v10 == 0LL;
    }
    if ( v24 )
    {
      v10 = "NULL";
    }
    if ( v8 )
    {
      do
      {
        ++v9;
      }
      while ( v8[v9] );
      v26 = v9 + 1;
    }
    else
    {
      v26 = 5LL;
    }
    if ( !v8 )
    {
      v8 = "NULL";
    }
    LODWORD(v15) = WppAutoLogTrace(
                     v14,
                     3u,
                     7u,
                     (LPGUID)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
                     0x19u,
                     va,
                     8LL,
                     v8,
                     v26,
                     v10,
                     v15,
                     v12,
                     v23,
                     v13,
                     v21,
                     0LL);
  }
  return v15;
}
