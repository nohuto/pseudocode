/*
 * XREFs of IpSetAllDisconnectInterfaceParameters
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppDereferenceNlClient
 *     IppFindInterfaceForThread
 *     IppGetNextAddress
 *     IppTraceDisconnectInterface
 *     memmove
 *     RoReferenceEx
 *     RtlAcquireReadLock
 */

__int64 __fastcall IpSetAllDisconnectInterfaceParameters(__int64 *a1)
{
  __int64 v1; // rax
  unsigned int v2; // edi
  __int64 v3; // rbx
  __int64 v4; // rsi
  volatile signed __int32 *InterfaceForThread; // rax
  volatile signed __int32 *v6; // r14
  _QWORD *v7; // rbx
  _QWORD *i; // r15
  __int64 v9; // r12
  __int64 v10; // r15
  void **v11; // rbx
  KIRQL NewIrql[2]; // [rsp+20h] [rbp-50h] BYREF
  unsigned __int16 v14; // [rsp+22h] [rbp-4Eh]
  void **v15; // [rsp+28h] [rbp-48h] BYREF
  _QWORD *v16; // [rsp+30h] [rbp-40h]
  __int128 v17; // [rsp+38h] [rbp-38h] BYREF
  __int64 v18; // [rsp+48h] [rbp-28h]
  __int64 v19; // [rsp+50h] [rbp-20h]
  __int128 v20; // [rsp+58h] [rbp-18h] BYREF

  v1 = *a1;
  v2 = 0;
  v3 = a1[2];
  v19 = v3;
  NewIrql[0] = 0;
  v4 = *(_QWORD *)(v1 + 32);
  v15 = 0LL;
  v20 = 0LL;
  v18 = 0LL;
  v17 = 0LL;
  if ( *((_DWORD *)a1 + 13) || *((_DWORD *)a1 + 12) != 4 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    InterfaceForThread = IppFindInterfaceForThread(v4, 0LL, 1, (_QWORD *)v3);
    v6 = InterfaceForThread;
    if ( InterfaceForThread )
    {
      if ( (*(_BYTE *)(v3 + 8) & 1) == 0 || *(_DWORD *)(*((_QWORD *)InterfaceForThread + 6) + 20LL) != 24 )
      {
        v7 = (_QWORD *)(v4 + 480);
        v14 = *(_WORD *)(*(_QWORD *)(v4 + 16) + 6LL);
        RtlAcquireReadLock((volatile signed __int32 *)(v4 + 464), NewIrql);
        for ( i = *(_QWORD **)(v4 + 480); ; i = (_QWORD *)*i )
        {
          v16 = i;
          if ( i == v7 )
          {
            break;
          }
          v9 = (__int64)(i - 2);
          if ( RoReferenceEx((volatile signed __int32 *)(*(i - 2) + 72LL * *(unsigned __int16 *)(i[3] + 4LL) + 556)) )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v9 + 40) + 144LL)
              && v6 != (volatile signed __int32 *)-608LL
              && *((_DWORD *)v6 + 156) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v4 + 472));
              KeLowerIrql(NewIrql[0]);
              if ( (int)IppGetNextAddress(v6, 0LL, (void **)v6 + 76, &v15) >= 0 )
              {
                v10 = v19;
                do
                {
                  v11 = v15;
                  IppTraceDisconnectInterface((__int64)v15, *(_BYTE *)(v10 + 8) & 1, (*(_BYTE *)(v10 + 8) & 2) != 0);
                  *(_QWORD *)&v17 = *(_QWORD *)(v9 + 32);
                  *((_QWORD *)&v17 + 1) = v11;
                  LOBYTE(v18) = (*(_BYTE *)(v10 + 8) ^ v18) & 3 ^ v18;
                  (*(void (__fastcall **)(__int128 *))(*(_QWORD *)(v9 + 40) + 144LL))(&v17);
                  memmove(&v20, *(const void **)v11[2], v14);
                  IppDereferenceLocalAddress((__int64)v11);
                }
                while ( (int)IppGetNextAddress(v6, &v20, (void **)v6 + 76, &v15) >= 0 );
                i = v16;
                v7 = (_QWORD *)(v4 + 480);
              }
              RtlAcquireReadLock((volatile signed __int32 *)(v4 + 464), NewIrql);
            }
            IppDereferenceNlClient(v9);
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)(v4 + 472));
        KeLowerIrql(NewIrql[0]);
      }
      IppDereferenceInterface((PVOID)v6);
    }
    else
    {
      return (unsigned int)-1073741275;
    }
  }
  return v2;
}
