/*
 * XREFs of wil::details::ScopeExitFn__lambda_82357881f0a1ac6f9a4ce3c42988a846___::_ScopeExitFn__lambda_82357881f0a1ac6f9a4ce3c42988a846___ @ 0x180309038
 * Callers:
 *     ?EnsureApplicationActivated@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x18030AA48 (-EnsureApplicationActivated@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 *     _ComponentUIHostedActivationManager::EnsureApplicationActivated_::_1_::dtor$3 @ 0x18030ADB0 (_ComponentUIHostedActivationManager--EnsureApplicationActivated_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::ScopeExitFn__lambda_82357881f0a1ac6f9a4ce3c42988a846___::_ScopeExitFn__lambda_82357881f0a1ac6f9a4ce3c42988a846___(
        _BYTE *a1)
{
  __int64 v1; // rax
  void *v2; // rcx

  if ( a1[8] )
  {
    a1[8] = 0;
    v1 = *(_QWORD *)a1;
    v2 = *(void **)(*(_QWORD *)a1 + 280LL);
    if ( v2 )
    {
      *(_QWORD *)(v1 + 280) = 0LL;
      if ( v2 != (void *)-1LL )
        CloseHandle(v2);
    }
  }
}
