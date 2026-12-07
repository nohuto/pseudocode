/*
 * XREFs of WPP_RECORDER_SF_Sd
 * Callers:
 *     CheckUSBFnConfiguration
 *     ReadUSBFnFeaturesFromCurrentConfiguration
 *     UsbDualRoleFeaturesQueryLocalMachine
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_Sd(PVOID AutoLogContext, UCHAR a2, __int64 a3, USHORT a4, int a5, const wchar_t *a6, ...)
{
  const wchar_t *v6; // rbp
  __int64 v7; // rdi
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rcx
  const wchar_t *v14; // rdx
  bool v15; // zf
  va_list va; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va, a6);
  v6 = L"NULL";
  v7 = -1LL;
  v11 = 10LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= a2 )
  {
    if ( a6 )
    {
      v12 = -1LL;
      do
      {
        ++v12;
      }
      while ( a6[v12] );
      v13 = 2 * v12 + 2;
    }
    else
    {
      v13 = 10LL;
    }
    v14 = L"NULL";
    if ( a6 )
    {
      v14 = a6;
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_5169c4c8089132207a438b4341aed5b6_Traceguids,
      a4,
      v14,
      v13,
      va);
  }
  v15 = a6 == 0LL;
  if ( a6 )
  {
    do
    {
      ++v7;
    }
    while ( a6[v7] );
    v11 = 2 * v7 + 2;
    v15 = a6 == 0LL;
  }
  if ( !v15 )
  {
    v6 = a6;
  }
  return WppAutoLogTrace(
           AutoLogContext,
           a2,
           1u,
           &WPP_5169c4c8089132207a438b4341aed5b6_Traceguids,
           a4,
           v6,
           v11,
           va,
           4LL,
           0LL);
}
