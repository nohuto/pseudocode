/*
 * XREFs of IppValidateSetAllInterfaceParameters @ 0x1C009A814
 * Callers:
 *     IpSetAllInterfaceParameters @ 0x1C009A7D0 (IpSetAllInterfaceParameters.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     IppValidateSetAllInterfaceParametersHelper @ 0x1C009A8C4 (IppValidateSetAllInterfaceParametersHelper.c)
 *     IppFindInterfaceForThread @ 0x1C00AE964 (IppFindInterfaceForThread.c)
 */

__int64 __fastcall IppValidateSetAllInterfaceParameters(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbp
  __int64 InterfaceForThread; // rax
  _DWORD *v6; // rdi
  __int64 v7; // rsi
  int v8; // ebp
  int v9; // eax

  v4 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( *(_DWORD *)(a1 + 24) != 8 )
    return 3221225485LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( (*(_DWORD *)(a1 + 48) & 0xFFFFFFFB) != 0 )
    return 3221225485LL;
  LOBYTE(a3) = 1;
  InterfaceForThread = IppFindInterfaceForThread(v4, 0LL, a3);
  v6 = (_DWORD *)InterfaceForThread;
  if ( !InterfaceForThread )
    return 3221226021LL;
  v7 = *(_QWORD *)(a1 + 32);
  if ( !v7 )
  {
    if ( *(_DWORD *)(a1 + 48) == 4 )
      goto LABEL_7;
    return 3221225485LL;
  }
  v8 = IppValidateSetAllInterfaceParametersHelper(
         v4,
         *(_QWORD *)(InterfaceForThread + 48),
         *(_QWORD *)(a1 + 32),
         InterfaceForThread);
  if ( v8 >= 0 )
  {
    v9 = *(_DWORD *)(v7 + 48);
    if ( v9 != -1 && v9 != v6[136] )
    {
      v8 = -1073741811;
      goto LABEL_12;
    }
LABEL_7:
    *(_QWORD *)(a1 + 56) = v6;
    return 0LL;
  }
LABEL_12:
  IppDereferenceInterface(v6);
  return (unsigned int)v8;
}
