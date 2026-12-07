/*
 * XREFs of WPP_RECORDER_SF_Sq
 * Callers:
 *     HUBREG_ReadUsb4HostNameStringFromDeviceHardwareKey
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_Sq(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, const wchar_t *a6, ...)
{
  const wchar_t *v6; // rbp
  __int64 v7; // rdi
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rdx
  const wchar_t *v12; // rcx
  bool v13; // zf
  va_list va; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va, a6);
  v6 = L"NULL";
  v7 = -1LL;
  v9 = 10LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a6 )
    {
      v10 = -1LL;
      do
      {
        ++v10;
      }
      while ( a6[v10] );
      v11 = 2 * v10 + 2;
    }
    else
    {
      v11 = 10LL;
    }
    v12 = L"NULL";
    if ( a6 )
    {
      v12 = a6;
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_7a0afab5c79d3741c23ff4ee70090e0b_Traceguids,
      158LL,
      v12,
      v11,
      va);
  }
  v13 = a6 == 0LL;
  if ( a6 )
  {
    do
    {
      ++v7;
    }
    while ( a6[v7] );
    v9 = 2 * v7 + 2;
    v13 = a6 == 0LL;
  }
  if ( !v13 )
  {
    v6 = a6;
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           5u,
           &WPP_7a0afab5c79d3741c23ff4ee70090e0b_Traceguids,
           0x9Eu,
           v6,
           v9,
           va,
           8LL,
           0LL);
}
