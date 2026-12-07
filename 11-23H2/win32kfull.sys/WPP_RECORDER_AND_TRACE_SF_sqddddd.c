/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_sqddddd
 * Callers:
 *     ?CalculateWindowMargins@CWindowMarginProp@WindowMargins@@QEAA?AUFRAME_MARGIN@@PEBUtagWND@@IW4MarginsFor@?A0x67ef0edd@2@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

int WPP_RECORDER_AND_TRACE_SF_sqddddd(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        const char *a9,
        ...)
{
  _UNKNOWN **v9; // rax
  const char *v10; // rdi
  PVOID v11; // r14
  __int64 v12; // rbx
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rax
  const char *v18; // rcx
  _UNKNOWN *retaddr; // [rsp+C0h] [rbp+1Fh] BYREF
  __int64 v21; // [rsp+110h] [rbp+6Fh] BYREF
  va_list va; // [rsp+110h] [rbp+6Fh]
  __int64 v23; // [rsp+118h] [rbp+77h] BYREF
  va_list va1; // [rsp+118h] [rbp+77h]
  __int64 v25; // [rsp+120h] [rbp+7Fh] BYREF
  va_list va2; // [rsp+120h] [rbp+7Fh]
  __int64 v27; // [rsp+128h] [rbp+87h] BYREF
  va_list va3; // [rsp+128h] [rbp+87h]
  __int64 v29; // [rsp+130h] [rbp+8Fh] BYREF
  va_list va4; // [rsp+130h] [rbp+8Fh]
  va_list va5; // [rsp+138h] [rbp+97h] BYREF

  va_start(va5, a9);
  va_start(va4, a9);
  va_start(va3, a9);
  va_start(va2, a9);
  va_start(va1, a9);
  va_start(va, a9);
  v21 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v23 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v25 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v27 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v29 = va_arg(va5, _QWORD);
  v9 = &retaddr;
  v10 = a9;
  v11 = gFullLog;
  v12 = -1LL;
  if ( a2 )
  {
    if ( a9 )
    {
      v16 = -1LL;
      do
      {
        ++v16;
      }
      while ( a9[v16] );
      v17 = v16 + 1;
    }
    else
    {
      v17 = 5LL;
    }
    v18 = a9;
    if ( !a9 )
    {
      v18 = "NULL";
    }
    LODWORD(v9) = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, __int64, const char *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
                    a1,
                    43LL,
                    &WPP_96908661ae193f2a313f40ac3be36134_Traceguids,
                    21LL,
                    v18,
                    v17,
                    (__int64 *)va,
                    8LL,
                    (__int64 *)va1,
                    4LL,
                    (__int64 *)va2,
                    4LL,
                    (__int64 *)va3,
                    4LL,
                    (__int64 *)va4,
                    4LL,
                    va5,
                    4LL,
                    0LL);
  }
  if ( a3 )
  {
    if ( a9 )
    {
      do
      {
        ++v12;
      }
      while ( a9[v12] );
      v15 = v12 + 1;
    }
    else
    {
      v15 = 5LL;
    }
    if ( !a9 )
    {
      v10 = "NULL";
    }
    LODWORD(v9) = WppAutoLogTrace(
                    v11,
                    4u,
                    0x15u,
                    (LPGUID)&WPP_96908661ae193f2a313f40ac3be36134_Traceguids,
                    0x15u,
                    v10,
                    v15,
                    va,
                    8LL,
                    va1,
                    4LL,
                    va2,
                    4LL,
                    va3,
                    4LL,
                    va4,
                    4LL,
                    va5,
                    4LL,
                    0LL);
  }
  return (int)v9;
}
