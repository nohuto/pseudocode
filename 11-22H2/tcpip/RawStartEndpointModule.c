/*
 * XREFs of RawStartEndpointModule @ 0x1C00CF030
 * Callers:
 *     <none>
 * Callees:
 *     RawCreateSocketSecurityDescriptor @ 0x1C00CF0B4 (RawCreateSocketSecurityDescriptor.c)
 */

__int64 RawStartEndpointModule()
{
  __int64 result; // rax
  int SocketSecurityDescriptor; // ebx
  void *v2; // rcx

  result = NetioInitializeWorkQueue(&unk_1C0223C20, RawCreateEndpointWorkQueueRoutine, TcpipDriverObject, 0LL);
  if ( (int)result >= 0 )
  {
    SocketSecurityDescriptor = NetioInitializeWorkQueue(
                                 &unk_1C0223BF0,
                                 RawBindEndpointWorkQueueRoutine,
                                 TcpipDriverObject,
                                 0LL);
    if ( SocketSecurityDescriptor < 0 )
    {
      v2 = &unk_1C0223C20;
    }
    else
    {
      SocketSecurityDescriptor = RawCreateSocketSecurityDescriptor();
      if ( SocketSecurityDescriptor >= 0 )
      {
        RawStartedModules |= 0x40uLL;
        return 0LL;
      }
      NetioShutdownWorkQueue(&unk_1C0223C20);
      v2 = &unk_1C0223BF0;
    }
    NetioShutdownWorkQueue(v2);
    return (unsigned int)SocketSecurityDescriptor;
  }
  return result;
}
