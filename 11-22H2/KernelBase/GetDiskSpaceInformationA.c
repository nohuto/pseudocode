/*
 * XREFs of GetDiskSpaceInformationA @ 0x180180570
 * Callers:
 *     <none>
 * Callees:
 *     sub_180032CB8 @ 0x180032CB8 (sub_180032CB8.c)
 *     GetDiskSpaceInformationW @ 0x1801805E0 (GetDiskSpaceInformationW.c)
 */

HRESULT __stdcall GetDiskSpaceInformationA(LPCSTR rootPath, DISK_SPACE_INFORMATION *diskSpaceInfo)
{
  const CHAR *v3; // rdx
  HRESULT result; // eax
  HRESULT DiskSpaceInformationW; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  v3 = "\\";
  if ( rootPath )
    v3 = rootPath;
  if ( (unsigned int)sub_180032CB8((__int64)&UnicodeString, v3) )
  {
    DiskSpaceInformationW = GetDiskSpaceInformationW(UnicodeString.Buffer, diskSpaceInfo);
    RtlFreeUnicodeString(&UnicodeString);
    return DiskSpaceInformationW;
  }
  else
  {
    result = NtCurrentTeb()->LastErrorValue;
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
