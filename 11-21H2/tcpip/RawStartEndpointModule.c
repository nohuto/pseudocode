/*
 * XREFs of RawStartEndpointModule @ 0x1C00C35E0
 * Callers:
 *     <none>
 * Callees:
 *     RawCreateSocketSecurityDescriptor @ 0x1C00C3664 (RawCreateSocketSecurityDescriptor.c)
 */

__int64 RawStartEndpointModule()
{
  __int64 result; // rax
  int SocketSecurityDescriptor; // ebx
  void *v2; // rcx

  result = NetioInitializeWorkQueue(&unk_1C021A3D8, RawCreateEndpointWorkQueueRoutine, TcpipDriverObject, 0LL);
  if ( (int)result >= 0 )
  {
    SocketSecurityDescriptor = NetioInitializeWorkQueue(
                                 &unk_1C021AAF0,
                                 RawBindEndpointWorkQueueRoutine,
                                 TcpipDriverObject,
                                 0LL);
    if ( SocketSecurityDescriptor < 0 )
    {
      v2 = &unk_1C021A3D8;
    }
    else
    {
      SocketSecurityDescriptor = RawCreateSocketSecurityDescriptor();
      if ( SocketSecurityDescriptor >= 0 )
      {
        RawStartedModules |= 0x40uLL;
        return 0LL;
      }
      NetioShutdownWorkQueue(&unk_1C021A3D8);
      v2 = &unk_1C021AAF0;
    }
    NetioShutdownWorkQueue(v2);
    return (unsigned int)SocketSecurityDescriptor;
  }
  return result;
}
