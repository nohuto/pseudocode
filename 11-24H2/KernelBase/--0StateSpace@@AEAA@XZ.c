/*
 * XREFs of ??0StateSpace@@AEAA@XZ @ 0x1800F6D6C
 * Callers:
 *     _lambda_fa0e14e32fcee8091200e5dec73485df_::operator() @ 0x1801419F4 (_lambda_fa0e14e32fcee8091200e5dec73485df_--operator().c)
 * Callees:
 *     <none>
 */

StateSpace *__fastcall StateSpace::StateSpace(StateSpace *this)
{
  *(_DWORD *)this = 0;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *(_OWORD *)((char *)this + 56) = 0LL;
  *(_OWORD *)((char *)this + 72) = 0LL;
  *(_OWORD *)((char *)this + 88) = 0LL;
  *(_OWORD *)((char *)this + 104) = 0LL;
  *(_OWORD *)((char *)this + 120) = 0LL;
  *(_OWORD *)((char *)this + 136) = 0LL;
  *(_OWORD *)((char *)this + 152) = 0LL;
  RtlInitializeSRWLock((PRTL_SRWLOCK)this + 23);
  return this;
}
