/*
 * XREFs of IpSetAllWakeUpPatternParameters @ 0x1C0170130
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     IppFindInterfaceForThread @ 0x1C00AE964 (IppFindInterfaceForThread.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IpSetAllWakeUpPatternParameters(__int64 *a1)
{
  _QWORD *v1; // rsi
  __int64 v2; // r10
  int v3; // ebx
  volatile signed __int32 *InterfaceForThread; // rax
  volatile signed __int32 *v6; // rdi
  unsigned int v7; // ebx
  __int128 v8; // [rsp+20h] [rbp-48h] BYREF
  __int128 v9; // [rsp+30h] [rbp-38h]
  __int128 v10; // [rsp+40h] [rbp-28h]
  __int64 v11; // [rsp+50h] [rbp-18h]

  v1 = (_QWORD *)a1[2];
  v2 = *a1;
  v8 = 0LL;
  v11 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  if ( *((_DWORD *)a1 + 13) )
    return 3221225485LL;
  v3 = 2;
  if ( *((_DWORD *)a1 + 12) == 2 )
  {
    v3 = 1;
  }
  else if ( *((_DWORD *)a1 + 12) != 3 )
  {
    return 3221225485LL;
  }
  InterfaceForThread = IppFindInterfaceForThread(*(_QWORD *)(v2 + 32), 0LL, 1, v1);
  v6 = InterfaceForThread;
  if ( !InterfaceForThread )
    return 3221226021LL;
  *(_QWORD *)&v9 = *((_QWORD *)InterfaceForThread + 14);
  HIDWORD(v9) = v3;
  *((_QWORD *)&v10 + 1) = v1;
  LODWORD(v11) = 160;
  v7 = (*(__int64 (__fastcall **)(__int128 *))(*(_QWORD *)(*((_QWORD *)InterfaceForThread + 15) + 24LL) + 16LL))(&v8);
  IppDereferenceInterface((PVOID)v6);
  return v7;
}
