/*
 * XREFs of sub_1C0012760 @ 0x1C0012760
 * Callers:
 *     sub_1C00114F0 @ 0x1C00114F0 (sub_1C00114F0.c)
 *     sub_1C0011E50 @ 0x1C0011E50 (sub_1C0011E50.c)
 *     sub_1C00120EC @ 0x1C00120EC (sub_1C00120EC.c)
 *     sub_1C00126A8 @ 0x1C00126A8 (sub_1C00126A8.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1C0012760(__int64 a1, _LIST_ENTRY **a2)
{
  _DWORD *v2; // r8
  struct _KEVENT *v4; // rbx
  _LIST_ENTRY *v5; // rcx
  _LIST_ENTRY *v6; // rdx
  LIST_ENTRY *p_WaitListHead; // rax
  volatile LONG Lock; // eax

  v2 = *(_DWORD **)(a1 + 64);
  if ( *v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v2, 0x4F444648uLL, 0LL);
  v4 = (struct _KEVENT *)a2[3];
  if ( a2 == &v4[26].Header.WaitListHead.Blink )
  {
    Lock = v4[23].Header.Lock;
    if ( Lock )
      v4[23].Header.LockNV = Lock - 1;
  }
  else
  {
    v5 = *a2;
    if ( (_LIST_ENTRY **)(*a2)->Blink != a2 || (v6 = a2[1], (_LIST_ENTRY **)v6->Flink != a2) )
      __fastfail(3u);
    v6->Flink = v5;
    v5->Blink = v6;
    *a2 = 0LL;
    a2[1] = 0LL;
    ExFreePoolWithTag(a2, 0x70627375u);
  }
  p_WaitListHead = &v4[21].Header.WaitListHead;
  if ( p_WaitListHead->Flink == p_WaitListHead && !v4[23].Header.LockNV )
    LODWORD(p_WaitListHead) = KeSetEvent(v4 + 22, 0, 0);
  return (int)p_WaitListHead;
}
