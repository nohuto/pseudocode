/*
 * XREFs of ?Initialize@CAutoplayHandler@@UEAAJPEBG@Z @ 0x180438860
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeLegacy@CAutoplayHandler@@UEAAJK@Z @ 0x180438EE0 (-InitializeLegacy@CAutoplayHandler@@UEAAJK@Z.c)
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z @ 0x1804393D0 (-InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z.c)
 *     ?_Cleanup@CAutoplayHandler@@AEAAXXZ @ 0x18043B614 (-_Cleanup@CAutoplayHandler@@AEAAXXZ.c)
 */

__int64 __fastcall CAutoplayHandler::Initialize(CAutoplayHandler *this, const unsigned __int16 *a2)
{
  unsigned int v4; // edx
  CAutoplayHandler *v5; // rcx
  int v6; // eax

  CAutoplayHandler::_Cleanup(this);
  if ( CompareStringOrdinal(L"MSLegacyAudioCDHandler", -1, a2, -1, 1) == 2 )
  {
    v4 = 2;
    v5 = this;
    return CAutoplayHandler::InitializeLegacy(v5, v4);
  }
  v6 = CompareStringOrdinal(L"MSLegacyDVDHandler", -1, a2, -1, 1);
  v5 = this;
  if ( v6 == 2 )
  {
    v4 = 4;
    return CAutoplayHandler::InitializeLegacy(v5, v4);
  }
  return CAutoplayHandler::InitializeStatic(this, a2);
}
