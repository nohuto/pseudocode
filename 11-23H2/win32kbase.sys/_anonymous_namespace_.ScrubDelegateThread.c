/*
 * XREFs of _anonymous_namespace_::ScrubDelegateThread
 * Callers:
 *     _anonymous_namespace_::ScrubDelegatedWindow_tagBWND___
 *     _anonymous_namespace_::ScrubDelegatedWindow_tagWND___
 * Callees:
 *     <none>
 */

void __fastcall anonymous_namespace_::ScrubDelegateThread(__int64 a1)
{
  *(_DWORD *)(a1 + 1280) &= ~0x2000u;
  *(_QWORD *)(a1 + 1312) = 0LL;
  *(_QWORD *)(a1 + 1320) = 0LL;
  if ( (*(_DWORD *)(a1 + 1280) & 0x1000000) == 0 )
  {
    *(_DWORD *)(a1 + 496) &= 0xFFFFFF3F;
  }
}
