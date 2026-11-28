/*
 * XREFs of IppProtocolFlushPaths @ 0x1C0177798
 * Callers:
 *     IppUpdateGlobalRwParameters @ 0x1C00B5EA0 (IppUpdateGlobalRwParameters.c)
 *     Ipv6ReloadRegistryConfig @ 0x1C00C871C (Ipv6ReloadRegistryConfig.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C006BB94 (IppDereferenceCompartment.c)
 *     IppGetNextCompartment @ 0x1C0089D10 (IppGetNextCompartment.c)
 *     IppFlushPaths @ 0x1C0176040 (IppFlushPaths.c)
 */

volatile signed __int32 *__fastcall IppProtocolFlushPaths(__int64 a1, char a2)
{
  __int64 v3; // rsi
  int v4; // edx
  volatile signed __int32 v5; // ebx
  volatile signed __int32 *result; // rax
  volatile signed __int32 *v7; // rdi

  v3 = a1;
  v4 = 0;
  while ( 1 )
  {
    result = IppGetNextCompartment(a1, v4, 0LL);
    v7 = result;
    if ( !result )
      break;
    v5 = *result;
    IppFlushPaths((__int64)result, 0LL, 0LL, 0LL, a2);
    IppDereferenceCompartment((PVOID)v7);
    v4 = v5;
    a1 = v3;
  }
  return result;
}
