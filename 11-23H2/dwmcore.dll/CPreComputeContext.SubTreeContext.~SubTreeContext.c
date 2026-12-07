/*
 * XREFs of ??1SubTreeContext@CPreComputeContext@@QEAA@XZ
 * Callers:
 *     ??$destruct_range@VSubTreeContext@CPreComputeContext@@@detail@@YAXPEAVSubTreeContext@CPreComputeContext@@0@Z
 *     ?reserve_region@?$vector_facade@VSubTreeContext@CPreComputeContext@@V?$buffer_impl@VSubTreeContext@CPreComputeContext@@$02$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAVSubTreeContext@CPreComputeContext@@_K0@Z
 * Callees:
 *     ??1CBspPreComputeHelper@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 */

void __fastcall CPreComputeContext::SubTreeContext::~SubTreeContext(void **this)
{
  operator delete(this[51]);
  operator delete(this[47]);
  CBspPreComputeHelper::~CBspPreComputeHelper((CBspPreComputeHelper *)this);
}
