/*
 * XREFs of ?GetAppID@RecentAppsCache@Discover@PenWorkspace@@AEAAJKPEAPEAG@Z
 * Callers:
 *     ?TrackProcess@RecentAppsCache@Discover@PenWorkspace@@AEAAJKAEBU_FILETIME@@@Z
 * Callees:
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z
 *     _guard_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PenWorkspace::Discover::RecentAppsCache::GetAppID(
        PenWorkspace::Discover::RecentAppsCache *this,
        DWORD a2,
        unsigned int **a3)
{
  wil::details *v6; // rcx
  char *v7; // rbx
  unsigned __int16 **v8; // r8
  signed int LastErrorFailHr; // edi

  v7 = (char *)OpenProcess(0x410u, 0, a2);
  if ( ((unsigned __int64)(v7 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    if ( (int)CallerIdentity::GetProcessAppId(v7, a3, v8) >= 0
      || (LastErrorFailHr = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int **, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 23) + 48LL))(
                              *((_QWORD *)this + 23),
                              a2,
                              a3,
                              0LL,
                              0LL,
                              0LL),
          LastErrorFailHr >= 0) )
    {
      LastErrorFailHr = 0;
    }
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v6);
  }
  if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v7);
  }
  return (unsigned int)LastErrorFailHr;
}
