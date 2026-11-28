/*
 * XREFs of ?IsShutdownAfterUpdateSetAndClearKey@UsoCommitHelper@@SAJPEAHPEAW4tagShutdownScenarios@@@Z @ 0x14000AE38
 * Callers:
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000CDB0 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?RemoveCommitStatusKey@UsoCommitHelper@@CAJXZ @ 0x14000ADD0 (-RemoveCommitStatusKey@UsoCommitHelper@@CAJXZ.c)
 *     ?GetRegValueOrDefault@@YAJPEBG0KPEAK@Z @ 0x14000AF10 (-GetRegValueOrDefault@@YAJPEBG0KPEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140032BB8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall UsoCommitHelper::IsShutdownAfterUpdateSetAndClearKey(
        int *a1,
        enum tagShutdownScenarios *a2,
        unsigned int a3)
{
  int v3; // esi
  int RegValueOrDefault; // ebx
  unsigned int v7; // r8d
  unsigned int v8; // r8d
  __int64 v10; // rdx
  int lpData; // [rsp+20h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  unsigned int v13; // [rsp+68h] [rbp+38h] BYREF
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
      (void *)v10,
      (unsigned int)"onecore\\enduser\\windowsupdate\\muse\\orchestrator\\api\\usocommithelperlib\\usocommithelper.cpp",
      (const char *)(unsigned int)RegValueOrDefault,
      lpData);
    return (unsigned int)RegValueOrDefault;
  }
  v13 = 0;
  RegValueOrDefault = GetRegValueOrDefault(
                        L"SOFTWARE\\Microsoft\\WindowsUpdate\\CommitStatus",
                        L"UpdateAndShutdown",
                        v7,
                        &v13);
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
  if ( v13 == 1 )
  {
    *(_DWORD *)a2 = 1;
    v3 = 1;
  }
  if ( SystemTimeAsFileTime.dwLowDateTime == 1 )
    *(_DWORD *)a2 = 2;
  v13 = 0;
  if ( (int)GetRegValueOrDefault(
              L"SOFTWARE\\Microsoft\\WindowsUpdate\\UX\\RebootDowntime",
              L"FirstLogonAfterUpdateFlag",
              v8,
              &v13) >= 0 )
  {
    if ( v13 )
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
      v13 = 0;
      RegSetKeyValueW(
        HKEY_LOCAL_MACHINE,
        L"SOFTWARE\\Microsoft\\WindowsUpdate\\UX\\RebootDowntime",
        L"FirstLogonAfterUpdateFlag",
        4u,
        &v13,
        4u);
    }
  }
  *a1 = v3;
  return 0LL;
}
