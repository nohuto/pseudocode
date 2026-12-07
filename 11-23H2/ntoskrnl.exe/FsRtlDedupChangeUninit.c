/*
 * XREFs of FsRtlDedupChangeUninit
 * Callers:
 *     <none>
 * Callees:
 *     FsRtlpDedupChangeUnregisterVolume
 *     McTemplateK0jq_EtwWriteTransfer
 */

void __fastcall FsRtlDedupChangeUninit(_DWORD *a1, _QWORD *a2)
{
  __int64 v4; // [rsp+20h] [rbp-18h]

  FsRtlpDedupChangeUnregisterVolume(a2);
  if ( (Microsoft_Windows_Dedup_ChangeEnableBits & 8) != 0 )
  {
    LODWORD(v4) = *a1;
    McTemplateK0jq_EtwWriteTransfer(
      MS_Dedup_Change_Provider_Context,
      (const EVENT_DESCRIPTOR *)DedupChange_VolumeDismount,
      0LL,
      (__int64)a2,
      v4);
  }
}
