/*
 * XREFs of sub_1C0035790 @ 0x1C0035790
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 *     sub_1C0033ACC @ 0x1C0033ACC (sub_1C0033ACC.c)
 */

void __fastcall sub_1C0035790(_LIST_ENTRY *a1)
{
  _LIST_ENTRY **v2; // rax
  _LIST_ENTRY **v3; // rbx
  _LIST_ENTRY *v4; // rax
  _LIST_ENTRY *v5; // rcx
  KIRQL v6; // al
  _LIST_ENTRY *v7; // r10
  _LIST_ENTRY *v8; // r9

  v2 = sub_1C0033ACC(a1);
  v3 = v2;
  if ( !v2 )
    KeBugCheckEx(0xFEu, 1uLL, 0LL, 0LL, 0LL);
  v4 = v2[3];
  if ( v4 )
    ((void (__fastcall *)(_LIST_ENTRY *))v4)(a1);
  v5 = v3[6];
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0x70627375u);
    v3[6] = 0LL;
  }
  v6 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
  v7 = v3[1];
  if ( (_LIST_ENTRY **)v7->Blink != v3 + 1 || (v8 = v3[2], (_LIST_ENTRY **)v8->Flink != v3 + 1) )
    __fastfail(3u);
  v8->Flink = v7;
  v7->Blink = v8;
  KeReleaseSpinLock(&SpinLock, v6);
  ExFreePoolWithTag(v3, 0x70627375u);
}
