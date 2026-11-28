/*
 * XREFs of IppPktMonRegisterProtocol @ 0x1C017151C
 * Callers:
 *     TcpipPktMonRegistrationCallback @ 0x1C0127CC0 (TcpipPktMonRegistrationCallback.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     IppGetNextInterface @ 0x1C0089AF8 (IppGetNextInterface.c)
 *     IppPktMonRegisterInterface @ 0x1C0099620 (IppPktMonRegisterInterface.c)
 */

void __fastcall IppPktMonRegisterProtocol(_BYTE *a1)
{
  _BYTE *v1; // rdi
  __int64 *v2; // rdx
  _QWORD *NextInterface; // rax
  void *v4; // rbx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  if ( *a1 )
  {
    v2 = 0LL;
    while ( 1 )
    {
      NextInterface = IppGetNextInterface((__int64)a1, v2);
      v4 = NextInterface;
      if ( !NextInterface )
        break;
      v5 = NextInterface[2];
      IppPktMonRegisterInterface(NextInterface);
      IppDereferenceInterface(v4);
      v2 = &v5;
      a1 = v1;
    }
  }
}
