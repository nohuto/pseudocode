/*
 * XREFs of FllDeleteSubInterfaceComplete @ 0x1C01DADF0
 * Callers:
 *     FllAddSubInterfaceComplete @ 0x1C00CCB30 (FllAddSubInterfaceComplete.c)
 *     FllDeleteSubInterface @ 0x1C01DAD7C (FllDeleteSubInterface.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     FllDeleteInterfaceComplete @ 0x1C01DAD30 (FllDeleteInterfaceComplete.c)
 */

void __fastcall FllDeleteSubInterfaceComplete(__int64 *a1)
{
  __int64 v1; // rbx
  int v2; // eax
  _QWORD v3[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v4[2]; // [rsp+30h] [rbp-28h] BYREF
  int v5; // [rsp+40h] [rbp-18h]
  int v6; // [rsp+44h] [rbp-14h]

  v1 = *a1;
  v3[0] = FllDeleteInterfaceComplete;
  v3[1] = *(_QWORD *)(v1 + 216);
  v2 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v1 + 32) + 216LL) + 8LL) + 16LL))(v3);
  if ( v2 != 259 )
  {
    v4[1] = 0LL;
    v5 = v2;
    v6 = 0;
    v4[0] = v1;
    FllDeleteInterfaceComplete(v4);
  }
}
