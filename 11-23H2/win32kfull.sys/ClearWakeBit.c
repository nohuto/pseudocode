/*
 * XREFs of ?ClearWakeBit@@YAXPEAUtagTHREADINFO@@IH@Z
 * Callers:
 *     ?DestroyPendingDesktops@@YAXPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     NtUserGetRawInputBuffer
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 */

void __fastcall ClearWakeBit(struct tagTHREADINFO *a1, int a2, int a3)
{
  if ( !a3 )
  {
    goto LABEL_2;
  }
  if ( !*(_DWORD *)(*((_QWORD *)a1 + 55) + 40LL) && !*(_QWORD *)(*((_QWORD *)PtiCurrentShared() + 59) + 56LL) )
  {
    if ( (*(_DWORD *)(*((_QWORD *)a1 + 55) + 396LL) & 0x20) != 0 )
    {
      a2 &= ~2u;
    }
LABEL_2:
    _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)a1 + 57) + 8LL), ~a2);
  }
}
