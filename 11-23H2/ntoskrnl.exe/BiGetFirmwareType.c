/*
 * XREFs of BiGetFirmwareType
 * Callers:
 *     BcdGetSystemStorePath
 *     BiExportStoreAlterationsToFirmware
 *     BiIsLinkedToFirmwareVariable
 *     BiOpenSystemStore
 * Callees:
 *     __security_check_cookie
 *     ZwQuerySystemInformation
 */

__int64 BiGetFirmwareType()
{
  __int64 result; // rax
  unsigned int v1; // ebx
  __int128 SystemInformation; // [rsp+20h] [rbp-38h] BYREF
  __int128 v3; // [rsp+30h] [rbp-28h]

  SystemInformation = 0LL;
  v3 = 0LL;
  if ( byte_140CF7BA0 )
  {
    return (unsigned int)dword_140C0B4F0;
  }
  v1 = 1;
  if ( ZwQuerySystemInformation(SystemBootEnvironmentInformation, &SystemInformation, 0x20u, 0LL) >= 0 )
  {
    v1 = 0;
    if ( (int)v3 < 3 )
    {
      v1 = v3;
    }
  }
  dword_140C0B4F0 = v1;
  result = v1;
  byte_140CF7BA0 = 1;
  return result;
}
