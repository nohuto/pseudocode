/*
 * XREFs of wcscmp_0 @ 0x18001145A
 * Callers:
 *     ?Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z @ 0x180018828 (-Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z.c)
 *     ?OpenProcessMutexInSession@CPenProcess@@AEAAPEAXXZ @ 0x1800201A8 (-OpenProcessMutexInSession@CPenProcess@@AEAAPEAXXZ.c)
 *     ?LicenseCheck@@YAHXZ @ 0x180021BCC (-LicenseCheck@@YAHXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcscmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return wcscmp(String1, String2);
}
