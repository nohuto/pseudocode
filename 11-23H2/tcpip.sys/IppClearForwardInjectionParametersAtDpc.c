/*
 * XREFs of IppClearForwardInjectionParametersAtDpc
 * Callers:
 *     IppDequeueForwardInjectedPacketsAtDpc
 *     IppGetForwardInjectionParameters
 * Callees:
 *     IppCleanupPathPrimitive
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppDereferenceNeighbor
 *     IppDereferenceSubInterface
 *     memset
 */

unsigned int IppClearForwardInjectionParametersAtDpc()
{
  unsigned int result; // eax
  _QWORD *v1; // rbx
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  __int64 v5; // r8
  bool v6; // zf
  __int64 v7; // rcx

  result = HIDWORD(KeGetPcr()[1].LockArray);
  v1 = (char *)ForwardInjectionPerProcessorState + 112 * result;
  if ( *(_BYTE *)v1 )
  {
    v2 = (void *)v1[5];
    if ( v2 )
    {
      IppDereferenceCompartment(v2);
    }
    v3 = (void *)v1[6];
    if ( v3 )
    {
      IppDereferenceInterface(v3);
    }
    v4 = (void *)v1[7];
    if ( v4 )
    {
      IppDereferenceSubInterface(v4);
    }
    v5 = v1[8];
    if ( v5 )
    {
      v6 = *(_DWORD *)(v5 + 80) == 0;
      *(_DWORD *)(v5 + 84) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
      if ( v6 )
      {
        KeBugCheck(0x1Cu);
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 80), 0xFFFFFFFF) == 1 )
      {
        IppCleanupPathPrimitive((unsigned int *)v5);
      }
    }
    v7 = v1[9];
    if ( v7 )
    {
      IppDereferenceNeighbor(v7);
    }
    return (unsigned int)memset(v1, 0, 0x50uLL);
  }
  return result;
}
