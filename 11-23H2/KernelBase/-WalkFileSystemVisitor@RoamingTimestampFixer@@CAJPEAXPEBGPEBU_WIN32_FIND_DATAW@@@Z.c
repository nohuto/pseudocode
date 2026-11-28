/*
 * XREFs of ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x18014DCA0
 * Callers:
 *     <none>
 * Callees:
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     CreateFileW @ 0x180029F60 (CreateFileW.c)
 *     SetFileTime @ 0x1800809B0 (SetFileTime.c)
 *     ??1AutoHandle@Common@@QEAA@XZ @ 0x1800B6CEC (--1AutoHandle@Common@@QEAA@XZ.c)
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x18014A3A8 (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 *     ?IsInRange@StateFileTime@@SA_NAEBU_FILETIME@@00@Z @ 0x18014D9EC (-IsInRange@StateFileTime@@SA_NAEBU_FILETIME@@00@Z.c)
 */

__int64 __fastcall RoamingTimestampFixer::WalkFileSystemVisitor(
        const FILETIME *a1,
        const unsigned __int16 *a2,
        const struct _WIN32_FIND_DATAW *a3)
{
  char *FileW; // rax
  char *v6; // rbx
  unsigned int LastErrorMsg; // ebx
  unsigned int v9; // edi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char *v11; // [rsp+50h] [rbp+8h] BYREF

  if ( (a3->dwFileAttributes & 0x10) != 0 || !StateFileTime::IsInRange(a1, a1 + 1, &a3->ftLastWriteTime) )
    return 0LL;
  FileW = (char *)CreateFileW(a2, 0x100u, 3u, 0LL, 3u, 0x80u, 0LL);
  v11 = FileW;
  v6 = FileW;
  if ( FileW == (char *)-1LL )
  {
    LastErrorMsg = wil::details::in1diag3::Return_GetLastErrorMsg(
                     retaddr,
                     (void *)0x2B,
                     (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
                     "CreateFileW %ws",
                     (const char *)a2);
    Common::AutoHandle::~AutoHandle((void **)&v11);
    return LastErrorMsg;
  }
  if ( SetFileTime(FileW, 0LL, 0LL, a1 + 2) )
  {
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    return 0LL;
  }
  v9 = wil::details::in1diag3::Return_GetLastErrorMsg(
         retaddr,
         (void *)0x2D,
         (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
         "SetFileTime %ws",
         (const char *)a2);
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v6);
  return v9;
}
