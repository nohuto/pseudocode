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
        unsigned __int16 a5,
        __int64 a6,
        char a7)
{
  __int64 v7; // r14
  bool v8; // zf
  int v12; // eax
  __int64 *v13; // rbx
  unsigned __int16 v15; // si
  __int64 PortEndpointLocalAddress; // rdx
  unsigned __int16 v17; // [rsp+68h] [rbp+20h] BYREF

  v7 = a4;
  v8 = (a7 & 2) == 0;
  *(_DWORD *)(a3 + 16) = 0;
  v12 = 0;
  if ( !v8 )
  {
    v12 = 1;
    *(_DWORD *)(a3 + 16) = 1;
  }
  if ( (a7 & 0x10) != 0 )
  {
    *(_DWORD *)(a3 + 16) = v12 | 2;
  }
  v13 = (__int64 *)(a2 + 16);
  if ( *(_QWORD *)(a2 + 16) )
  {
    v15 = a5;
    do
    {
      v17 = 0;
      PortEndpointLocalAddress = QueryPortEndpointLocalAddress(a1, *v13, (__int64)&v17);
      if ( PortEndpointLocalAddress != -1
        && v15 >= v17
        && (v15 > v17 || (a6 != 0) > (unsigned int)(PortEndpointLocalAddress != 0)) )
      {
        break;
      }
      v13 = (__int64 *)(*v13 & 0xFFFFFFFFFFFFFFFCuLL);
    }
    while ( *v13 );
  }
  *(_QWORD *)a3 = *v13;
  *v13 = a3 | v7;
  return InsertEndpointToPerProcEndpointTable(a2, a3);
}
