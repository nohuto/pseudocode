/*
 * XREFs of ??1CServiceModule@@QEAA@XZ @ 0x18000FED8
 * Callers:
 *     _dynamic_atexit_destructor_for___Module__ @ 0x180014200 (_dynamic_atexit_destructor_for___Module__.c)
 * Callees:
 *     ??1?$CPbPreallocArray@PEAVCPenProcess@@$09@@QEAA@XZ @ 0x180017C6C (--1-$CPbPreallocArray@PEAVCPenProcess@@$09@@QEAA@XZ.c)
 *     ??1?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAA@XZ @ 0x180017C94 (--1-$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAA@XZ.c)
 */

void __fastcall CServiceModule::~CServiceModule(CServiceModule *this)
{
  CPbPreallocArray<CServiceModule::SessionDelayHandles,10>::~CPbPreallocArray<CServiceModule::SessionDelayHandles,10>((char *)this + 384);
  CPbPreallocArray<CPenProcess *,10>::~CPbPreallocArray<CPenProcess *,10>((char *)this + 288);
  CPbPreallocArray<CPenProcess *,10>::~CPbPreallocArray<CPenProcess *,10>((char *)this + 192);
}
