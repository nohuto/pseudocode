/*
 * XREFs of CryptCATAdminAcquireContext @ 0x180168800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptCATAdminAcquireContext(HCATADMIN *phCatAdmin, const GUID *pgSubsystem, DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
