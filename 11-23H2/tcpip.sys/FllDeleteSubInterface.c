/*
 * XREFs of FllDeleteSubInterface
 * Callers:
 *     FllDereferenceInterface
 * Callees:
 *     _guard_dispatch_icall_nop
 *     FllDeleteSubInterfaceComplete
 */

void __fastcall FllDeleteSubInterface(__int64 a1)
{
  int v2; // eax
  _QWORD v3[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v4[2]; // [rsp+30h] [rbp-28h] BYREF
  int v5; // [rsp+40h] [rbp-18h]
  int v6; // [rsp+44h] [rbp-14h]

  v3[0] = FllDeleteSubInterfaceComplete;
  v3[1] = *(_QWORD *)(a1 + 224);
  v2 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 216LL) + 8LL) + 40LL))(v3);
  if ( v2 != 259 )
  {
    v4[1] = 0LL;
    v5 = v2;
    v6 = 0;
    v4[0] = a1;
    FllDeleteSubInterfaceComplete(v4);
  }
}
