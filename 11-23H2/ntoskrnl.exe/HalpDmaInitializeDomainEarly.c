/*
 * XREFs of HalpDmaInitializeDomainEarly
 * Callers:
 *     HalpDmaInitEarly
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 HalpDmaInitializeDomainEarly()
{
  __int64 result; // rax

  HalpDmaDomainListLock = 0LL;
  p1 = &HalpDmaDomainList;
  HalpDmaDomainList = (__int64)&HalpDmaDomainList;
  result = ((__int64 (__fastcall *)(__int64, _QWORD, void *))off_140C01E60[0])(3LL, 0LL, &HalpDmaIommuInterface);
  if ( (int)result >= 0 )
  {
    HalpDmaIommuInterfaceFcnTable = (__int64)&unk_140C61DF0;
  }
  return result;
}
