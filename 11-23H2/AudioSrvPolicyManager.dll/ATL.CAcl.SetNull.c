/*
 * XREFs of ?SetNull@CAcl@ATL@@QEAAXXZ
 * Callers:
 *     ?Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z
 *     ?GetDacl@CSecurityDesc@ATL@@QEBA_NPEAVCDacl@2@PEA_N1@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall ATL::CAcl::SetNull(ATL::CAcl *this)
{
  (*(void (__fastcall **)(ATL::CAcl *))(*(_QWORD *)this + 16LL))(this);
  *((_BYTE *)this + 16) = 1;
}
