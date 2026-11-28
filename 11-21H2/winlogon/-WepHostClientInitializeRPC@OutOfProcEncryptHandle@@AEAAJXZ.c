/*
 * XREFs of ?WepHostClientInitializeRPC@OutOfProcEncryptHandle@@AEAAJXZ @ 0x140098D40
 * Callers:
 *     ?_Initialize@OutOfProcEncryptHandle@@EEAAJXZ @ 0x140099000 (-_Initialize@OutOfProcEncryptHandle@@EEAAJXZ.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x14009D1B0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall OutOfProcEncryptHandle::WepHostClientInitializeRPC(OutOfProcEncryptHandle *this, __int64 a2)
{
  RPC_STATUS v3; // eax
  unsigned int v4; // ebx
  bool v5; // cc
  RPC_BINDING_HANDLE v6; // rax
  RPC_WSTR v7; // rax
  RPC_WSTR String; // [rsp+40h] [rbp+10h] BYREF
  RPC_BINDING_HANDLE Binding; // [rsp+48h] [rbp+18h] BYREF

  Binding = 0LL;
  String = 0LL;
  if ( *((_QWORD *)this + 1) )
    MicrosoftTelemetryAssertTriggeredNoArgs(this, a2);
  if ( *((_QWORD *)this + 2) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs(this, a2);
    if ( *((_QWORD *)this + 2) )
      goto LABEL_10;
  }
  v3 = RpcStringBindingComposeW(0LL, (RPC_WSTR)L"ncalrpc", 0LL, 0LL, 0LL, &String);
  v4 = v3;
  v5 = v3 <= 0;
  if ( !v3 )
  {
    v3 = RpcBindingFromStringBindingW(String, &Binding);
    v4 = v3;
    v5 = v3 <= 0;
    if ( !v3 )
    {
      v6 = Binding;
      Binding = 0LL;
      *((_QWORD *)this + 1) = v6;
      v7 = String;
      String = 0LL;
      *((_QWORD *)this + 2) = v7;
LABEL_10:
      v4 = 0;
      goto LABEL_11;
    }
  }
  if ( !v5 )
    v4 = (unsigned __int16)v3 | 0x80070000;
LABEL_11:
  if ( String )
    RpcStringFreeW(&String);
  if ( Binding )
    RpcBindingFree(&Binding);
  return v4;
}
