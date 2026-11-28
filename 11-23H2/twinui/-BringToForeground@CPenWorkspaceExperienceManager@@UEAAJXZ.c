/*
 * XREFs of ?BringToForeground@CPenWorkspaceExperienceManager@@UEAAJXZ @ 0x180233630
 * Callers:
 *     Windows::Internal::COperationLambdaVar_0__lambda_e0a4b2683a752db728fc121bc77c12d5__Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x1800AD1F0 (Windows--Internal--COperationLambdaVar_0__lambda_e0a4b2683a752db728fc121bc77c12d5___ea_1800AD1F0.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1802367C0 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::BringToForeground(CPenWorkspaceExperienceManager *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_QWORD *)this + 21) )
    return 0LL;
  if ( *((_DWORD *)this + 46) != 2 )
    return 0LL;
  v1 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 28) + 72LL))(*((_QWORD *)this + 28));
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x789,
    (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    (const char *)(unsigned int)v1);
  return v2;
}
