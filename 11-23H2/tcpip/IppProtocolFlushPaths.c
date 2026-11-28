/*
 * XREFs of IppProtocolFlushPaths @ 0x1C0185FC4
 * Callers:
 *     IppUpdateGlobalRwParameters @ 0x1C00CAF48 (IppUpdateGlobalRwParameters.c)
 *     Ipv6ReloadRegistryConfig @ 0x1C00D42BC (Ipv6ReloadRegistryConfig.c)
 * Callees:
 *     IppGetNextCompartment @ 0x1C0016868 (IppGetNextCompartment.c)
 *     IppDereferenceCompartment @ 0x1C0049288 (IppDereferenceCompartment.c)
 *     IppFlushPaths @ 0x1C018486C (IppFlushPaths.c)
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
