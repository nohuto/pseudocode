/*
 * XREFs of VmpPrefetchWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     ObfDereferenceObject
 *     VmpPrefetchVirtualAddresses
 */

void __fastcall VmpPrefetchWorker(PVOID P)
{
  _KPROCESS *v2; // rcx
  _OWORD v3[3]; // [rsp+20h] [rbp-48h] BYREF

  v2 = (_KPROCESS *)*((_QWORD *)P + 4);
  memset(v3, 0, sizeof(v3));
  KiStackAttachProcess(v2, 0, (__int64)v3);
  VmpPrefetchVirtualAddresses(*(LONG **)(*((_QWORD *)P + 4) + 2288LL), *((_QWORD **)P + 5), *((_QWORD *)P + 6));
  KiUnstackDetachProcess((__int64 *)v3, 0);
  ObfDereferenceObject(*((PVOID *)P + 4));
  ExFreePoolWithTag(P, 0);
}
