/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_DsDs
 * Callers:
 *     _anonymous_namespace_::RemoveForegroundActivate
 * Callees:
 *     _guard_dispatch_icall_nop
 */

int __fastcall WPP_RECORDER_AND_TRACE_SF_DsDs(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        char a9,
        const char *a10,
        char a11,
        const char *a12)
{
  _UNKNOWN **v12; // rax
  const char *v13; // rsi
  const char *v14; // rdi
  __int64 v15; // rbx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rax
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h] BYREF

  v12 = &retaddr;
  v13 = a10;
  v14 = a12;
  v15 = -1LL;
  if ( a2 )
  {
    if ( a12 )
    {
      v21 = -1LL;
      do
      {
        ++v21;
      }
      while ( a12[v21] );
    }
    if ( a10 )
    {
      v22 = -1LL;
      do
      {
        ++v22;
      }
      while ( a10[v22] );
    }
    LODWORD(v12) = ((__int64 (__fastcall *)(__int64, __int64, const GUID *))pfnWppTraceMessage)(
                     a1,
                     43LL,
                     &WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids);
  }
  if ( a3 )
  {
    if ( v14 )
    {
      v18 = -1LL;
      do
      {
        ++v18;
      }
      while ( v14[v18] );
      v19 = v18 + 1;
    }
    else
    {
      v19 = 5LL;
    }
    if ( !v14 )
    {
      v14 = "NULL";
    }
    if ( v13 )
    {
      do
      {
        ++v15;
      }
      while ( v13[v15] );
      v20 = v15 + 1;
    }
    else
    {
      v20 = 5LL;
    }
    if ( !v13 )
    {
      v13 = "NULL";
    }
    LODWORD(v12) = WppAutoLogTrace(
                     a4,
                     4u,
                     2u,
                     (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids,
                     0xBu,
                     &a9,
                     4LL,
                     v13,
                     v20,
                     &a11,
                     4LL,
                     v14,
                     v19,
                     0LL);
  }
  return (int)v12;
}
