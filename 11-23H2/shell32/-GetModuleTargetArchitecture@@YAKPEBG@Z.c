/*
 * XREFs of ?GetModuleTargetArchitecture@@YAKPEBG@Z @ 0x1802D5B20
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK2PEAKPEAUIUnknown@@@Z @ 0x18010EA68 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK2PEAKPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall GetModuleTargetArchitecture(const unsigned __int16 *a1)
{
  unsigned int v1; // ebx
  HANDLE FileW; // rax
  void *v3; // rdi
  DWORD v4; // eax
  DWORD NumberOfBytesRead; // [rsp+40h] [rbp-178h] BYREF
  _WORD Buffer[30]; // [rsp+50h] [rbp-168h] BYREF
  LONG lDistanceToMove; // [rsp+8Ch] [rbp-12Ch]
  _BYTE v9[4]; // [rsp+90h] [rbp-128h] BYREF
  unsigned __int16 v10; // [rsp+94h] [rbp-124h]

  v1 = 0;
  FileW = CreateFileW(a1, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  v3 = FileW;
  if ( FileW != (HANDLE)-1LL )
  {
    if ( ReadFile(FileW, Buffer, 0x40u, &NumberOfBytesRead, 0LL) )
    {
      if ( NumberOfBytesRead == 64 && Buffer[0] == 23117 )
      {
        v4 = SetFilePointer(v3, lDistanceToMove, 0LL, 0);
        if ( v4 == lDistanceToMove && ReadFile(v3, v9, 0x108u, &NumberOfBytesRead, 0LL) && NumberOfBytesRead == 264 )
          v1 = v10;
      }
    }
    CloseHandle(v3);
  }
  return v1;
}
