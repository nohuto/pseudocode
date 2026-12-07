/*
 * XREFs of ?StaticWorkerWindowMessageThreadSetup@GamingOverlayExperienceManager@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall GamingOverlayExperienceManager::StaticWorkerWindowMessageThreadSetup(__int64 *lpThreadParameter)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( lpThreadParameter )
  {
    v2 = *lpThreadParameter;
    v3 = SHCreateWorkerWindowW(
           (__int64)GamingOverlayExperienceManager::StaticWndProc,
           -3LL,
           0LL,
           0LL,
           0LL,
           *lpThreadParameter);
    lpThreadParameter[2] = v3;
    *(_QWORD *)(v2 + 488) = v3;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      758LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)0x80004003LL);
  }
  return 0LL;
}
