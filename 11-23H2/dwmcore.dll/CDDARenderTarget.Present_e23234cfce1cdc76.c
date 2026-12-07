/*
 * XREFs of ?Present@CDDARenderTarget@@$4PPPPPPPM@A@EAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Present@CDDARenderTarget@@UEAAJ_N@Z
 */

__int64 __fastcall CDDARenderTarget::Present(__int64 a1)
{
  return CDDARenderTarget::Present((CDDARenderTarget *)(a1 - *(int *)(a1 - 4)));
}
