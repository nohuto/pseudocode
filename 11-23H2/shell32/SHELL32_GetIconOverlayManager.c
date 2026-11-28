/*
 * XREFs of SHELL32_GetIconOverlayManager @ 0x18006AC90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SHELL32_GetIconOverlayManager(__int64 a1)
{
  __int64 v1; // rdx

  v1 = a1;
  LOBYTE(a1) = 1;
  return GetIconOverlayManagerImpl(a1, v1);
}
