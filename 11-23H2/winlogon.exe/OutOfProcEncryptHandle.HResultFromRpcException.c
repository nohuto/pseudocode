/*
 * XREFs of ?HResultFromRpcException@OutOfProcEncryptHandle@@AEAAJJ@Z
 * Callers:
 *     ?EasDisableDeviceLockoutState@OutOfProcEncryptHandle@@UEAAJPEAX@Z
 *     ?EasGetDeviceLockoutData@OutOfProcEncryptHandle@@UEAAJPEAXPEAEPEAK@Z
 *     ?EasIsDeviceLockable@OutOfProcEncryptHandle@@UEAAJPEAX@Z
 *     ?EasLockDevice@OutOfProcEncryptHandle@@UEAAJPEAX@Z
 *     ?EasQueryProtectionStatus@OutOfProcEncryptHandle@@UEAAJPEAW4_EasEncryptProvProtectionStatus_@@PEAJ@Z
 *     ?EasUpdateDeviceLockoutState@OutOfProcEncryptHandle@@UEAAJPEAXPEAEK@Z
 *     ?EasValidateDeviceLockoutState@OutOfProcEncryptHandle@@UEAAJPEAX@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall OutOfProcEncryptHandle::HResultFromRpcException(OutOfProcEncryptHandle *this, int a2)
{
  if ( !a2 )
  {
    return 0LL;
  }
  if ( a2 >= 0 )
  {
    return (unsigned __int16)a2 | 0x80070000;
  }
  if ( (a2 & 0x1FFF0000) != 0x10000 )
  {
    a2 |= 0x10000000u;
  }
  return (unsigned int)a2;
}
