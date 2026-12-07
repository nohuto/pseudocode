/*
 * XREFs of std::_Func_impl_no_alloc__lambda_a1bd6a3f4010080cf46ed714b573822e__void_::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ReleaseAcrylicSheetAndOwnerIfNotUsed@CWindowList@@QEAAJ_N@Z
 */

void std::_Func_impl_no_alloc__lambda_a1bd6a3f4010080cf46ed714b573822e__void_::_Do_call()
{
  int v0; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v0 = CWindowList::ReleaseAcrylicSheetAndOwnerIfNotUsed(
         *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 54),
         0);
  if ( v0 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      673LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\acrylicsheet.cpp",
      (const char *)(unsigned int)v0);
  }
}
