/*
 * XREFs of IommupHvDetachPasidSubDeviceDomain
 * Callers:
 *     IommupDomainDetachPasidDevice
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall IommupHvDetachPasidSubDeviceDomain(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 16);
  qword_140C62650(0LL, *(unsigned int *)(a1 + 48), 0LL);
  return ((__int64 (__fastcall *)(_QWORD, _QWORD))qword_140C62678)(*(_QWORD *)(v1 + 32), *(unsigned int *)(a1 + 48));
}
