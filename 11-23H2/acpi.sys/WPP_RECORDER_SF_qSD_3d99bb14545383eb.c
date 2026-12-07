/*
 * XREFs of WPP_RECORDER_SF_qSD
 * Callers:
 *     ExternalRequestBiosNameDeviceAssociation
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_qSD(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  const wchar_t *v5; // rbx
  __int64 v6; // rdi
  __int64 v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rdx
  const wchar_t *v11; // rcx
  bool v12; // zf
  __int64 v14; // [rsp+A8h] [rbp+30h] BYREF
  va_list va; // [rsp+A8h] [rbp+30h]
  const wchar_t *v16; // [rsp+B0h] [rbp+38h]
  va_list va1; // [rsp+B8h] [rbp+40h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v14 = va_arg(va1, _QWORD);
  v16 = va_arg(va1, const wchar_t *);
  v5 = v16;
  v6 = -1LL;
  v8 = 10LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x100000) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( v16 )
    {
      v9 = -1LL;
      do
      {
        ++v9;
      }
      while ( v16[v9] );
      v10 = 2 * v9 + 2;
    }
    else
    {
      v10 = 10LL;
    }
    v11 = v16;
    if ( !v16 )
    {
      v11 = L"NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_8cd4999731163fb3621cd0c511e30926_Traceguids,
      12LL,
      (__int64 *)va,
      8LL,
      v11,
      v10,
      va1);
  }
  v12 = v5 == 0LL;
  if ( v5 )
  {
    do
    {
      ++v6;
    }
    while ( v5[v6] );
    v8 = 2 * v6 + 2;
    v12 = v5 == 0LL;
  }
  if ( v12 )
  {
    v5 = L"NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           0x15u,
           (LPGUID)&WPP_8cd4999731163fb3621cd0c511e30926_Traceguids,
           0xCu,
           va,
           8LL,
           v5,
           v8,
           va1,
           4LL,
           0LL);
}
