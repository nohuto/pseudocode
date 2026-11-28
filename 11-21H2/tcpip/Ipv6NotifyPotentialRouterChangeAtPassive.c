/*
 * XREFs of Ipv6NotifyPotentialRouterChangeAtPassive @ 0x1C0247E60
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     IppDereferenceNsiClientContext @ 0x1C00963CC (IppDereferenceNsiClientContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Ipv6NotifyPotentialRouterChangeAtPassive(_QWORD *P)
{
  __int64 v1; // rdx
  __int128 v2; // xmm0
  __int64 v4; // xmm1_8
  int **v5; // rdi
  int *v6; // r8
  __int64 v7; // rbx
  __int64 *v8; // r9
  __int64 v9; // [rsp+20h] [rbp-40h] BYREF
  __int16 v10; // [rsp+28h] [rbp-38h]
  __int16 v11; // [rsp+2Ah] [rbp-36h]
  int v12; // [rsp+2Ch] [rbp-34h]
  __int64 v13; // [rsp+30h] [rbp-30h]
  int v14; // [rsp+38h] [rbp-28h]
  int v15; // [rsp+3Ch] [rbp-24h]
  __int128 v16; // [rsp+40h] [rbp-20h]
  __int64 v17; // [rsp+50h] [rbp-10h]
  int v18; // [rsp+58h] [rbp-8h]
  int v19; // [rsp+5Ch] [rbp-4h]

  v1 = P[2];
  v2 = *((_OWORD *)P + 2);
  v4 = P[6];
  v5 = *(int ***)(v1 + 24);
  v6 = *v5;
  v7 = *((_QWORD *)*v5 + 5);
  v8 = *(__int64 **)(v7 + 19528);
  v11 = 0;
  v15 = 0;
  v19 = 0;
  v9 = *v8;
  v10 = 13;
  v12 = *((_DWORD *)P + 6);
  v14 = 24;
  v13 = v1;
  v16 = v2;
  v17 = v4;
  v18 = *v6;
  (*(void (__fastcall **)(__int64 *))(v8[1] + 8))(&v9);
  IppDereferenceNsiClientContext(v7);
  IppDereferenceInterface(v5);
  ExFreePoolWithTag(P, 0x746E5049u);
}
