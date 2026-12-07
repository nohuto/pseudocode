/*
 * XREFs of ?PostDeferralMessage@UndockedSearchAppExperienceManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall UndockedSearchAppExperienceManager::PostDeferralMessage(
        __int64 (__fastcall ****this)(ExperienceManagerUtils *, GUID *, LPVOID *))
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = ExperienceManagerUtils::PostToUIThread(this[4], (struct IUnknown *)this - 3, (void *)0x401, 1LL);
  v2 = v1;
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1735LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
      (const char *)(unsigned int)v1);
  }
  return v2;
}
