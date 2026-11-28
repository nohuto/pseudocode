/*
 * XREFs of WPP_RECORDER_SF_qsd @ 0x1C001218C
 * Callers:
 *     D3ColdSupportInterfaceFunctionGetBusDriverD3ColdSupport @ 0x1C002B290 (D3ColdSupportInterfaceFunctionGetBusDriverD3ColdSupport.c)
 *     D3ColdSupportInterfaceFunctionGetD3ColdCapability @ 0x1C002B330 (D3ColdSupportInterfaceFunctionGetD3ColdCapability.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F810 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_qsd(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, int a5, ...)
{
  const char *v5; // rdi
  __int64 v6; // rbx
  __int64 v9; // rdx
  __int64 v10; // rdx
  const char *v11; // rcx
  __int64 v12; // rbx
  int v14; // [rsp+20h] [rbp-48h]
  __int64 v15; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  const char *v17; // [rsp+A0h] [rbp+38h]
  va_list va1; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v15 = va_arg(va1, _QWORD);
  v17 = va_arg(va1, const char *);
  v5 = v17;
  v6 = -1LL;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    if ( v17 )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( v17[v9] );
      v10 = v9 + 1;
    }
    else
    {
      v10 = 5LL;
    }
    v11 = v17;
    if ( !v17 )
      v11 = "NULL";
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_eb2d54ef597a364649e9c56070972a44_Traceguids,
      a4,
      (__int64 *)va,
      8LL,
      v11,
      v10,
      va1);
  }
  if ( v5 )
  {
    do
      ++v6;
    while ( v5[v6] );
    v12 = v6 + 1;
  }
  else
  {
    v12 = 5LL;
  }
  if ( !v5 )
    v5 = "NULL";
  LOWORD(v14) = a4;
  return WppAutoLogTrace(
           a1,
           4LL,
           3LL,
           &WPP_eb2d54ef597a364649e9c56070972a44_Traceguids,
           v14,
           (__int64 *)va,
           8LL,
           v5,
           v12);
}
