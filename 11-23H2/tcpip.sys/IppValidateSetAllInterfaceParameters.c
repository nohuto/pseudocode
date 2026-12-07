/*
 * XREFs of IppValidateSetAllInterfaceParameters
 * Callers:
 *     IpSetAllInterfaceParameters
 * Callees:
 *     IppDereferenceInterface
 *     IppFindInterfaceForThread
 *     IppValidateSetAllInterfaceParametersHelper
 */

__int64 __fastcall IppValidateSetAllInterfaceParameters(__int64 a1)
{
  _QWORD *v2; // r9
  __int64 v3; // rbp
  volatile signed __int32 *InterfaceForThread; // rax
  volatile signed __int32 *v5; // rdi
  __int64 v6; // rsi
  int v7; // ebp
  int v8; // eax

  v2 = *(_QWORD **)(a1 + 16);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( *(_DWORD *)(a1 + 24) != 8 )
  {
    return 3221225485LL;
  }
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( (*(_DWORD *)(a1 + 48) & 0xFFFFFFFB) != 0 )
  {
    return 3221225485LL;
  }
  InterfaceForThread = IppFindInterfaceForThread(v3, 0LL, 1, v2);
  v5 = InterfaceForThread;
  if ( !InterfaceForThread )
  {
    return 3221226021LL;
  }
  v6 = *(_QWORD *)(a1 + 32);
  if ( !v6 )
  {
    if ( *(_DWORD *)(a1 + 48) == 4 )
    {
      goto LABEL_7;
    }
    return 3221225485LL;
  }
  v7 = IppValidateSetAllInterfaceParametersHelper(
         v3,
         *((_QWORD *)InterfaceForThread + 6),
         *(_QWORD *)(a1 + 32),
         (__int64)InterfaceForThread);
  if ( v7 >= 0 )
  {
    v8 = *(_DWORD *)(v6 + 48);
    if ( v8 != -1 && v8 != *((_DWORD *)v5 + 136) )
    {
      v7 = -1073741811;
      goto LABEL_12;
    }
LABEL_7:
    *(_QWORD *)(a1 + 56) = v5;
    return 0LL;
  }
LABEL_12:
  IppDereferenceInterface((PVOID)v5);
  return (unsigned int)v7;
}
