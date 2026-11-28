/*
 * XREFs of ?UnlockRegion@CStreamWithLayoutType@@UEAAJT_ULARGE_INTEGER@@0K@Z @ 0x1803EEB60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CStreamWithLayoutType::UnlockRegion(
        CStreamWithLayoutType *this,
        union _ULARGE_INTEGER a2,
        union _ULARGE_INTEGER a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, union _ULARGE_INTEGER, union _ULARGE_INTEGER))(**((_QWORD **)this + 3) + 88LL))(
           *((_QWORD *)this + 3),
           a2,
           a3);
}
