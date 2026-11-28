/*
 * XREFs of IppNotifySitePrefixChangeAtPassive @ 0x1C01775F0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     IppDereferenceNsiClientContext @ 0x1C00963CC (IppDereferenceNsiClientContext.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IppNotifySitePrefixChangeAtPassive(_QWORD *P)
{
  __int64 v2; // rcx
  __int64 v3; // xmm1_8
  int **v4; // rdi
  int *v5; // rdx
  __int64 v6; // rbx
  __int64 *v7; // r8
  __int128 v8; // xmm0
  __int64 v9; // [rsp+28h] [rbp-19h] BYREF
  __int16 v10; // [rsp+30h] [rbp-11h]
  __int16 v11; // [rsp+32h] [rbp-Fh]
  int v12; // [rsp+34h] [rbp-Dh]
  __int128 *v13; // [rsp+38h] [rbp-9h]
  int v14; // [rsp+40h] [rbp-1h]
  int v15; // [rsp+44h] [rbp+3h]
  __int128 v16; // [rsp+48h] [rbp+7h]
  __int64 v17; // [rsp+58h] [rbp+17h]
  int v18; // [rsp+60h] [rbp+1Fh]
  int v19; // [rsp+64h] [rbp+23h]
  __int128 v20; // [rsp+68h] [rbp+27h] BYREF
  __int128 v21; // [rsp+78h] [rbp+37h]
  int v22; // [rsp+88h] [rbp+47h]

  v2 = P[2];
  v3 = P[6];
  v4 = *(int ***)(v2 + 16);
  v5 = *v4;
  v6 = *((_QWORD *)*v4 + 5);
  v7 = *(__int64 **)(v6 + 19528);
  v22 = 0;
  v20 = 0LL;
  v11 = 0;
  v15 = 0;
  v19 = 0;
  v21 = 0LL;
  v9 = *v7;
  v10 = 17;
  v13 = &v20;
  *((_QWORD *)&v20 + 1) = v4[2];
  v21 = *(_OWORD *)(v2 + 38);
  v8 = *((_OWORD *)P + 2);
  v22 = *(unsigned __int8 *)(v2 + 36);
  LODWORD(v20) = *(_DWORD *)(v2 + 56);
  v12 = *((_DWORD *)P + 6);
  v14 = 40;
  v16 = v8;
  v17 = v3;
  v18 = *v5;
  (*(void (__fastcall **)(__int64 *))(v7[1] + 8))(&v9);
  IppDereferenceNsiClientContext(v6);
  IppDereferenceInterface(v4);
  ExFreePoolWithTag(P, 0x746E5049u);
}
