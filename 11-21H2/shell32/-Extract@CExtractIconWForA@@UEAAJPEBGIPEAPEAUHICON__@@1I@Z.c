/*
 * XREFs of ?Extract@CExtractIconWForA@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180274680
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtractIconWForA::Extract(
        CExtractIconWForA *this,
        const unsigned __int16 *a2,
        __int64 a3,
        HICON *a4,
        HICON *a5,
        unsigned int a6)
{
  return (*(__int64 (__fastcall **)(_QWORD, char *, __int64, HICON *, HICON *, unsigned int))(**((_QWORD **)this + 2)
                                                                                            + 32LL))(
           *((_QWORD *)this + 2),
           (char *)this + 24,
           a3,
           a4,
           a5,
           a6);
}
