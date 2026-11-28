/*
 * XREFs of InsertEndpointInAssignment @ 0x1C0087458
 * Callers:
 *     InetAcquireWildcardPortUnderLock @ 0x1C005BF9C (InetAcquireWildcardPortUnderLock.c)
 *     InetAcquireSpecificPortUnderLock @ 0x1C00871AC (InetAcquireSpecificPortUnderLock.c)
 *     SelectPortFromRange @ 0x1C012BFB4 (SelectPortFromRange.c)
 * Callees:
 *     InsertEndpointToPerProcEndpointTable @ 0x1C0087554 (InsertEndpointToPerProcEndpointTable.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InsertEndpointInAssignment(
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
  __int64 v10; // rbp
  int v12; // eax
  __int64 *v13; // rbx
  unsigned __int16 v14; // si
  __int64 v15; // rcx
  unsigned __int16 v17; // [rsp+68h] [rbp+20h] BYREF

  v7 = a4;
  v8 = (a7 & 2) == 0;
  v10 = a2;
  *(_DWORD *)(a3 + 16) = 0;
  v12 = 0;
  if ( !v8 )
  {
    v12 = 1;
    *(_DWORD *)(a3 + 16) = 1;
  }
  if ( (a7 & 0x10) != 0 )
    *(_DWORD *)(a3 + 16) = v12 | 2;
  v13 = (__int64 *)(a2 + 16);
  if ( *(_QWORD *)(a2 + 16) )
  {
    v14 = a5;
    do
    {
      v17 = 0;
      v15 = *v13;
      if ( *v13 )
      {
        LOBYTE(a2) = *v13;
        if ( (v15 & 3) == 0 )
          goto LABEL_11;
      }
      else
      {
        LOBYTE(a2) = 0;
      }
      LOBYTE(a2) = a2 & 3;
      a2 = (*(__int64 (__fastcall **)(unsigned __int64, __int64, unsigned __int16 *))(a1 + 112))(
             v15 & 0xFFFFFFFFFFFFFFFCuLL,
             a2,
             &v17);
      if ( a2 != -1 && v14 >= v17 && (v14 > v17 || (a6 != 0) > (unsigned int)(a2 != 0)) )
        break;
LABEL_11:
      v13 = (__int64 *)(*v13 & 0xFFFFFFFFFFFFFFFCuLL);
    }
    while ( *v13 );
  }
  *(_QWORD *)a3 = *v13;
  *v13 = a3 | v7;
  return InsertEndpointToPerProcEndpointTable(v10, a3);
}
