/*
 * XREFs of ?TranslateDriveLetterToDiskNumber@@YAKGPEAK@Z @ 0x180693E00
 * Callers:
 *     GetUSB3DiskSpeedDisplayInformation @ 0x180693704 (GetUSB3DiskSpeedDisplayInformation.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _alloca_probe @ 0x180169040 (_alloca_probe.c)
 *     WPP_SF_D @ 0x18026E1E8 (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x18026E248 (WPP_SF_DD.c)
 */

__int64 __fastcall TranslateDriveLetterToDiskNumber(unsigned __int16 a1, unsigned int *a2)
{
  unsigned int v3; // ebx
  unsigned int v4; // edi
  HANDLE FileW; // rbx
  DWORD LastError; // eax
  DWORD v7; // eax
  DWORD BytesReturned[4]; // [rsp+40h] [rbp-2238h] BYREF
  int OutBuffer[2048]; // [rsp+50h] [rbp-2228h] BYREF
  WCHAR FileName[264]; // [rsp+2050h] [rbp-228h] BYREF

  v3 = a1;
  memset_0(OutBuffer, 0, sizeof(OutBuffer));
  v4 = 0;
  BytesReturned[0] = 0;
  memset_0(FileName, 0, 0x208uLL);
  StringCchPrintfW(FileName, 260LL, L"\\\\.\\%c:", v3);
  FileW = CreateFileW(FileName, 0, 3u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    v4 = LastError;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        (__int64)&WPP_f14b85ebde3837b9d33c63fdcbae6fb0_Traceguids,
        LastError);
  }
  else
  {
    if ( DeviceIoControl(FileW, 0x560000u, 0LL, 0, OutBuffer, 0x2000u, BytesReturned, 0LL) )
    {
      if ( OutBuffer[0] == 1 )
      {
        *a2 = OutBuffer[2];
      }
      else
      {
        v4 = 87;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          WPP_SF_DD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xCu,
            (__int64)&WPP_f14b85ebde3837b9d33c63fdcbae6fb0_Traceguids,
            OutBuffer[0]);
      }
    }
    else
    {
      v7 = GetLastError();
      v4 = v7;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xBu,
          (__int64)&WPP_f14b85ebde3837b9d33c63fdcbae6fb0_Traceguids,
          v7);
    }
    CloseHandle(FileW);
  }
  return v4;
}
