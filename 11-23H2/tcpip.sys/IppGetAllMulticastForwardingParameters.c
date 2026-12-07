/*
 * XREFs of IppGetAllMulticastForwardingParameters
 * Callers:
 *     Ipv4GetAllMulticastForwardingParameters
 *     Ipv6GetAllMulticastForwardingParameters
 * Callees:
 *     IppDereferenceCompartment
 *     IppDereferenceMfe
 *     IppFindCompartmentById
 *     IppFindMfe
 *     IppIsCompartmentAccessibleByThread
 */

__int64 __fastcall IppGetAllMulticastForwardingParameters(int *a1, __int64 a2)
{
  int *v2; // rax
  volatile signed __int32 *Mfe; // rbx
  const void *v6; // rbp
  int v7; // ecx
  const char *v8; // r14
  volatile signed __int32 *CompartmentById; // rax
  volatile signed __int32 *v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // r9
  volatile signed __int32 *i; // r8
  _DWORD *v15; // r8
  __int64 v16; // r11
  volatile signed __int32 *j; // r9

  v2 = *(int **)(a2 + 16);
  Mfe = 0LL;
  v6 = v2 + 2;
  if ( a1 != &Ipv4Global )
  {
    v6 = v2 + 5;
  }
  v7 = *(_DWORD *)(a2 + 32);
  v8 = (const char *)(v2 + 1);
  if ( v7 )
  {
    if ( (unsigned int)(v7 - 1) < 2 )
    {
      return 3221225474LL;
    }
    else
    {
      return 3221225485LL;
    }
  }
  else
  {
    CompartmentById = IppFindCompartmentById((__int64)a1, *v2);
    v11 = CompartmentById;
    if ( !CompartmentById )
    {
      return 3221226021LL;
    }
    if ( IppIsCompartmentAccessibleByThread((__int64)CompartmentById, 0LL, 1) )
    {
      Mfe = IppFindMfe((__int64)v11, v8, v6);
    }
    IppDereferenceCompartment((PVOID)v11);
    if ( Mfe )
    {
      v12 = *(_QWORD *)(a2 + 56);
      if ( v12 )
      {
        *(_DWORD *)v12 = *((_DWORD *)Mfe + 10);
        v13 = 0LL;
        *(_DWORD *)(v12 + 8) = *((_DWORD *)Mfe + 35);
        *(_QWORD *)(v12 + 16) = *((_QWORD *)Mfe + 18);
        *(_DWORD *)(v12 + 24) = *((_DWORD *)Mfe + 38);
        *(_DWORD *)(v12 + 4) = *((_DWORD *)Mfe + 23);
        for ( i = (volatile signed __int32 *)*((_QWORD *)Mfe + 12); i != Mfe + 24; i = *(volatile signed __int32 **)i )
        {
          *(_DWORD *)(v12 + 4 * v13 + 28) = *((_DWORD *)i + 6);
          v13 = (unsigned int)(v13 + 1);
        }
      }
      v15 = *(_DWORD **)(a2 + 40);
      if ( v15 )
      {
        *v15 = *((_DWORD *)Mfe + 10);
        v16 = 0LL;
        v15[1] = *((_DWORD *)Mfe + 22);
        v15[2] = *((_DWORD *)Mfe + 23);
        for ( j = (volatile signed __int32 *)*((_QWORD *)Mfe + 12); j != Mfe + 24; j = *(volatile signed __int32 **)j )
        {
          v15[2 * v16 + 3] = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)j + 2) + 8LL) + 8LL);
          v15[2 * v16 + 4] = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)j + 2) + 16LL) + 24LL);
          v16 = (unsigned int)(v16 + 1);
        }
      }
      *(_DWORD *)(a2 + 80) = 0;
      IppDereferenceMfe((__int64)Mfe);
      return 0LL;
    }
    else
    {
      return 3221226021LL;
    }
  }
}
