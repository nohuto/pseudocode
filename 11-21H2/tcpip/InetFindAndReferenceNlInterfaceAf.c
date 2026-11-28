/*
 * XREFs of InetFindAndReferenceNlInterfaceAf @ 0x1C012D374
 * Callers:
 *     InetHandleSockOptSioWakeIf @ 0x1C01CA830 (InetHandleSockOptSioWakeIf.c)
 * Callees:
 *     IpNlpReferenceInterface @ 0x1C00A4FA0 (IpNlpReferenceInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetFindAndReferenceNlInterfaceAf(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64); // rax
  int v6; // eax
  int v7; // ecx
  __int64 result; // rax
  _QWORD v9[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v10; // [rsp+30h] [rbp-28h]
  int v11; // [rsp+40h] [rbp-18h]
  int v12; // [rsp+44h] [rbp-14h]

  v3 = *(_QWORD *)(a1 + 40);
  v12 = 0;
  v10 = 0LL;
  v9[0] = v3;
  v4 = *(_QWORD *)(a1 + 48);
  v9[1] = a2;
  v11 = a3;
  v5 = *(__int64 (__fastcall **)(__int64))(v4 + 200);
  if ( v5 == IpNlpReferenceInterface )
    v6 = IpNlpReferenceInterface((__int64)v9);
  else
    v6 = v5((__int64)v9);
  v7 = v6;
  result = *((_QWORD *)&v10 + 1);
  if ( v7 < 0 )
    return 0LL;
  return result;
}
