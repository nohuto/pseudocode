/*
 * XREFs of ?CitpAudioStatSnapDelta@@YAXPEAU_CIT_AUDIO_STATS@@@Z
 * Callers:
 *     ?CitpAudioStatDecrementStreams@@YAXPEAU_CIT_AUDIO_STATS@@E@Z
 *     ?CitpInteractionSummaryStopTracking@@YAXPEAU_CIT_INTERACTION_SUMMARY@@I@Z
 * Callees:
 *     <none>
 */

void __fastcall CitpAudioStatSnapDelta(struct _CIT_AUDIO_STATS *a1)
{
  int v2; // r8d
  int v3; // eax
  ULONGLONG v4; // rdx
  unsigned int v5; // ecx

  v2 = *(_DWORD *)a1;
  v3 = *(_DWORD *)a1;
  v4 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias) / 0x2710;
  v5 = v4 + (*(_DWORD *)a1 & 0xFFFFFF) - *((_DWORD *)a1 + 1);
  *((_DWORD *)a1 + 1) = v4;
  if ( v5 > 0xFFFFFF )
  {
    v5 = 0xFFFFFF;
  }
  *(_DWORD *)a1 = v2 ^ (v5 ^ v3) & 0xFFFFFF;
}
