/*
 * XREFs of ?Unadvise@CDeferredCollectionSink@@QEAAJPEAUIItemCollection@@@Z @ 0x1802CA8CC
 * Callers:
 *     ??1CDeferredCollectionNotifier@@UEAA@XZ @ 0x1802C7BD8 (--1CDeferredCollectionNotifier@@UEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDeferredCollectionSink::Unadvise(RTL_SRWLOCK *this, struct IItemCollection *a2)
{
  AcquireSRWLockExclusive(this + 7);
  LODWORD(a2) = (*(__int64 (__fastcall **)(struct IItemCollection *, _QWORD))(*(_QWORD *)a2 + 120LL))(
                  a2,
                  LODWORD(this[8].Ptr));
  LODWORD(this[8].Ptr) = 0;
  this[9].Ptr = 0LL;
  this[10].Ptr = 0LL;
  ReleaseSRWLockExclusive(this + 7);
  return (unsigned int)a2;
}
