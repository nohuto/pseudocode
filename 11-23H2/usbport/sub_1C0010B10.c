/*
 * XREFs of sub_1C0010B10 @ 0x1C0010B10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1C0010B10(struct _IO_CSQ *Csq, char *Irp)
{
  PVOID *p_ReservePointer; // rsi
  char *v4; // rbx
  char **v5; // rcx
  KIRQL v6; // bl

  p_ReservePointer = &Csq[-77].ReservePointer;
  sub_1C00117B0((ULONG_PTR)&Csq[-77].ReservePointer);
  v4 = Irp + 168;
  v5 = (char **)p_ReservePointer[608];
  if ( *v5 != (char *)(p_ReservePointer + 607) )
    __fastfail(3u);
  *((_QWORD *)v4 + 1) = v5;
  *(_QWORD *)v4 = p_ReservePointer + 607;
  *v5 = v4;
  p_ReservePointer[608] = v4;
  sub_1C00117B0((ULONG_PTR)p_ReservePointer);
  if ( (*((_DWORD *)p_ReservePointer + 419) & 0x40) == 0 )
  {
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)p_ReservePointer + 598);
    (*((void (__fastcall **)(PVOID))p_ReservePointer[137] + 55))(p_ReservePointer[136]);
    *((_DWORD *)p_ReservePointer + 332) |= 0x400u;
    KeReleaseSpinLock((PKSPIN_LOCK)p_ReservePointer + 598, v6);
  }
}
