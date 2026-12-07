/*
 * XREFs of IpNlpSetInterfaceProperty
 * Callers:
 *     InetSetInterfacePropertyAf
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IppDereferenceInterface
 *     IppFindInterfaceByRequest
 *     IppPreProcessSetInterfaceProperty
 */

__int64 __fastcall IpNlpSetInterfaceProperty(__int64 a1, __int64 a2)
{
  volatile signed __int32 *InterfaceByRequest; // rax
  volatile signed __int32 *v5; // rdi
  unsigned int v7; // ebx
  _QWORD v8[3]; // [rsp+20h] [rbp-48h] BYREF
  int v9; // [rsp+38h] [rbp-30h]
  int v10; // [rsp+3Ch] [rbp-2Ch]
  int v11; // [rsp+40h] [rbp-28h]
  int v12; // [rsp+44h] [rbp-24h]
  __int64 v13; // [rsp+48h] [rbp-20h]
  int v14; // [rsp+50h] [rbp-18h]
  int v15; // [rsp+54h] [rbp-14h]

  v8[0] = 0LL;
  v8[1] = 0LL;
  v12 = 0;
  v15 = 0;
  InterfaceByRequest = IppFindInterfaceByRequest(a1);
  v5 = InterfaceByRequest;
  if ( !InterfaceByRequest )
  {
    return 3221226021LL;
  }
  IppPreProcessSetInterfaceProperty((__int64)InterfaceByRequest, a2);
  v8[2] = *((_QWORD *)v5 + 14);
  v9 = *(_DWORD *)(a1 + 36);
  v10 = *(_DWORD *)a2;
  v11 = *(_DWORD *)(a2 + 4);
  v13 = *(_QWORD *)(a2 + 8);
  v14 = *(_DWORD *)(a2 + 16);
  v7 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*((_QWORD *)v5 + 15) + 24LL) + 16LL))(v8);
  IppDereferenceInterface((PVOID)v5);
  return v7;
}
