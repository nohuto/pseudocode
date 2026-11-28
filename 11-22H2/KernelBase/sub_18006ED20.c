/*
 * XREFs of sub_18006ED20 @ 0x18006ED20
 * Callers:
 *     sub_180018B4C @ 0x180018B4C (sub_180018B4C.c)
 * Callees:
 *     sub_180002D58 @ 0x180002D58 (sub_180002D58.c)
 *     sub_18000AE20 @ 0x18000AE20 (sub_18000AE20.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     GetWindowsDirectoryW @ 0x1800113C0 (GetWindowsDirectoryW.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_180018474 @ 0x180018474 (sub_180018474.c)
 *     sub_180018C58 @ 0x180018C58 (sub_180018C58.c)
 *     sub_180019B30 @ 0x180019B30 (sub_180019B30.c)
 *     sub_18001A8E4 @ 0x18001A8E4 (sub_18001A8E4.c)
 *     sub_180026850 @ 0x180026850 (sub_180026850.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     GetFileAttributesW @ 0x180032230 (GetFileAttributesW.c)
 *     sub_18006F018 @ 0x18006F018 (sub_18006F018.c)
 *     RegLoadAppKeyW @ 0x18006F180 (RegLoadAppKeyW.c)
 *     GetDiskFreeSpaceExW @ 0x1800773C0 (GetDiskFreeSpaceExW.c)
 *     sub_1800869B8 @ 0x1800869B8 (sub_1800869B8.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_180152834 @ 0x180152834 (sub_180152834.c)
 *     sub_1801528AC @ 0x1801528AC (sub_1801528AC.c)
 *     sub_180153564 @ 0x180153564 (sub_180153564.c)
 *     sub_1801537EC @ 0x1801537EC (sub_1801537EC.c)
 */

__int64 __fastcall sub_18006ED20(__int64 a1, DWORD a2, HKEY *a3)
{
  int v6; // eax
  int v7; // eax
  unsigned int v8; // ebx
  const WCHAR *Heap; // rax
  const WCHAR *v10; // rbx
  int v11; // edi
  LSTATUS AppKeyW; // eax
  unsigned int v13; // edi
  int v14; // eax
  int v16; // edx
  int v17; // eax
  int v18; // eax
  WCHAR *v19; // r14
  DWORD v20; // r15d
  wchar_t *v21; // rax
  signed int LastError; // eax
  DWORD v23; // r12d
  UINT WindowsDirectoryW; // eax
  UINT v25; // r13d
  signed int v26; // eax
  int v27; // r12d
  signed int v28; // eax
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // r13
  _DWORD *v32; // rcx
  int v33; // ecx
  int v34; // eax
  __int64 v35; // [rsp+28h] [rbp-D8h]
  __int64 v36; // [rsp+40h] [rbp-C0h]
  DWORD FileAttributesW; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v38[4]; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v39; // [rsp+78h] [rbp-88h] BYREF
  ULARGE_INTEGER FreeBytesAvailableToCaller; // [rsp+80h] [rbp-80h] BYREF
  ULARGE_INTEGER v41; // [rsp+88h] [rbp-78h] BYREF
  __int64 v42; // [rsp+90h] [rbp-70h] BYREF
  __int64 QuadPart; // [rsp+98h] [rbp-68h] BYREF
  __int64 v44; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v45; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v46; // [rsp+B0h] [rbp-50h] BYREF
  wchar_t *Str[2]; // [rsp+B8h] [rbp-48h] BYREF
  int v48; // [rsp+C8h] [rbp-38h]
  WCHAR Buffer[264]; // [rsp+D0h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+328h] [rbp+228h]

  v42 = a1;
  v6 = sub_18001A8E4(&stru_18029C068);
  if ( v6 < 0 )
    sub_180015A00(
      (int)retaddr,
      231,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      v6,
      "LogEvent LOAD_APPHIVE_START");
  v38[1] = 1;
  FileAttributesW = 0;
  v7 = sub_18006F018(a1, a2, 0LL, &FileAttributesW);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v8 = -2147023537;
    v16 = 974;
LABEL_15:
    sub_180015A00(
      (int)retaddr,
      v16,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      v8,
      "GetHivePath %u",
      a2);
LABEL_51:
    sub_1801537EC(v38);
    return v8;
  }
  if ( v7 != -2147024774 )
  {
    v16 = 976;
    goto LABEL_15;
  }
  Heap = (const WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * FileAttributesW);
  v10 = Heap;
  if ( !Heap )
  {
    v8 = -2147024882;
    sub_180015A00(
      (int)retaddr,
      979,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      -2147024882,
      "Persist %u size %u",
      a2,
      FileAttributesW);
    sub_1800869B8(0LL);
    goto LABEL_51;
  }
  v11 = sub_18006F018(a1, a2, Heap, &FileAttributesW);
  if ( v11 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      982,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      v11,
      "GetHivePath %u size %u",
      a2,
      FileAttributesW);
