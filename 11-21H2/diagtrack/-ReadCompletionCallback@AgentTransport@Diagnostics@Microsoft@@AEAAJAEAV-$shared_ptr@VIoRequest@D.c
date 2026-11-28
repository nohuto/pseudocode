/*
 * XREFs of ?ReadCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEA_N@Z @ 0x180075604
 * Callers:
 *     ?StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX1K_KPEAU_TP_IO@@@Z @ 0x180207B10 (-StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@.c)
 * Callees:
 *     ?Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800754A8 (-Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VIoRequest@Diagnostics@Micr.c)
 *     ?Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJK@Z @ 0x1800756E0 (-Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentTransport::ReadCompletionCallback(
        Microsoft::Diagnostics::AgentTransport *this,
        __int64 *a2,
        bool *a3)
{
  int v4; // eax
  unsigned int v6; // edx
  int v7; // ebx
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = *(_DWORD *)(*a2 + 88) == *(_DWORD *)(*a2 + 32) - *(_DWORD *)(*a2 + 24);
  v4 = *(_DWORD *)(*a2 + 32) - *(_DWORD *)(*a2 + 24);
  if ( *(_DWORD *)(*a2 + 88) == v4 )
  {
    if ( *((_BYTE *)this + 216) )
      return 0LL;
    if ( v4 == 8 )
    {
      *((_QWORD *)this + 26) = **(_QWORD **)(*a2 + 24);
      v6 = *((_DWORD *)this + 53);
      if ( v6 > 0x500000 )
      {
        v7 = -2147024883;
        v8 = 926LL;
      }
      else
      {
        if ( !v6 )
          return 0LL;
        *((_BYTE *)this + 216) = 1;
        v7 = Microsoft::Diagnostics::AgentTransport::Receive(this, v6);
        if ( v7 >= 0 )
        {
          *a3 = 0;
          return 0LL;
        }
        v8 = 931LL;
      }
    }
    else
    {
      v7 = -2147024883;
      v8 = 917LL;
    }
  }
  else
  {
    v7 = Microsoft::Diagnostics::AgentTransport::Receive((__int64)this, a2);
    if ( v7 >= 0 )
      return 0LL;
    v8 = 906LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
    (const char *)(unsigned int)v7,
    v9);
  return (unsigned int)v7;
}
