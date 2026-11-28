/*
 * XREFs of ?RuntimeClassInitialize@OOBEExperienceManager@@QEAAJXZ @ 0x18005484C
 * Callers:
 *     ??$MakeAndInitialize@VOOBEExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800546F0 (--$MakeAndInitialize@VOOBEExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 * Callees:
 *     ?Initialize@FullscreenCXHExperienceManagerBase@@QEAAJAEBU_GUID@@PEBG@Z @ 0x180037C20 (-Initialize@FullscreenCXHExperienceManagerBase@@QEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180085EF0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18014787C (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 */

__int64 __fastcall OOBEExperienceManager::RuntimeClassInitialize(OOBEExperienceManager *this)
{
  wil::details *v2; // rcx
  HANDLE Event; // rbp
  wil::details *v4; // rsi
  int LastErrorFailHr; // eax
  int v6; // eax
  unsigned int v7; // ebx
  DWORD LastError; // ebx
  void *v10; // rdx
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    v4 = (wil::details *)*((_QWORD *)this + 40);
    if ( v4 )
    {
      LastError = GetLastError();
      wil::details::CloseHandle(v4, v10);
      SetLastError(LastError);
    }
    *((_QWORD *)this + 40) = Event;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v2);
    if ( LastErrorFailHr < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x43,
        (unsigned int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        (const char *)(unsigned int)LastErrorFailHr,
        v11);
  }
  v6 = FullscreenCXHExperienceManagerBase::Initialize(
         (OOBEExperienceManager *)((char *)this + 8),
         &stru_180496DB0,
         L"Windows.Internal.ShellExperience.OOBE");
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x45,
    (unsigned int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
    (const char *)(unsigned int)v6,
    v11);
  return v7;
}
