/*
 * XREFs of ?DismissedWebViewBarricade@CFolder@@UEAAJXZ @ 0x180661260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolder::DismissedWebViewBarricade(CFolder *this)
{
  return *((_DWORD *)this + 6) != 0 ? 0x80070005 : 0;
}
