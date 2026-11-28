/*
 * XREFs of ?GetState@CUICommandObject@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18030CB60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CUICommandObject::GetState(
        CUICommandObject *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  return (*(__int64 (__fastcall **)(char *, struct IShellItemArray *, __int64, unsigned int *))(*((_QWORD *)this - 1)
                                                                                              + 56LL))(
           (char *)this - 8,
           a2,
           a3,
           a4);
}
