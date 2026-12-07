/*
 * XREFs of SHELL32_GetIconOverlayManager
 * Callers:
 *     <none>
 * Callees:
 *     _GetIconOverlayManagerImpl
 */

__int64 __fastcall SHELL32_GetIconOverlayManager(struct IUnknown *a1)
{
  struct IUnknown *v1; // rdx

  v1 = a1;
  LOBYTE(a1) = 1;
  return GetIconOverlayManagerImpl(a1, v1);
}
