/*
 * XREFs of ?IsShutdownAfterUpdateSetAndClearKey@UsoCommitHelper@@SAJPEAHPEAW4tagShutdownScenarios@@@Z @ 0x1400355A8
 * Callers:
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400243E0 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140031F70 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveCommitStatusKey@UsoCommitHelper@@CAJXZ @ 0x140035544 (-RemoveCommitStatusKey@UsoCommitHelper@@CAJXZ.c)
 *     ?GetRegValue@UsoCommitHelper@@CAJPEBG0PEAK@Z @ 0x140035674 (-GetRegValue@UsoCommitHelper@@CAJPEBG0PEAK@Z.c)
 */

__int64 __fastcall UsoCommitHelper::IsShutdownAfterUpdateSetAndClearKey(int *a1, enum tagShutdownScenarios *a2)
{
  int v2; // esi
  int RegValue; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  unsigned int lpData; // [rsp+68h] [rbp+38h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+70h] [rbp+40h] BYREF
  _FILETIME Data; // [rsp+78h] [rbp+48h] BYREF

  v2 = 0;
  *(_DWORD *)a2 = 0;
  SystemTimeAsFileTime.dwLowDateTime = 0;
  RegValue = UsoCommitHelper::GetRegValue(
               L"SOFTWARE\\Microsoft\\WindowsUpdate\\CommitStatus",
               L"NoCommit",
               (unsigned int *)&SystemTimeAsFileTime);
  if ( RegValue < 0 )
  {
    v7 = 108LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecore\\enduser\\windowsupdate\\muse\\orchestrator\\api\\usocommithelperlib\\usocommithelper.cpp",
      (const char *)(unsigned int)RegValue);
    return (unsigned int)RegValue;
  }
  lpData = 0;
  RegValue = UsoCommitHelper::GetRegValue(
               L"SOFTWARE\\Microsoft\\WindowsUpdate\\CommitStatus",
               L"UpdateAndShutdown",
               &lpData);
  if ( RegValue < 0 )
  {
    v7 = 111LL;
    goto LABEL_14;
  }
  RegValue = UsoCommitHelper::RemoveCommitStatusKey();
  if ( RegValue < 0 )
  {
    v7 = 114LL;
    goto LABEL_14;
  }
  if ( lpData == 1 )
  {
    *(_DWORD *)a2 = 1;
    v2 = 1;
  }
  if ( SystemTimeAsFileTime.dwLowDateTime == 1 )
    *(_DWORD *)a2 = 2;
  lpData = 0;
  if ( (int)UsoCommitHelper::GetRegValue(
              L"SOFTWARE\\Microsoft\\WindowsUpdate\\UX\\RebootDowntime",
              L"FirstLogonAfterUpdateFlag",
              &lpData) >= 0
    && lpData == 1 )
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
  *a1 = v2;
  return 0LL;
}
