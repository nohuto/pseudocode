/*
 * XREFs of ?UnensureClassicWindow@CClassicWindowManager@@UEAAJPEAUHWND__@@W4CLASSIC_WINDOW_ENSURE_REASONS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$UnensureClassicWindow@IAEAW4CLASSIC_WINDOW_ENSURE_REASONS@@@CAppManagerTelemetry@@SAX$$QEAIAEAW4CLASSIC_WINDOW_ENSURE_REASONS@@@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_HandleDestructionOrHide@CClassicWindowManager@@AEAA_NPEAUHWND__@@W4HandleDestructionOrHideOptions@1@W4CLASSIC_WINDOW_ENSURE_REASONS@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CClassicWindowManager::UnensureClassicWindow(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        const char *a4)
{
  RTL_SRWLOCK *v8; // rbx
  unsigned int v9; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v12; // [rsp+50h] [rbp+18h] BYREF
  PSRWLOCK v13; // [rsp+58h] [rbp+20h] BYREF

  v12 = a3;
  if ( !a3 || ((a3 - 1LL) & a3) != 0 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      2229LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\classicwndmgr.cpp",
      a4);
  }
  LODWORD(v13) = a2;
  CAppManagerTelemetry::UnensureClassicWindow<unsigned int,enum CLASSIC_WINDOW_ENSURE_REASONS &>(
    (int *)&v13,
    (int *)&v12);
  v8 = CApplicationManagerUtility::g_pIAMGlobals;
  v13 = CApplicationManagerUtility::g_pIAMGlobals;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( (unsigned __int8)CClassicWindowManager::_HandleDestructionOrHide((CClassicWindowManager *)(a1 - 88), a2, 2LL, a3) )
  {
    v9 = 0;
  }
  else
  {
    v9 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2235LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\classicwndmgr.cpp",
      (const char *)0x80004005LL);
  }
  if ( v8 )
  {
    ReleaseSRWLockExclusive(v8);
  }
  return v9;
}
