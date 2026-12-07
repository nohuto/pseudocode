/*
 * XREFs of ?StaticWorkerWindowMessageThread@GamingOverlayExperienceManager@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WorkerWindowMessageThread@GamingOverlayExperienceManager@@AEAAKPEAXPEAUHWND__@@@Z
 */

__int64 __fastcall GamingOverlayExperienceManager::StaticWorkerWindowMessageThread(__m128i *lpThreadParameter)
{
  GamingOverlayExperienceManager *v2; // rcx
  __m128i v3; // [rsp+20h] [rbp-38h]
  HWND v4; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( lpThreadParameter )
  {
    v3 = *lpThreadParameter;
    v4 = (HWND)lpThreadParameter[1].m128i_i64[0];
    operator delete(lpThreadParameter);
    return GamingOverlayExperienceManager::WorkerWindowMessageThread(v2, (void *)_mm_srli_si128(v3, 8).m128i_i64[0], v4);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      744LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)0x80004003LL);
    return 0LL;
  }
}
