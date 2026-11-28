/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_525588c7225d79da569dabba5666d4c8___::Run @ 0x1801225B0
 * Callers:
 *     <none>
 * Callees:
 *     ?ConsolidateNewMenuExtensions@@YAJXZ @ 0x180015360 (-ConsolidateNewMenuExtensions@@YAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void Windows::Internal::ComTaskPool::CTaskWrapper__lambda_525588c7225d79da569dabba5666d4c8___::Run()
{
  int v0; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v0 = ConsolidateNewMenuExtensions();
  if ( v0 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x87C,
      (int)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v0);
}
