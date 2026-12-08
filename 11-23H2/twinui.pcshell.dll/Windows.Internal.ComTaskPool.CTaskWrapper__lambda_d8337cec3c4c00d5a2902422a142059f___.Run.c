/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d8337cec3c4c00d5a2902422a142059f___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?DisplayAltTab@XamlAltTabViewHost@@AEAAXXZ
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d8337cec3c4c00d5a2902422a142059f___::Run(
        __int64 a1)
{
  XamlAltTabViewHost *v1; // rcx

  v1 = *(XamlAltTabViewHost **)(a1 + 24);
  if ( *((_BYTE *)v1 + 112) )
  {
    XamlAltTabViewHost::DisplayAltTab(v1);
  }
}
