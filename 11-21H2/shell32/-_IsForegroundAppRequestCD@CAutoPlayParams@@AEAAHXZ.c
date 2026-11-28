/*
 * XREFs of ?_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ @ 0x18030C2C4
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x180307EA0 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800AA56C (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     PathComparePaths @ 0x1800B9900 (PathComparePaths.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E7858 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x1804071D4 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 */

__int64 __fastcall CAutoPlayParams::_IsForegroundAppRequestCD(LPCWSTR *this)
{
  unsigned int v2; // edi
  __int64 v3; // rbx
  int DriveNumberW; // eax
  struct CDriveLetterData *DriveLetterData; // rsi
  _RTL_RUN_ONCE *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  const unsigned __int16 *v9; // r8
  int v10; // ebx
  unsigned __int64 v11; // r9
  __int64 v12; // rax
  HANDLE v13; // rax
  WCHAR *v14; // rbx
  void *v15; // rsi
  DWORD ExitCode[4]; // [rsp+30h] [rbp-458h] BYREF
  WCHAR String1[264]; // [rsp+40h] [rbp-448h] BYREF
  WCHAR szVolumePathName[264]; // [rsp+250h] [rbp-238h] BYREF

  v2 = 0;
  if ( (*(unsigned int (__fastcall **)(LPCWSTR))(*(_QWORD *)this[5] + 392LL))(this[5]) )
  {
    v3 = Global_WindowsStorage_Untyped_MountPoint();
    DriveNumberW = PathGetDriveNumberW(this[3]);
    DriveLetterData = CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v3 + 264), DriveNumberW);
    if ( DriveLetterData )
    {
      v6 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint();
      CCritSecDelayInitBase::Enter(v6 + 7);
      v9 = (const unsigned __int16 *)*((_QWORD *)DriveLetterData + 3);
      v10 = -2147467259;
      if ( v9 )
      {
        v11 = -1LL;
        do
          ++v11;
        while ( v9[v11] );
        v10 = _AllocStringWorker<CTLocalAllocPolicy>(v8, v7, v9, v11, 1LL, ExitCode);
      }
      v12 = Global_WindowsStorage_Untyped_MountPoint();
      LeaveCriticalSection((LPCRITICAL_SECTION)(v12 + 56));
      if ( v10 >= 0 )
      {
        v13 = OpenProcess(0x400u, 0, *((_DWORD *)DriveLetterData + 5));
        v14 = *(WCHAR **)ExitCode;
        v15 = v13;
        if ( v13 )
        {
          if ( GetExitCodeProcess(v13, ExitCode) && ExitCode[0] == 259 )
          {
            if ( !GetVolumePathNameW(v14, szVolumePathName, 0x104u)
              || PathCchAddBackslash(szVolumePathName, 0x104uLL) < 0
              || (int)StringCchCopyW((char *)String1, 260LL, (char *)this[5] + 52) < 0
              || lstrcmpiW(String1, szVolumePathName) )
            {
              if ( GetTempPathW(0x104u, String1) - 1 <= 0x102 )
                LOBYTE(v2) = (PathComparePaths(String1, v14) & 0xA) != 0;
            }
            else
            {
              v2 = 1;
            }
          }
          CloseHandle(v15);
        }
        LocalFree(v14);
      }
    }
  }
  return v2;
}
