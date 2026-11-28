/*
 * XREFs of ??1ThreadFailureCache@wil@@QEAA@XZ @ 0x1800719A0
 * Callers:
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800720E8 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x1800719CC (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 */

void __fastcall wil::ThreadFailureCache::~ThreadFailureCache(wil::ThreadFailureCache *this)
{
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::ThreadFailureCache *)((char *)this + 176));
  wil::details::shared_buffer::reset((wil::ThreadFailureCache *)((char *)this + 160));
}
