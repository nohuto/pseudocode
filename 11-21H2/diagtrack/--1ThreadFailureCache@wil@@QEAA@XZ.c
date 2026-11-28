/*
 * XREFs of ??1ThreadFailureCache@wil@@QEAA@XZ @ 0x18007B760
 * Callers:
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x18007C1AC (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x18007B78C (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 */

void __fastcall wil::ThreadFailureCache::~ThreadFailureCache(wil::ThreadFailureCache *this)
{
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::ThreadFailureCache *)((char *)this + 176));
  wil::details::shared_buffer::reset((wil::ThreadFailureCache *)((char *)this + 160));
}
