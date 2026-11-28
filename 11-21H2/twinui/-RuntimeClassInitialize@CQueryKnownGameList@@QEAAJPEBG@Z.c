/*
 * XREFs of ?RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z @ 0x18005F980
 * Callers:
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z @ 0x18005E724 (-UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z.c)
 *     ??$MakeAndInitialize@VCQueryKnownGameList@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCQueryKnownGameList@@AEAPEBG@Z @ 0x18008AAC4 (--$MakeAndInitialize@VCQueryKnownGameList@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCQueryKno.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ValidateKGL@CQueryKnownGameList@@AEAAJK@Z @ 0x18005E1A0 (-ValidateKGL@CQueryKnownGameList@@AEAAJK@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18005FD64 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AABA0 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011BA40 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CQueryKnownGameList::RuntimeClassInitialize(CQueryKnownGameList *this, const unsigned __int16 *a2)
{
  __int64 v4; // rcx
  const unsigned __int16 *v5; // rax
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rax
  _WORD *v8; // rsi
  _WORD *v9; // rcx
  unsigned __int64 v10; // rdx
  char *v11; // rdi
  __int16 v12; // ax
  HANDLE FileW; // rdi
  char *v14; // rsi
  wil::details *v15; // rcx
  const char *v17; // r9
  const char *v18; // r9
  int v19; // eax
  const char *v20; // r9
  const char *v21; // r9
  const char *v22; // r9
  const char *v23; // r9
  void *v24; // rbx
  void *v25; // rdx
  const char *v26; // r9
  unsigned int v27; // eax
  int v28; // eax
  unsigned int v29; // ebx
  unsigned int v30; // esi
  __int64 v31; // rdx
  DWORD LastError; // ebx
  DWORD NumberOfBytesRead; // [rsp+40h] [rbp-68h] BYREF
  _BY_HANDLE_FILE_INFORMATION FileInformation; // [rsp+48h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  if ( !a2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE1,
      (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  v4 = 0x7FFFFFFFLL;
  v5 = a2;
  while ( *v5 )
  {
    ++v5;
    if ( !--v4 )
    {
      v30 = -2147024809;
      v31 = 227LL;
      goto LABEL_80;
    }
  }
  v6 = 0x7FFFFFFF - v4 + 1;
  v7 = 2 * v6;
  if ( !is_mul_ok(v6, 2uLL) )
    v7 = -1LL;
  v8 = operator new[](v7, (const struct std::nothrow_t *)&std::nothrow);
  v9 = (_WORD *)*((_QWORD *)this + 2);
  if ( v8 != v9 )
  {
    operator delete[](v9);
    *((_QWORD *)this + 2) = v8;
    v9 = v8;
  }
  if ( !v9 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE6,
      (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  if ( v6 - 1 > 0x7FFFFFFE )
  {
    v30 = -2147024809;
    if ( v6 )
      *v9 = 0;
LABEL_79:
    v31 = 232LL;
    goto LABEL_80;
  }
  v30 = 0;
  v10 = 2147483646 - v6;
  v11 = (char *)((char *)a2 - (char *)v9);
  while ( v10 + v6 )
  {
    v12 = *(_WORD *)((char *)v9 + (_QWORD)v11);
    if ( !v12 )
    {
      if ( v6 )
        break;
LABEL_54:
      --v9;
      v30 = -2147024774;
      break;
    }
    *v9++ = v12;
    if ( !--v6 )
      goto LABEL_54;
  }
  *v9 = 0;
  if ( (v30 & 0x80000000) != 0 )
    goto LABEL_79;
  FileW = CreateFileW(*((LPCWSTR *)this + 2), 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  v14 = (char *)*((_QWORD *)this + 3);
  v15 = (wil::details *)(v14 - 1);
  if ( (unsigned __int64)(v14 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    LastError = GetLastError();
    CloseHandle(v14);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 3) = FileW;
  if ( FileW == (HANDLE)-1LL )
    return wil::details::GetLastErrorFailHr(v15);
  if ( !GetFileInformationByHandle(FileW, &FileInformation) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xEE,
             (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
             v17);
  if ( FileInformation.nFileSizeHigh )
  {
    v30 = -2147024809;
    v31 = 241LL;
    goto LABEL_80;
  }
  if ( !ReadFile(*((HANDLE *)this + 3), (char *)this + 32, 0x18u, &NumberOfBytesRead, 0LL) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xF3,
             (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
             v18);
  if ( NumberOfBytesRead != 24 )
  {
    v30 = -2147024809;
    v31 = 244LL;
    goto LABEL_80;
  }
  v19 = *((_DWORD *)this + 9);
  if ( !v19 )
  {
    v30 = -2147024809;
    v31 = 248LL;
    goto LABEL_80;
  }
  if ( v19 == 1 )
  {
    if ( *((_DWORD *)this + 8) == 24 )
      goto LABEL_40;
    v30 = -2147024809;
    v31 = 251LL;
LABEL_80:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v31,
      (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v30);
    return v30;
  }
  if ( !ReadFile(*((HANDLE *)this + 3), (char *)this + 56, 8u, &NumberOfBytesRead, 0LL) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x101,
             (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
             v20);
  if ( NumberOfBytesRead != 8 )
  {
    v30 = -2147024809;
    v31 = 258LL;
    goto LABEL_80;
  }
  if ( *((_DWORD *)this + 9) < 3u )
    goto LABEL_40;
  if ( !ReadFile(*((HANDLE *)this + 3), (char *)this + 64, 0x298u, &NumberOfBytesRead, 0LL) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x106,
             (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
             v21);
  if ( NumberOfBytesRead != 664 )
  {
    v30 = -2147024809;
    v31 = 263LL;
    goto LABEL_80;
  }
  if ( *((_DWORD *)this + 9) < 4u )
    goto LABEL_40;
  if ( !ReadFile(*((HANDLE *)this + 3), (char *)this + 728, 8u, &NumberOfBytesRead, 0LL) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x10B,
             (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
             v22);
  if ( NumberOfBytesRead != 8 )
  {
    v30 = -2147024809;
    v31 = 268LL;
    goto LABEL_80;
  }
  if ( *((_DWORD *)this + 9) >= 5u )
  {
    if ( !ReadFile(*((HANDLE *)this + 3), (char *)this + 736, 4u, &NumberOfBytesRead, 0LL) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x110,
               (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
               v23);
    if ( NumberOfBytesRead != 4 )
    {
      v30 = -2147024809;
      v31 = 273LL;
      goto LABEL_80;
    }
  }
LABEL_40:
  if ( *((_DWORD *)this + 12) >= FileInformation.nFileSizeLow )
  {
    v30 = -2147024809;
    v31 = 279LL;
    goto LABEL_80;
  }
  if ( !*((_DWORD *)this + 13) )
  {
    v30 = -2147024809;
    v31 = 280LL;
    goto LABEL_80;
  }
  if ( SetFilePointer(*((HANDLE *)this + 3), *((_DWORD *)this + 11), 0LL, 0) == -1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11B,
      (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  v24 = operator new[](*((unsigned int *)this + 12), (const struct std::nothrow_t *)&std::nothrow);
  v25 = (void *)*((_QWORD *)this + 93);
  if ( v24 != v25 )
  {
    operator delete[](*((void **)this + 93));
    *((_QWORD *)this + 93) = v24;
    v25 = v24;
  }
  if ( !v25 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11E,
      (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  if ( !ReadFile(*((HANDLE *)this + 3), v25, *((_DWORD *)this + 12), &NumberOfBytesRead, 0LL) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x121,
             (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
             v26);
  v27 = *((_DWORD *)this + 12);
  if ( NumberOfBytesRead != v27 )
  {
    v30 = -2147024809;
    v31 = 290LL;
    goto LABEL_80;
  }
  *((_DWORD *)this + 200) = v27 / *((_DWORD *)this + 13);
  v28 = CQueryKnownGameList::ValidateKGL(this, FileInformation.nFileSizeLow);
  v29 = v28;
  v30 = -2147024809;
  if ( v28 == -2147024809 )
    return v30;
  if ( v28 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x128,
    (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    (const char *)(unsigned int)v28);
  return v29;
}
