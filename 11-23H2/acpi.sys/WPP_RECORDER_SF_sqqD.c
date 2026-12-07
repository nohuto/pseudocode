/*
 * XREFs of WPP_RECORDER_SF_sqqD
 * Callers:
 *     AcpiSetupNativeMethodContext
 *     AcpiTranslatePepDeviceControlResourcesInternal
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_sqqD(PVOID AutoLogContext, __int64 a2, ULONG a3, USHORT a4, int a5, const char *a6, ...)
{
  __int64 v6; // rbx
  const char *v7; // rdi
  unsigned __int64 v10; // r11
  ULONG v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rdx
  const char *v15; // rcx
  __int64 v16; // rbx
  __int64 v18; // [rsp+C0h] [rbp+38h] BYREF
  va_list va; // [rsp+C0h] [rbp+38h]
  __int64 v20; // [rsp+C8h] [rbp+40h] BYREF
  va_list va1; // [rsp+C8h] [rbp+40h]
  va_list va2; // [rsp+D0h] [rbp+48h] BYREF

  va_start(va2, a6);
  va_start(va1, a6);
  va_start(va, a6);
  v18 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v20 = va_arg(va2, _QWORD);
  v6 = -1LL;
  v7 = a6;
  v10 = (unsigned __int64)a3 >> 16;
  v12 = WPP_GLOBAL_Control[v10].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v12, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v10].Level >= 2u )
  {
    if ( a6 )
    {
      v13 = -1LL;
      do
      {
        ++v13;
      }
      while ( a6[v13] );
      v14 = v13 + 1;
    }
    else
    {
      v14 = 5LL;
    }
    v15 = a6;
    if ( !a6 )
    {
      v15 = "NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control[v10].Logger,
      43LL,
      &WPP_6b96f8ebb13c3b7665ec42abfcbc7cd5_Traceguids,
      a4,
      v15,
      v14,
      (__int64 *)va,
      8LL,
      (__int64 *)va1);
  }
  if ( a6 )
  {
    do
    {
      ++v6;
    }
    while ( a6[v6] );
    v16 = v6 + 1;
  }
  else
  {
    v16 = 5LL;
  }
  if ( !a6 )
  {
    v7 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           a3,
           (LPGUID)&WPP_6b96f8ebb13c3b7665ec42abfcbc7cd5_Traceguids,
           a4,
           v7,
           v16,
           va,
           8LL,
           va1,
           8LL,
           va2,
           4LL,
           0LL);
}
