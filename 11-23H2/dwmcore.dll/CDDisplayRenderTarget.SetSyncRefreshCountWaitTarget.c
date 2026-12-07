/*
 * XREFs of ?SetSyncRefreshCountWaitTarget@CDDisplayRenderTarget@@UEAAJIPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CDDisplayRenderTarget::SetSyncRefreshCountWaitTarget(
        CDDisplayRenderTarget *this,
        __int64 a2,
        void **a3)
{
  unsigned int v3; // ebx

  if ( *((_QWORD *)this + 5) )
  {
    v3 = -2147467263;
    MilInstrumentationCheckHR_MaybeFailFast((__int64)this, &dword_180386EA8, 2u, 0x80004001, 0xE8u, 0LL);
  }
  else
  {
    v3 = -2003304442;
    MilInstrumentationCheckHR_MaybeFailFast((__int64)this, &dword_180386EA8, 2u, 0x88980006, 0xECu, 0LL);
  }
  return v3;
}
