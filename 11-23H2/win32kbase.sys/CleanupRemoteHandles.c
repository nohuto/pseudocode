/*
 * XREFs of CleanupRemoteHandles
 * Callers:
 *     xxxRemoteConnect
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     _guard_dispatch_icall_nop
 */

__int64 (*__fastcall CleanupRemoteHandles(_QWORD *a1))(void)
{
  char *v2; // rdx
  __int64 (*result)(void); // rax

  a1[1] = 0LL;
  a1[2] = 0LL;
  a1[4] = 0LL;
  a1[3] = 0LL;
  v2 = (char *)a1[7];
  if ( v2 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v2);
    a1[7] = 0LL;
  }
  if ( gThinwireFileObject )
  {
    ObfDereferenceObject(gThinwireFileObject);
    gThinwireFileObject = 0LL;
  }
  if ( gVideoFileObject )
  {
    ObfDereferenceObject(gVideoFileObject);
    gVideoFileObject = 0LL;
  }
  if ( gpRemoteBeepDevice )
  {
    ObfDereferenceObject(gpRemoteBeepDevice);
    gpRemoteBeepDevice = 0LL;
  }
  if ( gRemoteMouseChannelHandlePair )
  {
    ZwClose(gRemoteMouseChannelHandlePair);
  }
  if ( *(&gRemoteMouseChannelHandlePair + 1) )
  {
    ZwClose(*(&gRemoteMouseChannelHandlePair + 1));
  }
  *(_OWORD *)&gRemoteMouseChannelHandlePair = 0LL;
  if ( gRemoteKeyboardChannelHandlePair )
  {
    ZwClose(gRemoteKeyboardChannelHandlePair);
  }
  if ( *(&gRemoteKeyboardChannelHandlePair + 1) )
  {
    ZwClose(*(&gRemoteKeyboardChannelHandlePair + 1));
  }
  result = qword_1C028E2C0;
  *(_OWORD *)&gRemoteKeyboardChannelHandlePair = 0LL;
  if ( qword_1C028E2C0 )
  {
    result = (__int64 (*)(void))qword_1C028E2C0();
    if ( (_DWORD)result )
    {
      result = qword_1C028D208;
      if ( qword_1C028D208 )
      {
        result = (__int64 (*)(void))qword_1C028D208();
        if ( (int)result >= 0 )
        {
          result = qword_1C028D210;
          if ( qword_1C028D210 )
          {
            return (__int64 (*)(void))qword_1C028D210();
          }
        }
      }
    }
  }
  return result;
}
