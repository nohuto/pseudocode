/*
 * XREFs of ??1?$com_ptr_t@VCPenSession@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18001C81C
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z @ 0x1800295A8 (-_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z.c)
 *     ??1CPenProcess@@UEAA@XZ @ 0x180031A8C (--1CPenProcess@@UEAA@XZ.c)
 *     _CServiceModule::_ProcessScmEvent_::_1_::dtor$0 @ 0x1800381BC (_CServiceModule--_ProcessScmEvent_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@CPenSession@@QEAAKXZ @ 0x180034FC0 (-Release@CPenSession@@QEAAKXZ.c)
 */

unsigned int __fastcall wil::com_ptr_t<CPenSession,wil::err_returncode_policy>::~com_ptr_t<CPenSession,wil::err_returncode_policy>(
        CPenSession **a1)
{
  CPenSession *v1; // rcx
  unsigned int result; // eax

  v1 = *a1;
  if ( v1 )
    return CPenSession::Release(v1);
  return result;
}