LABEL_50:
    sub_1800869B8(v10);
    v8 = v11;
    goto LABEL_51;
  }
  AppKeyW = RegLoadAppKeyW(v10, a3, 0xF003Fu, 0, 0);
  v13 = AppKeyW;
  if ( AppKeyW > 0 )
    v13 = (unsigned __int16)AppKeyW | 0x80070000;
  WinSqmIncrementDWORD(0LL, 11322LL, 1LL);
  if ( (v13 & 0x80000000) != 0 )
  {
    sub_1801528AC(L"StateSpace::LoadHive", v13);
    sub_180152834(*(_QWORD *)(a1 + 24), v13);
    WinSqmSetDWORD(0LL, 11330LL, v13);
    WinSqmSetString(0LL, 11321LL, *(_QWORD *)(a1 + 24));
    if ( v13 + 2147024894 > 1 )
    {
LABEL_48:
      sub_180015C60((int)retaddr, 1075, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp", v13);
      v34 = sub_180018C58(v13, 0x80073DB8);
      v11 = v34;
      if ( v34 < 0 )
        sub_180013598(
          (int)retaddr,
          1075,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          v34);
      goto LABEL_50;
    }
    v48 = 0;
    *(_OWORD *)Str = 0LL;
    v17 = sub_180026850((__int64)Str, (__int64)v10);
    v18 = sub_180019B30(
            (int)retaddr,
            1010,
            (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
            v17,
            "Persist %u path %ws",
            a2,
            v10);
    v19 = Str[1];
    v20 = v18;
    if ( v18 >= 0 )
    {
      v21 = wcsrchr(Str[1], 0x5Cu);
      if ( v21 )
      {
        *v21 = 0;
        if ( GetDiskFreeSpaceExW(v19, &FreeBytesAvailableToCaller, 0LL, 0LL) )
        {
          v20 = 0;
        }
        else
        {
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          LODWORD(v35) = a2;
          v20 = sub_180019B30(
                  (int)retaddr,
                  1022,
                  (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                  LastError,
                  "GetDiskFreeSpaceEx %u path %ws",
                  v35,
                  v19);
        }
      }
      else
      {
        v20 = -2147418113;
        sub_180015C60(
          (int)retaddr,
          1016,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          -2147418113);
      }
    }
    FileAttributesW = GetFileAttributesW(v10);
    v23 = FileAttributesW;
    WindowsDirectoryW = GetWindowsDirectoryW(Buffer, 0x104u);
    v25 = WindowsDirectoryW;
    if ( WindowsDirectoryW - 1 > 0x102 )
    {
      if ( WindowsDirectoryW )
      {
        v26 = -2147024774;
      }
      else
      {
        v26 = GetLastError();
        if ( v26 > 0 )
          v26 = (unsigned __int16)v26 | 0x80070000;
      }
      LODWORD(v35) = a2;
      v27 = sub_180019B30(
              (int)retaddr,
              1039,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              v26,
              "GetWindowsDirectory %u path %ws WinPathLen %u attrib %u",
              v35,
              v10,
              v25,
              v23);
      if ( v27 < 0 )
        goto LABEL_39;
      v23 = FileAttributesW;
    }
    if ( GetDiskFreeSpaceExW(Buffer, &v41, 0LL, 0LL) )
    {
      v27 = 0;
    }
    else
    {
      v28 = GetLastError();
      if ( v28 > 0 )
        v28 = (unsigned __int16)v28 | 0x80070000;
      LODWORD(v36) = v23;
      LODWORD(v35) = a2;
      v27 = sub_180019B30(
              (int)retaddr,
              1046,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              v28,
              "GetDiskFreeSpaceEx %u path %ws windowsPath %ws  attrib %u",
              v35,
              v10,
              Buffer,
              v36);
    }
LABEL_39:
    v29 = -1LL;
    do
      ++v29;
    while ( v10[v29] );
    v31 = sub_180002D58((__int64)v10, v29, (__int64)L"\\packages\\", 0xAu);
    if ( !v31 )
      v31 = (__int64)v10;
    v32 = (_DWORD *)sub_180018474(v30, (void (__cdecl *)())sub_180152530)[1];
    if ( *v32 > 2u && sub_18000AE20((__int64)v32, 0x400000000000LL) )
    {
      QuadPart = v41.QuadPart;
      v44 = FreeBytesAvailableToCaller.QuadPart;
      v45 = FileAttributesW;
      LODWORD(v39) = v27;
      FreeBytesAvailableToCaller.LowPart = v20;
      FileAttributesW = v13;
      v42 = *(_QWORD *)(v42 + 24);
      v41.LowPart = a2;
      v46 = v31;
      sub_180153564(
        v33,
        (int)&dword_1803451AB,
        (__int64)&v42,
        (__int64)&v46,
        (__int64)&v41,
        (__int64)&FileAttributesW,
        (__int64)&v45,
        (__int64)&FreeBytesAvailableToCaller,
        (__int64)&v44,
        (__int64)&v39,
        (__int64)&QuadPart);
    }
    if ( v19 )
      AppXFreeMemory_0(v19);
    goto LABEL_48;
  }
  sub_1800869B8(v10);
  v14 = sub_18001A8E4(&stru_18029C078);
  if ( v14 < 0 )
    sub_180015A00(
      (int)retaddr,
      238,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      v14,
      "LogEvent LOAD_APPHIVE_STOP");
  return 0LL;
}
