/*
 * XREFs of ?Extract@CExtractIconWForA@@UEAAJPEBDIPEAPEAUHICON__@@1I@Z @ 0x180274630
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtractIconWForA::Extract(
        CExtractIconWForA *this,
        const char *a2,
        __int64 a3,
        HICON *a4,
        HICON *a5,
        unsigned int a6)
{
  return (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, HICON *, HICON *, unsigned int))(**((_QWORD **)this + 3)
                                                                                                  + 32LL))(
           *((_QWORD *)this + 3),
           a2,
           a3,
           a4,
           a5,
           a6);
}
