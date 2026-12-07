/*
 * XREFs of RawStartEndpointModule
 * Callers:
 *     <none>
 * Callees:
 *     RawCreateSocketSecurityDescriptor
 */

__int64 RawStartEndpointModule()
{
  __int64 result; // rax
  int SocketSecurityDescriptor; // ebx
  void *v2; // rcx

  result = NetioInitializeWorkQueue(
             (__int64)&unk_1C0224C20,
             (__int64)RawCreateEndpointWorkQueueRoutine,
             (__int64)TcpipDriverObject,
             0LL);
  if ( (int)result >= 0 )
  {
    SocketSecurityDescriptor = NetioInitializeWorkQueue(
                                 (__int64)&unk_1C0224BF0,
                                 (__int64)RawBindEndpointWorkQueueRoutine,
                                 (__int64)TcpipDriverObject,
                                 0LL);
    if ( SocketSecurityDescriptor < 0 )
    {
      v2 = &unk_1C0224C20;
    }
    else
    {
      SocketSecurityDescriptor = RawCreateSocketSecurityDescriptor();
      if ( SocketSecurityDescriptor >= 0 )
      {
        RawStartedModules |= 0x40uLL;
        return 0LL;
      }
      NetioShutdownWorkQueue((__int64)&unk_1C0224C20);
      v2 = &unk_1C0224BF0;
    }
    NetioShutdownWorkQueue((__int64)v2);
    return (unsigned int)SocketSecurityDescriptor;
  }
  return result;
}
