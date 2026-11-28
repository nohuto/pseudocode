/*
 * XREFs of ??1?$com_ptr_t@UIShellItem@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800B9858
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEA_N@Z @ 0x180345F18 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEA_.c)
 *     _NamespaceRestrictionHelper::KeyShouldAllowAccessToFolder_::_1_::dtor$0 @ 0x1803462CA (_NamespaceRestrictionHelper--KeyShouldAllowAccessToFolder_--_1_--dtor$0.c)
 *     _NamespaceRestrictionHelper::KeyShouldAllowAccessToFolder_::_1_::dtor$1 @ 0x1803462D6 (_NamespaceRestrictionHelper--KeyShouldAllowAccessToFolder_--_1_--dtor$1.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::com_ptr_t<IShellItem,wil::err_returncode_policy>::~com_ptr_t<IShellItem,wil::err_returncode_policy>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
