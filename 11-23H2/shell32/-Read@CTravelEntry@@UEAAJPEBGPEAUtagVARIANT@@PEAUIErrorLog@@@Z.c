/*
 * XREFs of ?Read@CTravelEntry@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x18006C7E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CTravelEntry::Read(
        CTravelEntry *this,
        const unsigned __int16 *a2,
        struct tagVARIANT *a3,
        struct IErrorLog *a4)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)this + 11);
  if ( v4 )
    return (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, struct tagVARIANT *, struct IErrorLog *))(*(_QWORD *)v4 + 24LL))(
             v4,
             a2,
             a3,
             a4);
  else
    return 2147942487LL;
}
