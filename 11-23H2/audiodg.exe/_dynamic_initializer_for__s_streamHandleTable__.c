/*
 * XREFs of _dynamic_initializer_for__s_streamHandleTable__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$RandomHandleTable@_KU?$UnsortedVectorHandleContainer@_K@wil@@URandomExGenerator@2@@wil@@QEAA@XZ
 *     atexit
 */

int dynamic_initializer_for__s_streamHandleTable__()
{
  wil::RandomHandleTable<unsigned __int64,wil::UnsortedVectorHandleContainer<unsigned __int64>,wil::RandomExGenerator>::RandomHandleTable<unsigned __int64,wil::UnsortedVectorHandleContainer<unsigned __int64>,wil::RandomExGenerator>();
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__s_streamHandleTable__);
}
