/*
 * XREFs of sub_1C0010BE0 @ 0x1C0010BE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1C0010BE0(char *Csq, char *Irp)
{
  KSPIN_LOCK *v2; // rsi
  _QWORD *v4; // rbx
  __int64 v5; // rcx
  _QWORD *v6; // rax
  KIRQL v7; // bl

  v2 = (KSPIN_LOCK *)(Csq - 4872);
  sub_1C00117B0((ULONG_PTR)(Csq - 4872));
  v4 = Irp + 168;
  v5 = *v4;
  if ( *(_QWORD **)(*v4 + 8LL) != v4 || (v6 = (_QWORD *)v4[1], (_QWORD *)*v6 != v4) )
    __fastfail(3u);
  *v6 = v5;
  *(_QWORD *)(v5 + 8) = v6;
  if ( (KSPIN_LOCK *)v2[607] == v2 + 607 )
  {
    sub_1C00117B0((ULONG_PTR)v2);
    if ( (*((_DWORD *)v2 + 419) & 0x40) == 0 )
    {
      v7 = KeAcquireSpinLockRaiseToDpc(v2 + 598);
      (*(void (__fastcall **)(KSPIN_LOCK))(v2[137] + 432))(v2[136]);
      *((_DWORD *)v2 + 332) &= ~0x400u;
      KeReleaseSpinLock(v2 + 598, v7);
    }
  }
}
