/*
 * XREFs of ?IsHolographic@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x180356B60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWindowDisplayContext@Holographic@Shell@Internal@Windows@@YAJPEAUHWND__@@W4ContextInspectionOptions@1234@PEAW4UserDisplayContext@1234@@Z @ 0x1802D0440 (-GetWindowDisplayContext@Holographic@Shell@Internal@Windows@@YAJPEAUHWND__@@W4ContextInspectionO.c)
 */

bool __fastcall RudeWindowWin32Functions::IsHolographic(RudeWindowWin32Functions *this, HWND a2)
{
  int WindowDisplayContext; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0;
  WindowDisplayContext = Windows::Internal::Shell::Holographic::GetWindowDisplayContext(
                           (unsigned int)a2,
                           0,
                           (__int64)&v5);
  if ( WindowDisplayContext >= 0 )
    return v5 == 1;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x8A,
    (int)"shell\\twinui\\rudewindowmanager\\lib\\rudewindowmanagerfactories.cpp",
    (const char *)(unsigned int)WindowDisplayContext);
  return 0;
}
