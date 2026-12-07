/*
 * XREFs of ?_InitLocalDrivesAsync@CMountPoint@@CAJXZ
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z
 * Callees:
 *     <none>
 */

__int64 CMountPoint::_InitLocalDrivesAsync(void)
{
  __int64 v1; // [rsp+30h] [rbp-18h]

  LODWORD(v1) = 16;
  return (unsigned int)SHQueueUserWorkItem(
                         (__int64)CMountPoint::_InitLocalDriveHelperAsync,
                         0LL,
                         0LL,
                         0LL,
                         0LL,
                         0LL,
                         v1) == 0
       ? 0x80004005
       : 0;
}
