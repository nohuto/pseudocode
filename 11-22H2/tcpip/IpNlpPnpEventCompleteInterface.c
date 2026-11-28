/*
 * XREFs of IpNlpPnpEventCompleteInterface @ 0x1C017D560
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferencePnpEventClientContext @ 0x1C008AFC4 (IppDereferencePnpEventClientContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IpNlpPnpEventCompleteInterface(int *a1)
{
  _QWORD *v1; // r8
  __int64 v2; // r9
  void (__fastcall *v3)(_QWORD *); // rax
  __int64 v4; // rbx
  int v5; // edx
  _QWORD v6[2]; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+30h] [rbp-18h]
  int v8; // [rsp+34h] [rbp-14h]

  v8 = 0;
  v1 = (_QWORD *)*((_QWORD *)a1 + 2);
  v2 = *((_QWORD *)a1 + 1);
  v3 = *(void (__fastcall **)(_QWORD *))(v2 + 56);
  v4 = *(_QWORD *)(*v1 + 40LL);
  v6[0] = v1[14];
  v5 = *a1;
  v6[1] = v2;
  v7 = v5;
  v3(v6);
  IppDereferencePnpEventClientContext(v4);
}
