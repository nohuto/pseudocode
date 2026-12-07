/*
 * XREFs of ?FindConnectionInObjectCache@CAudioProcessor@@IEAAPEAVCConnectionNode@@_K@Z
 * Callers:
 *     ?AddAPOInputConnection@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     ?AddAPOOutputConnection@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     ?AttachEndpointToConnection@CAudioProcessor@@AEAAJ_KPEAUIAudioEndpoint@@AEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@PEAPEAVCConnectionNode@@@Z
 *     ?RemoveAPOInputConnection@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     ?RemoveAPOOutputConnection@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 * Callees:
 *     ?FindConnectionInList@CAudioProcessor@@IEAAPEAVCConnectionNode@@AEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

struct CConnectionNode *__fastcall CAudioProcessor::FindConnectionInObjectCache(CAudioProcessor *this, __int64 a2)
{
  _RTL_CRITICAL_SECTION *v3; // rbx
  __int64 v4; // rcx
  __int64 ConnectionInList; // rbx
  _RTL_CRITICAL_SECTION *v7; // [rsp+40h] [rbp+8h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+50h] [rbp+18h] BYREF

  (*(void (__fastcall **)(_QWORD, LPCRITICAL_SECTION *, _QWORD, _RTL_CRITICAL_SECTION **))(**((_QWORD **)this + 99)
                                                                                         + 24LL))(
    *((_QWORD *)this + 99),
    &lpCriticalSection,
    0LL,
    &v7);
  v3 = v7;
  EnterCriticalSection(v7 + 3);
  ConnectionInList = CAudioProcessor::FindConnectionInList(
                       v4,
                       &(&v3->DebugInfo)[6 * (LOWORD(v3[2].SpinCount) ^ 1LL)],
                       a2);
  LeaveCriticalSection(v7 + 3);
  if ( lpCriticalSection )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
  return (struct CConnectionNode *)ConnectionInList;
}
