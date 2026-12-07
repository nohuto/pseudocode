/*
 * XREFs of ??1CServiceModule@@QEAA@XZ
 * Callers:
 *     _dynamic_atexit_destructor_for___Module__
 * Callees:
 *     ??1?$CPbPreallocArray@PEAVCPenProcess@@$09@@QEAA@XZ
 *     ??1?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAA@XZ
 */

void __fastcall CServiceModule::~CServiceModule(CServiceModule *this)
{
  CPbPreallocArray<CServiceModule::SessionDelayHandles,10>::~CPbPreallocArray<CServiceModule::SessionDelayHandles,10>((_QWORD *)this + 48);
  CPbPreallocArray<CPenProcess *,10>::~CPbPreallocArray<CPenProcess *,10>((_QWORD *)this + 36);
  CPbPreallocArray<CPenProcess *,10>::~CPbPreallocArray<CPenProcess *,10>((_QWORD *)this + 24);
}
