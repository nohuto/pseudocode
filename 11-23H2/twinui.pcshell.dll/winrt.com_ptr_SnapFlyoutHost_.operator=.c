/*
 * XREFs of ??4?$com_ptr@VSnapFlyoutHost@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 * Callers:
 *     ?InitializeSnapFlyoutHost@CShellSnapComponent@@AEAAJXZ
 *     ?ShutdownSnapFlyout@CShellSnapComponent@@AEAAJXZ
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VSnapFlyoutHost@@@winrt@@AEAAXXZ
 */

volatile signed __int64 **__fastcall winrt::com_ptr<SnapFlyoutHost>::operator=(
        volatile signed __int64 **a1,
        volatile signed __int64 **a2)
{
  volatile signed __int64 *v4; // rax

  if ( a1 != a2 )
  {
    if ( *a1 )
    {
      winrt::com_ptr<SnapFlyoutHost>::unconditional_release_ref(a1);
    }
    v4 = *a2;
    *a2 = 0LL;
    *a1 = v4;
  }
  return a1;
}
