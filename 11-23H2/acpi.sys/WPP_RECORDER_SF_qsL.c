/*
 * XREFs of WPP_RECORDER_SF_qsL
 * Callers:
 *     ACPIDevicePowerProcessPhase3
 *     OSNotifyCreate
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_qsL(PVOID AutoLogContext, __int64 a2, ULONG a3, USHORT a4, LPGUID MessageGuid, ...)
{
  __int64 v5; // rbx
  const char *v6; // rdi
  unsigned __int64 v9; // r11
  ULONG v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rdx
  const char *v14; // rcx
  __int64 v15; // rbx
  __int64 v17; // [rsp+A8h] [rbp+30h] BYREF
  va_list va; // [rsp+A8h] [rbp+30h]
  const char *v19; // [rsp+B0h] [rbp+38h]
  va_list va1; // [rsp+B8h] [rbp+40h] BYREF

  va_start(va1, MessageGuid);
  va_start(va, MessageGuid);
  v17 = va_arg(va1, _QWORD);
  v19 = va_arg(va1, const char *);
  v5 = -1LL;
  v6 = v19;
  v9 = (unsigned __int64)a3 >> 16;
  v11 = WPP_GLOBAL_Control[v9].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v11, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v9].Level >= 4u )
  {
    if ( v19 )
    {
      v12 = -1LL;
      do
      {
        ++v12;
      }
      while ( v19[v12] );
      v13 = v12 + 1;
    }
    else
    {
      v13 = 5LL;
    }
    v14 = v19;
    if ( !v19 )
    {
      v14 = "NULL";
    }
    pfnWppTraceMessage(WPP_GLOBAL_Control[v9].Logger, 43LL, MessageGuid, a4, (__int64 *)va, 8LL, v14, v13, va1);
  }
  if ( v6 )
  {
    do
    {
      ++v5;
    }
    while ( v6[v5] );
    v15 = v5 + 1;
  }
  else
  {
    v15 = 5LL;
  }
  if ( !v6 )
  {
    v6 = "NULL";
  }
  return WppAutoLogTrace(AutoLogContext, 4u, a3, MessageGuid, a4, va, 8LL, v6, v15, va1, 4LL, 0LL);
}
