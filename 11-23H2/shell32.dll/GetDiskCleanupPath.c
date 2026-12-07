/*
 * XREFs of GetDiskCleanupPath
 * Callers:
 *     ?_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z
 *     ?CanTheDriveBeCleanedUp@@YA_NPEAVCDriveProps@@@Z
 *     LaunchDiskCleanup
 *     SHELL32_GetDiskCleanupPath
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall GetDiskCleanupPath(_WORD *a1, int a2)
{
  unsigned int v2; // ebx
  int v4; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  if ( a1 )
  {
    *a1 = 0;
  }
  v4 = 2 * a2;
  LOBYTE(v2) = (int)SKGetValueW(2LL, (__int64)L"MyComputer\\cleanuppath", 0LL, 0LL, (__int64)a1, (__int64)&v4) >= 0;
  return v2;
}
