/*
 * XREFs of IpNlpSetInterfaceProperty @ 0x1C017D5C0
 * Callers:
 *     InetSetInterfacePropertyAf @ 0x1C0141100 (InetSetInterfacePropertyAf.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     IppFindInterfaceByRequest @ 0x1C009C2D0 (IppFindInterfaceByRequest.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     IppPreProcessSetInterfaceProperty @ 0x1C017EE70 (IppPreProcessSetInterfaceProperty.c)
 */

__int64 __fastcall IpNlpSetInterfaceProperty(__int64 a1, int *a2)
{
  __int64 InterfaceByRequest; // rax
  _QWORD *v5; // rdi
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
  v5 = (_QWORD *)InterfaceByRequest;
  if ( !InterfaceByRequest )
    return 3221226021LL;
  IppPreProcessSetInterfaceProperty(InterfaceByRequest, a2);
  v8[2] = v5[14];
  v9 = *(_DWORD *)(a1 + 36);
  v10 = *a2;
  v11 = a2[1];
  v13 = *((_QWORD *)a2 + 1);
  v14 = a2[4];
  v7 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v5[15] + 24LL) + 16LL))(v8);
  IppDereferenceInterface(v5);
  return v7;
}
