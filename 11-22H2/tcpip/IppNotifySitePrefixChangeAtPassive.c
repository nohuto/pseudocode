/*
 * XREFs of IppNotifySitePrefixChangeAtPassive @ 0x1C01850B0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     IppDereferenceNsiClientContext @ 0x1C00ABC34 (IppDereferenceNsiClientContext.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4400 (memset.c)
 */

void __fastcall IppNotifySitePrefixChangeAtPassive(_QWORD *P)
{
  __int64 v1; // rbx
  _QWORD *v3; // r15
  _DWORD *v4; // rdi
  __int64 v5; // r14
  _QWORD *v6; // rsi
  __int64 v7; // xmm1_8
  __int128 v8; // xmm0
  _OWORD v9[4]; // [rsp+20h] [rbp-39h] BYREF
  __int128 v10; // [rsp+60h] [rbp+7h] BYREF
  __int128 v11; // [rsp+70h] [rbp+17h]
  int v12; // [rsp+80h] [rbp+27h]

  v1 = P[2];
  v3 = *(_QWORD **)(v1 + 16);
  v4 = (_DWORD *)*v3;
  v5 = *(_QWORD *)(*v3 + 40LL);
  v6 = *(_QWORD **)(v5 + 19528);
  v10 = 0LL;
  v12 = 0;
  v11 = 0LL;
  memset(v9, 0, sizeof(v9));
  v7 = P[6];
  *(_QWORD *)&v9[0] = *v6;
  WORD4(v9[0]) = 17;
  *(_QWORD *)&v9[1] = &v10;
  *((_QWORD *)&v10 + 1) = v3[2];
  v11 = *(_OWORD *)(v1 + 38);
  v8 = *((_OWORD *)P + 2);
  v12 = *(unsigned __int8 *)(v1 + 36);
  LODWORD(v10) = *(_DWORD *)(v1 + 56);
  HIDWORD(v9[0]) = *((_DWORD *)P + 6);
  DWORD2(v9[1]) = 40;
  v9[2] = v8;
  *(_QWORD *)&v9[3] = v7;
  DWORD2(v9[3]) = *v4;
  (*(void (__fastcall **)(_OWORD *))(v6[1] + 8LL))(v9);
  IppDereferenceNsiClientContext(v5);
  IppDereferenceInterface(v3);
  ExFreePoolWithTag(P, 0x746E5049u);
}
