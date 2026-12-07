/*
 * XREFs of ?GetAdapterLuid@CDDisplaySwapChain@@UEBA?AU_LUID@@XZ
 * Callers:
 *     ?GetAdapterLuid@CDDisplaySwapChain@@$4PPPPPPPM@A@EBA?AU_LUID@@XZ
 * Callees:
 *     <none>
 */

struct _LUID __fastcall CDDisplaySwapChain::GetAdapterLuid(CDDisplaySwapChain *this, _QWORD *a2)
{
  *a2 = *((_QWORD *)this - 62);
  return (struct _LUID)a2;
}
