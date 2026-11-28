/*
 * XREFs of ?WepHostClientInitializeRPC@OutOfProcEncryptHandle@@AEAAJXZ @ 0x1400AF4B0
 * Callers:
 *     ?_Initialize@OutOfProcEncryptHandle@@EEAAJXZ @ 0x1400AF770 (-_Initialize@OutOfProcEncryptHandle@@EEAAJXZ.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400B2B18 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall OutOfProcEncryptHandle::WepHostClientInitializeRPC(OutOfProcEncryptHandle *this)
{
  RPC_STATUS v2; // eax
  unsigned int v3; // ebx
  bool v4; // cc
  RPC_BINDING_HANDLE v5; // rax
  RPC_WSTR v6; // rax
  RPC_WSTR String; // [rsp+40h] [rbp+10h] BYREF
  RPC_BINDING_HANDLE Binding; // [rsp+48h] [rbp+18h] BYREF

  Binding = 0LL;
  String = 0LL;
  if ( *((_QWORD *)this + 1) )
    MicrosoftTelemetryAssertTriggeredNoArgs(this);
  if ( *((_QWORD *)this + 2) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs(this);
    if ( *((_QWORD *)this + 2) )
      goto LABEL_10;
  }
  v2 = RpcStringBindingComposeW(0LL, (RPC_WSTR)L"ncalrpc", 0LL, 0LL, 0LL, &String);
  v3 = v2;
  v4 = v2 <= 0;
  if ( !v2 )
  {
    v2 = RpcBindingFromStringBindingW(String, &Binding);
    v3 = v2;
    v4 = v2 <= 0;
    if ( !v2 )
    {
      v5 = Binding;
      Binding = 0LL;
      *((_QWORD *)this + 1) = v5;
      v6 = String;
      String = 0LL;
      *((_QWORD *)this + 2) = v6;
LABEL_10:
      v3 = 0;
      goto LABEL_11;
    }
  }
  if ( !v4 )
    v3 = (unsigned __int16)v2 | 0x80070000;
LABEL_11:
  if ( String )
    RpcStringFreeW(&String);
  if ( Binding )
    RpcBindingFree(&Binding);
  return v3;
}
