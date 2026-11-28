/*
 * XREFs of ?BringToForeground@CPenWorkspaceExperienceManager@@UEAAJXZ @ 0x18021DF90
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1802211A0 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 *     Windows::Internal::COperationLambdaVar_0__lambda_d29a2d2c801b27e7cadbe88c7a3c05d8__Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x180223580 (Windows--Internal--COperationLambdaVar_0__lambda_d29a2d2c801b27e7cadbe88c7a3c05d8___ea_180223580.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?BringToForeground@CSingleViewShellExperience@@QEAAJXZ @ 0x18023B4E8 (-BringToForeground@CSingleViewShellExperience@@QEAAJXZ.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::BringToForeground(CPenWorkspaceExperienceManager *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_QWORD *)this + 21) )
    return 0LL;
  if ( !*((_DWORD *)this + 46) )
    return 0LL;
  v1 = CSingleViewShellExperience::BringToForeground((CPenWorkspaceExperienceManager *)((char *)this + 144));
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x766,
    (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    (const char *)(unsigned int)v1);
  return v2;
}
