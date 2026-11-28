/*
 * XREFs of ?Release@CSuppressAutoplay@@UEAAKXZ @ 0x18053BA00
 * Callers:
 *     ??$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z @ 0x18025C638 (--$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ?_UnregisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ @ 0x18053BB34 (-_UnregisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ.c)
 */

__int64 __fastcall CSuppressAutoplay::Release(CSuppressAutoplay *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CSuppressAutoplay::`vftable';
    CSuppressAutoplay::_UnregisterAutoplayCanceller(this);
    operator delete(this);
  }
  return v2;
}
