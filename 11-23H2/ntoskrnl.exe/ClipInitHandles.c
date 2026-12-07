/*
 * XREFs of ClipInitHandles
 * Callers:
 *     ExInitLicenseData
 * Callees:
 *     sub_140822DA4
 */

__int64 ClipInitHandles()
{
  qword_140D534A0 = (__int64)ExUpdateLicenseData;
  qword_140D534A8 = (__int64)ntoskrnl_27;
  qword_140D534B0 = (__int64)ExUpdateOsPfnInRegistry;
  qword_140D534B8 = (__int64)SeExports;
  ClipSpInitialize(0LL, (__int64)&g_kernelCallbacks);
  return sub_140822DA4();
}
