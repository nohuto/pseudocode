/*
 * XREFs of KseDsCallbackHookDriverUnload
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     KsepDsEventDriverUnload
 */

void __fastcall KseDsCallbackHookDriverUnload(__int64 a1)
{
  __int64 v2; // rax

  v2 = (*(__int64 (**)(void))qword_140C04828)();
  (*(void (__fastcall **)(__int64))(v2 + 16))(a1);
  KsepDsEventDriverUnload(a1, *(_QWORD *)(a1 + 24));
}
