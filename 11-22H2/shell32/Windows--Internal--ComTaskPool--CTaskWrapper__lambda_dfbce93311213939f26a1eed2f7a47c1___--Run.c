/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dfbce93311213939f26a1eed2f7a47c1___::Run @ 0x18014D300
 * Callers:
 *     <none>
 * Callees:
 *     ?ConsolidateNewMenuExtensions@@YAJXZ @ 0x1801D811C (-ConsolidateNewMenuExtensions@@YAJXZ.c)
 */

void Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dfbce93311213939f26a1eed2f7a47c1___::Run()
{
  int v0; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v0 = ConsolidateNewMenuExtensions();
  if ( v0 >= 0 )
    CNewMenu::s_queryAssocCounter = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS);
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8A8,
      (int)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v0);
}
