/*
 * XREFs of Ipv6NotifyPotentialRouterChangeAtPassive @ 0x1C0251FD0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     IppDereferenceNsiClientContext @ 0x1C00ABC34 (IppDereferenceNsiClientContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4400 (memset.c)
 */

void __fastcall Ipv6NotifyPotentialRouterChangeAtPassive(_QWORD *P)
{
  __int64 v1; // rbx
  void *v3; // r14
  _DWORD *v4; // rdi
  __int64 v5; // rbp
  _QWORD *v6; // rsi
  __int128 v7; // xmm0
  __int64 v8; // xmm1_8
  _OWORD v9[4]; // [rsp+20h] [rbp-58h] BYREF

  v1 = P[2];
  v3 = *(void **)(v1 + 24);
  v4 = *(_DWORD **)v3;
  v5 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  v6 = *(_QWORD **)(v5 + 19528);
  memset(v9, 0, sizeof(v9));
  v7 = *((_OWORD *)P + 2);
  *(_QWORD *)&v9[0] = *v6;
  v8 = P[6];
  WORD4(v9[0]) = 13;
  HIDWORD(v9[0]) = *((_DWORD *)P + 6);
  DWORD2(v9[1]) = 24;
  *(_QWORD *)&v9[1] = v1;
  v9[2] = v7;
  *(_QWORD *)&v9[3] = v8;
  DWORD2(v9[3]) = *v4;
  (*(void (__fastcall **)(_OWORD *))(v6[1] + 8LL))(v9);
  IppDereferenceNsiClientContext(v5);
  IppDereferenceInterface(v3);
  ExFreePoolWithTag(P, 0x746E5049u);
}
