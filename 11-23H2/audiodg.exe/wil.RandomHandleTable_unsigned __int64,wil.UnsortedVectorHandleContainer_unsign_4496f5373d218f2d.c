/*
 * XREFs of ??0?$RandomHandleTable@_KU?$UnsortedVectorHandleContainer@_K@wil@@URandomExGenerator@2@@wil@@QEAA@XZ
 * Callers:
 *     _dynamic_initializer_for__s_streamHandleTable__
 * Callees:
 *     <none>
 */

RTL_SRWLOCK *wil::RandomHandleTable<unsigned __int64,wil::UnsortedVectorHandleContainer<unsigned __int64>,wil::RandomExGenerator>::RandomHandleTable<unsigned __int64,wil::UnsortedVectorHandleContainer<unsigned __int64>,wil::RandomExGenerator>()
{
  dword_1400D03F8 = 0;
  qword_1400D0400 = 0LL;
  SRWLock.Ptr = 0LL;
  Seed = (unsigned int)EncodePointer(&Seed);
  return &SRWLock;
}
