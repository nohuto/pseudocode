/*
 * XREFs of Ipv6pNotifyRouterInformationChangeWorker @ 0x1C01B4750
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     IppDereferenceNsiClientContext @ 0x1C00ABC34 (IppDereferenceNsiClientContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4400 (memset.c)
 */

void __fastcall Ipv6pNotifyRouterInformationChangeWorker(_QWORD *P)
{
  _QWORD *v1; // r14
  _DWORD *v3; // rbx
  __int64 v4; // rsi
  _QWORD *v5; // rdi
  __int128 v6; // xmm0
  __int64 v7; // xmm1_8
  _OWORD v8[4]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+80h] [rbp+20h] BYREF

  v1 = (_QWORD *)P[2];
  v3 = (_DWORD *)*v1;
  v4 = *(_QWORD *)(*v1 + 40LL);
  v5 = *(_QWORD **)(v4 + 19528);
  v9 = 0LL;
  memset(v8, 0, sizeof(v8));
  v6 = *((_OWORD *)P + 2);
  *(_QWORD *)&v8[0] = *v5;
  v7 = P[6];
  WORD4(v8[0]) = 33;
  *(_QWORD *)&v8[1] = &v9;
  v9 = v1[2];
  HIDWORD(v8[0]) = *((_DWORD *)P + 6);
  DWORD2(v8[1]) = 8;
  v8[2] = v6;
  *(_QWORD *)&v8[3] = v7;
  DWORD2(v8[3]) = *v3;
  (*(void (__fastcall **)(_OWORD *))(v5[1] + 8LL))(v8);
  IppDereferenceNsiClientContext(v4);
  IppDereferenceInterface(v1);
  ExFreePoolWithTag(P, 0x746E5049u);
}
