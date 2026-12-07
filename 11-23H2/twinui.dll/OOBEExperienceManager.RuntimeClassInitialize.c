/*
 * XREFs of ?RuntimeClassInitialize@OOBEExperienceManager@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VOOBEExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CloseHandle@details@wil@@YAXPEAX@Z
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 *     ?Initialize@FullscreenCXHExperienceManagerBase@@QEAAJAEBU_GUID@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall OOBEExperienceManager::RuntimeClassInitialize(OOBEExperienceManager *this)
{
  __int64 v2; // rdx
  wil::details *v3; // rcx
  HANDLE Event; // rbp
  __int64 v5; // r8
  const char *v6; // r9
  wil::details *v7; // rsi
  signed int LastErrorFailHr; // eax
  int v9; // eax
  unsigned int v10; // ebx
  DWORD LastError; // ebx
  void *v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    v7 = (wil::details *)*((_QWORD *)this + 40);
    if ( v7 )
    {
      LastError = GetLastError();
      wil::details::CloseHandle(v7, v13);
      SetLastError(LastError);
    }
    *((_QWORD *)this + 40) = Event;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v3, v2, v5, v6);
    if ( LastErrorFailHr < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        67LL,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        (const char *)(unsigned int)LastErrorFailHr);
    }
  }
  v9 = FullscreenCXHExperienceManagerBase::Initialize(
         (HSTRING *)this + 1,
         &stru_180495DC0,
         L"Windows.Internal.ShellExperience.OOBE");
  v10 = v9;
  if ( v9 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    69LL,
    (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
