/*
 * XREFs of IsMiPEnabledForThread
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     IsMiPActive
 *     NtUserAutoPromoteMouseInPointer
 *     NtUserPromoteMouseInPointer
 *     xxxCapture
 *     xxxMNEndMenuStateInternal
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsMiPEnabledForThread(__int64 a1)
{
  return (*(_DWORD *)(*(_QWORD *)(a1 + 432) + 824LL) & 4) != 0 || (*(_DWORD *)(a1 + 1280) & 0x6000000) != 0;
}
