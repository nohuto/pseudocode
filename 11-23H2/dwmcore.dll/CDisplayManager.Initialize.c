/*
 * XREFs of ?Initialize@CDisplayManager@@IEAAJXZ
 * Callers:
 *     ?Initialize@CComposition@@MEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UpdateDXGIFactory@CDisplayManager@@AEAAJXZ
 */

__int64 __fastcall CDisplayManager::Initialize(CDisplayManager *this)
{
  signed __int32 updated; // eax
  __int64 v2; // rcx
  unsigned __int32 v3; // ebx

  updated = CDisplayManager::UpdateDXGIFactory(this);
  v3 = updated;
  if ( updated < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v2, 0LL, 0, updated, 0x1Cu, 0LL);
  }
  return v3;
}
