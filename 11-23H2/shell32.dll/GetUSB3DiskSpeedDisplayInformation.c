/*
 * XREFs of GetUSB3DiskSpeedDisplayInformation
 * Callers:
 *     ?_DisplayUSB3Info@CMetadataExtractorWorkItem@@AEAAXPEAVDUIXmlParser@DirectUI@@@Z
 * Callees:
 *     ?IsVolumeOnUSBDisk@@YAKGPEAE@Z
 *     ?TranslateDriveLetterToDiskNumber@@YAKGPEAK@Z
 *     GetUSBDiskSpeedInformation
 *     IsDiskExternal
 *     SystemHasXhciControllers
 */

__int64 __fastcall GetUSB3DiskSpeedDisplayInformation(unsigned __int16 a1, _DWORD *a2)
{
  __int64 result; // rax
  unsigned __int8 v5; // [rsp+38h] [rbp+10h] BYREF
  int v6; // [rsp+3Ch] [rbp+14h]
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF

  *a2 = 0;
  if ( (unsigned int)IsVolumeOnUSBDisk(a1, (bool *)&v5) || !v5 )
  {
    return 0LL;
  }
  result = TranslateDriveLetterToDiskNumber(a1, &v7);
  if ( !(_DWORD)result )
  {
    result = IsDiskExternal(v7, &v5);
    if ( !(_DWORD)result )
    {
      if ( v5 )
      {
        result = GetUSBDiskSpeedInformation(v7, (__int64)&v5);
        if ( !(_DWORD)result )
        {
          if ( v5 )
          {
            if ( v6 == 3 )
            {
              *a2 = 2;
            }
            else
            {
              result = SystemHasXhciControllers((char *)&v5);
              if ( !(_DWORD)result )
              {
                if ( v5 )
                {
                  *a2 = 1;
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}
