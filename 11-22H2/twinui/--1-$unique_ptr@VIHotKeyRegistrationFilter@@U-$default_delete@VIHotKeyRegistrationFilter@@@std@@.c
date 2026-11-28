/*
 * XREFs of ??1?$unique_ptr@VIHotKeyRegistrationFilter@@U?$default_delete@VIHotKeyRegistrationFilter@@@std@@@std@@QEAA@XZ @ 0x1803E90DC
 * Callers:
 *     _CImmersiveWindowMessageService::RequestHotkeys_::_1_::dtor$2 @ 0x1800F82A0 (_CImmersiveWindowMessageService--RequestHotkeys_--_1_--dtor$2.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall std::unique_ptr<IHotKeyRegistrationFilter>::~unique_ptr<IHotKeyRegistrationFilter>(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ***v1)(_QWORD, __int64); // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (**v1)(v1, 1LL);
  return result;
}
