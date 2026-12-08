/*
 * XREFs of InsertEndpointInAssignment
 * Callers:
 *     InetAcquireSpecificPortUnderLock
 *     InetAcquireWildcardPortUnderLock
 *     SelectPortFromRange
 * Callees:
 *     InsertEndpointToPerProcEndpointTable
 *     QueryPortEndpointLocalAddress
 */

char __fastcall InsertEndpointInAssignment(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int8 a4,
        __int16 a5,
        __int64 a6,
        char a7)
{
  __int64 v7; // r14
  int v11; // eax
  __int64 *i; // rbx
  __int64 PortEndpointLocalAddress; // rdx

  v7 = a4;
  *(_DWORD *)(a3 + 16) = 0;
  v11 = 0;
  if ( (a7 & 2) != 0 )
  {
    v11 = 1;
    *(_DWORD *)(a3 + 16) = 1;
  }
  if ( (a7 & 0x10) != 0 )
  {
    *(_DWORD *)(a3 + 16) = v11 | 2;
  }
  for ( i = (__int64 *)(a2 + 16); *i; i = (__int64 *)(*i & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    PortEndpointLocalAddress = QueryPortEndpointLocalAddress(a1, *i);
    if ( PortEndpointLocalAddress != -1 && (a5 || (a6 != 0) > (unsigned int)(PortEndpointLocalAddress != 0)) )
    {
      break;
    }
  }
  *(_QWORD *)a3 = *i;
  *i = a3 | v7;
  return InsertEndpointToPerProcEndpointTable(a2, a3);
}
