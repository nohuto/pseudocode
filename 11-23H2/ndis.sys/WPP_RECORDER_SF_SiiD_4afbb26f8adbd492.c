/*
 * XREFs of WPP_RECORDER_SF_SiiD
 * Callers:
 *     ?CommitSingleKnob@KnobCollection@@QEAAXAEBUKnobDescriptor@@AEAUKnobState@@_K_N@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_SiiD(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, const wchar_t *a6, ...)
{
  const wchar_t *v6; // rbx
  __int64 v7; // rdi
  __int64 v9; // rsi
  bool v10; // zf
  __int64 v12; // rax
  __int64 v13; // rax
  const wchar_t *v14; // rcx
  __int64 v15; // [rsp+C0h] [rbp+38h] BYREF
  va_list va; // [rsp+C0h] [rbp+38h]
  __int64 v17; // [rsp+C8h] [rbp+40h] BYREF
  va_list va1; // [rsp+C8h] [rbp+40h]
  va_list va2; // [rsp+D0h] [rbp+48h] BYREF

  va_start(va2, a6);
  va_start(va1, a6);
  va_start(va, a6);
  v15 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v17 = va_arg(va2, _QWORD);
  v6 = a6;
  v7 = -1LL;
  v9 = 10LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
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
    v14 = a6;
    if ( !a6 )
    {
      v14 = L"NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, const wchar_t *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_069cc08c20e532709d80f678bd350850_Traceguids,
      18LL,
      v14,
      v13,
      (__int64 *)va,
      8LL,
      (__int64 *)va1,
      8LL,
      va2,
      4LL,
      0LL);
  }
  v10 = a6 == 0LL;
  if ( a6 )
  {
    do
    {
      ++v7;
    }
    while ( a6[v7] );
    v9 = 2 * v7 + 2;
    v10 = a6 == 0LL;
  }
  if ( v10 )
  {
    v6 = L"NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           1u,
           (LPGUID)&WPP_069cc08c20e532709d80f678bd350850_Traceguids,
           0x12u,
           v6,
           v9,
           va,
           8LL,
           va1,
           8LL,
           va2,
           4LL,
           0LL);
}
