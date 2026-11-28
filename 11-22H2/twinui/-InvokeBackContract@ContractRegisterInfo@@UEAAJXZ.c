/*
 * XREFs of ?InvokeBackContract@ContractRegisterInfo@@UEAAJXZ @ 0x18039A440
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18014C9F4 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall ContractRegisterInfo::InvokeBackContract(ContractRegisterInfo *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
  v2 = AgileGitPtr::CopyLocal(
         (ContractRegisterInfo *)((char *)this + 56),
         &GUID_a24745fc_7a2e_4b7c_b092_8cb224694bbf,
         &v6);
  v3 = v2;
  if ( v2 >= 0 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 24LL))(v6);
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A,
      (int)"shell\\twinui\\shelltargetingtracker\\lib\\contractregistrationinfo.cpp",
      (const char *)(unsigned int)v2);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
  return v3;
}
