/*
 * XREFs of WPP_RECORDER_SF_S
 * Callers:
 *     HUBREG_ValidateAndPopulateEndpointPriorities
 *     TUNNEL_EvtInterfaceChange
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall WPP_RECORDER_SF_S(
        PVOID AutoLogContext,
        __int64 a2,
        ULONG a3,
        USHORT a4,
        LPGUID MessageGuid,
        const wchar_t *a6)
{
  const wchar_t *v6; // r14
  __int64 v8; // rdi
  unsigned __int64 v10; // rsi
  __int64 v12; // rbp
  unsigned int v13; // eax
  __int64 v14; // rax
  __int64 v15; // rdx
  const wchar_t *v16; // rcx
  bool v17; // zf

  v6 = L"NULL";
  v8 = -1LL;
  v10 = (unsigned __int64)a3 >> 16;
  v12 = 10LL;
  v13 = WPP_GLOBAL_Control[v10].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v13, (a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v10].Level >= 2u )
  {
    if ( a6 )
    {
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( a6[v14] );
      v15 = 2 * v14 + 2;
    }
    else
    {
      v15 = 10LL;
    }
    v16 = L"NULL";
    if ( a6 )
    {
      v16 = a6;
    }
    pfnWppTraceMessage(WPP_GLOBAL_Control[v10].Logger, 43LL, MessageGuid, a4, v16, v15, 0LL);
  }
  v17 = a6 == 0LL;
  if ( a6 )
  {
    do
    {
      ++v8;
    }
    while ( a6[v8] );
    v12 = 2 * v8 + 2;
    v17 = a6 == 0LL;
  }
  if ( !v17 )
  {
    v6 = a6;
  }
  return WppAutoLogTrace(AutoLogContext, 2u, a3, MessageGuid, a4, v6, v12, 0LL);
}
