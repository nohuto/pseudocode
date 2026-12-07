/*
 * XREFs of WmipReadSMBiosSysInfo
 * Callers:
 *     WmiMatchSMBiosSysInfo
 * Callees:
 *     MmUnmapIoSpace
 *     WmipFindSMBiosStructure
 *     WmipGetSMBiosString
 *     WmipReleaseSmbiosLockShared
 */

__int64 WmipReadSMBiosSysInfo()
{
  NTSTATUS SMBiosString; // ebx
  int SMBiosStructure; // eax
  SIZE_T v2; // r14
  __int64 v3; // rdi
  const char *v4; // rbp
  SIZE_T NumberOfBytes; // [rsp+40h] [rbp+8h] BYREF
  PVOID BaseAddress; // [rsp+48h] [rbp+10h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v8 = 0LL;
  BaseAddress = 0LL;
  LODWORD(NumberOfBytes) = 0;
  if ( WmipSysInfoStringCached == 1 )
  {
    return 0;
  }
  else
  {
    SMBiosStructure = WmipFindSMBiosStructure(1, &v8, &BaseAddress, &NumberOfBytes);
    v2 = (unsigned int)NumberOfBytes;
    SMBiosString = SMBiosStructure;
    if ( SMBiosStructure >= 0 )
    {
      v3 = v8;
      v4 = (char *)BaseAddress + (unsigned int)(NumberOfBytes - 1);
      if ( *(_BYTE *)(v8 + 4) )
      {
        if ( *(_BYTE *)(v8 + 5) )
        {
          SMBiosString = WmipGetSMBiosString(
                           v8,
                           *(unsigned __int8 *)(v8 + 4),
                           (const char *)BaseAddress + (unsigned int)(NumberOfBytes - 1),
                           &WmipSysInfoManufacturerStr);
          if ( SMBiosString >= 0 )
          {
            SMBiosString = WmipGetSMBiosString(v3, *(unsigned __int8 *)(v3 + 5), v4, &WmipSysInfoProductNameStr);
            if ( SMBiosString >= 0 )
            {
              WmipSysInfoStringCached = 1;
            }
          }
        }
      }
    }
    if ( BaseAddress )
    {
      MmUnmapIoSpace(BaseAddress, v2);
      WmipReleaseSmbiosLockShared();
    }
  }
  return (unsigned int)SMBiosString;
}
