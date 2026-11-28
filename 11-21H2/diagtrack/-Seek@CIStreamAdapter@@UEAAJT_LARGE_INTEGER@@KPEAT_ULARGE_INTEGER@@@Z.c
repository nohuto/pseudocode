/*
 * XREFs of ?Seek@CIStreamAdapter@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z @ 0x180286180
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CIStreamAdapter::Seek(
        CIStreamAdapter *this,
        union _LARGE_INTEGER a2,
        __int64 a3,
        union _ULARGE_INTEGER *a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, union _LARGE_INTEGER, __int64, union _ULARGE_INTEGER *))(**((_QWORD **)this + 1) + 16LL))(
           *((_QWORD *)this + 1),
           a2,
           a3,
           a4);
}
