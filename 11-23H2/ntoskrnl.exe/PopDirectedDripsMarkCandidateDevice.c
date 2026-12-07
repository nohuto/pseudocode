/*
 * XREFs of PopDirectedDripsMarkCandidateDevice
 * Callers:
 *     PopDirectedDripsUmMarkTestDevices
 *     PopDripsWatchdogCallbackHandler
 * Callees:
 *     PopDirectedDripsDiagTraceMarkDevice
 */

signed __int32 __fastcall PopDirectedDripsMarkCandidateDevice(__int64 a1)
{
  signed __int32 result; // eax

  _m_prefetchw((const void *)(a1 + 824));
  result = _InterlockedOr((volatile signed __int32 *)(a1 + 824), 0x40u);
  if ( (result & 0x40) == 0 )
  {
    ++dword_140C3F1F4;
    ++dword_140C3F3D8;
    return PopDirectedDripsDiagTraceMarkDevice(*(_QWORD *)(a1 + 48));
  }
  return result;
}
