/*
 * XREFs of ?UpdateTransition@CTetherVisual@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Stop@CTetherVisual@@UEAAXXZ
 *     ?StopDelayTimer@CTetherVisual@@IEAAXXZ
 *     ?UpdateInstructions@CTetherVisual@@IEAAJXZ
 */

__int64 __fastcall CTetherVisual::UpdateTransition(CTetherVisual *this)
{
  __int64 v1; // rax
  int updated; // eax
  unsigned int v4; // edi
  __int64 v5; // rax

  v1 = *((_QWORD *)this + 51);
  if ( v1 && *(_BYTE *)(v1 + 72) )
  {
    CTetherVisual::StopDelayTimer(this);
  }
  updated = CTetherVisual::UpdateInstructions(this);
  v4 = updated;
  if ( updated < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x152u);
LABEL_8:
    CTetherVisual::Stop(this);
    return v4;
  }
  v5 = *((_QWORD *)this + 50);
  if ( v5 && *(_BYTE *)(v5 + 72) )
  {
    goto LABEL_8;
  }
  return v4;
}
