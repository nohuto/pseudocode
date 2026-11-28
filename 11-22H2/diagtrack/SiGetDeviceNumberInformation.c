/*
 * XREFs of SiGetDeviceNumberInformation @ 0x180341138
 * Callers:
 *     SiDisambiguateSystemDevice @ 0x180341E0C (SiDisambiguateSystemDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     SiOpenDevice @ 0x180341868 (SiOpenDevice.c)
 */

__int64 __fastcall SiGetDeviceNumberInformation(const WCHAR *a1, _DWORD *a2, _DWORD *a3)
{
  NTSTATUS v5; // ebx
  HANDLE FileHandle; // [rsp+50h] [rbp-48h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-40h] BYREF
  _DWORD OutputBuffer[4]; // [rsp+68h] [rbp-30h] BYREF

  FileHandle = 0LL;
  v5 = SiOpenDevice(a1, &FileHandle);
  if ( v5 >= 0 )
  {
    IoStatusBlock = 0LL;
    v5 = NtDeviceIoControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x2D1080u, 0LL, 0, OutputBuffer, 0xCu);
    if ( v5 >= 0 )
    {
      if ( OutputBuffer[0] == 7 )
      {
        *a2 = OutputBuffer[1];
        *a3 = OutputBuffer[2];
      }
      else
      {
        v5 = -1073741637;
      }
    }
  }
  if ( FileHandle )
    NtClose(FileHandle);
  return (unsigned int)v5;
}
