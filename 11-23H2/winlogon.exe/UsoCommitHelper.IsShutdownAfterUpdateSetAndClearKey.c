/*
 * XREFs of ?IsShutdownAfterUpdateSetAndClearKey@UsoCommitHelper@@SAJPEAHPEAW4tagShutdownScenarios@@@Z
 * Callers:
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?GetRegValueOrDefault@@YAJPEBG0KPEAK@Z
 *     ?RemoveCommitStatusKey@UsoCommitHelper@@CAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall UsoCommitHelper::IsShutdownAfterUpdateSetAndClearKey(
        int *a1,
        enum tagShutdownScenarios *a2,
        DWORD a3)
{
  int v3; // esi
  int RegValueOrDefault; // ebx
  DWORD v7; // r8d
  DWORD v8; // r8d
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  unsigned int lpData; // [rsp+68h] [rbp+38h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+70h] [rbp+40h] BYREF
  _FILETIME Data; // [rsp+78h] [rbp+48h] BYREF

  v3 = 0;
  *(_DWORD *)a2 = 0;
  SystemTimeAsFileTime.dwLowDateTime = 0;
  RegValueOrDefault = GetRegValueOrDefault(
                        L"SOFTWARE\\Microsoft\\WindowsUpdate\\CommitStatus",
                        L"NoCommit",
                        a3,
                        (unsigned int *)&SystemTimeAsFileTime);
  if ( RegValueOrDefault < 0 )
  {
    v10 = 111LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"onecore\\enduser\\windowsupdate\\muse\\orchestrator\\api\\usocommithelperlib\\usocommithelper.cpp",
      (const char *)(unsigned int)RegValueOrDefault);
    return (unsigned int)RegValueOrDefault;
  }
  lpData = 0;
  RegValueOrDefault = GetRegValueOrDefault(
                        L"SOFTWARE\\Microsoft\\WindowsUpdate\\CommitStatus",
                        L"UpdateAndShutdown",
                        v7,
                        &lpData);
  if ( RegValueOrDefault < 0 )
  {
    v10 = 114LL;
    goto LABEL_14;
  }
  RegValueOrDefault = UsoCommitHelper::RemoveCommitStatusKey();
  if ( RegValueOrDefault < 0 )
  {
    v10 = 117LL;
    goto LABEL_14;
  }
  if ( lpData == 1 )
  {
    *(_DWORD *)a2 = 1;
    v3 = 1;
  }
  if ( SystemTimeAsFileTime.dwLowDateTime == 1 )
  {
    *(_DWORD *)a2 = 2;
  }
  lpData = 0;
  if ( (int)GetRegValueOrDefault(
              L"SOFTWARE\\Microsoft\\WindowsUpdate\\UX\\RebootDowntime",
              L"FirstLogonAfterUpdateFlag",
              v8,
              &lpData) >= 0 )
  {
    if ( lpData )
    {
      SystemTimeAsFileTime = 0LL;
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      Data = SystemTimeAsFileTime;
      RegSetKeyValueW(
        HKEY_LOCAL_MACHINE,
        L"SOFTWARE\\Microsoft\\WindowsUpdate\\UX\\RebootDowntime",
        L"EndTime",
        0xBu,
        &Data,
        8u);
      lpData = 0;
      RegSetKeyValueW(
        HKEY_LOCAL_MACHINE,
        L"SOFTWARE\\Microsoft\\WindowsUpdate\\UX\\RebootDowntime",
        L"FirstLogonAfterUpdateFlag",
        4u,
        &lpData,
        4u);
    }
  }
  *a1 = v3;
  return 0LL;
}
