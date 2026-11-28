/*
 * XREFs of ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x1800A4C24
 * Callers:
 *     ?LogWriteSettingInAtomStart@Logging@@SAJXZ @ 0x1800A4938 (-LogWriteSettingInAtomStart@Logging@@SAJXZ.c)
 *     ?LogDeleteSettingInAtomStop@Logging@@SAJXZ @ 0x1800A49E8 (-LogDeleteSettingInAtomStop@Logging@@SAJXZ.c)
 *     ?LogDeleteSettingInAtomStart@Logging@@SAJXZ @ 0x1800A4A38 (-LogDeleteSettingInAtomStart@Logging@@SAJXZ.c)
 *     ?LogWriteSettingStop@Logging@@SAJXZ @ 0x1800A4A88 (-LogWriteSettingStop@Logging@@SAJXZ.c)
 *     ?LogReadSettingStart@Logging@@SAJXZ @ 0x1800A4BD4 (-LogReadSettingStart@Logging@@SAJXZ.c)
 *     ?LogLoadAppHiveStart@Logging@@SAJXZ @ 0x1800A64C8 (-LogLoadAppHiveStart@Logging@@SAJXZ.c)
 *     ?LogWriteSettingStart@Logging@@SAJXZ @ 0x1800AED04 (-LogWriteSettingStart@Logging@@SAJXZ.c)
 *     DeleteStateContainerValue @ 0x180118BB0 (DeleteStateContainerValue.c)
 *     ReadStateAtomValue @ 0x180119CF0 (ReadStateAtomValue.c)
 *     wil::details::lambda_call__lambda_3fea1148b4a7b592c77e118a68c6b5f5___::_lambda_call__lambda_3fea1148b4a7b592c77e118a68c6b5f5___ @ 0x18013C7F4 (wil--details--lambda_call__lambda_3fea1148b4a7b592c77e118a68c6b5f5___--_lambda_call__lambda_3fea.c)
 *     wil::details::lambda_call__lambda_f87a3ea7458f3f252b1abcfd1f69d654___::_lambda_call__lambda_f87a3ea7458f3f252b1abcfd1f69d654___ @ 0x18013C844 (wil--details--lambda_call__lambda_f87a3ea7458f3f252b1abcfd1f69d654___--_lambda_call__lambda_f87a.c)
 *     CommitStateAtom @ 0x18013EE60 (CommitStateAtom.c)
 *     wil::details::lambda_call__lambda_7fe577f9b04e2cee25f82b8e2ce634de___::_lambda_call__lambda_7fe577f9b04e2cee25f82b8e2ce634de___ @ 0x180140A64 (wil--details--lambda_call__lambda_7fe577f9b04e2cee25f82b8e2ce634de___--_lambda_call__lambda_7fe5.c)
 * Callees:
 *     ?Initialize@Logging@@CAJXZ @ 0x1800A4D84 (-Initialize@Logging@@CAJXZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x1800A4E18 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??0_lambda_7ebd78b2285e536b77fc09a556478e61_@@QEAA@AEAPEBG@Z @ 0x18013C754 (--0_lambda_7ebd78b2285e536b77fc09a556478e61_@@QEAA@AEAPEBG@Z.c)
 *     wil::scope_exit__lambda_e0ccc17917d98314fb102647f2e479e5___ @ 0x18013FA54 (wil--scope_exit__lambda_e0ccc17917d98314fb102647f2e479e5___.c)
 *     wil::details::lambda_call__lambda_e0ccc17917d98314fb102647f2e479e5___::_lambda_call__lambda_e0ccc17917d98314fb102647f2e479e5___ @ 0x18013FAAC (wil--details--lambda_call__lambda_e0ccc17917d98314fb102647f2e479e5___--_lambda_call__lambda_e0cc.c)
 */

__int64 __fastcall Logging::LogEvent(PCEVENT_DESCRIPTOR EventDescriptor)
{
  _lambda_7ebd78b2285e536b77fc09a556478e61_ *v2; // rax
  REGHANDLE v3; // rcx
  ULONG v4; // eax
  int v5; // ebx
  int v7; // eax
  const char *v8; // [rsp+28h] [rbp-20h]
  _BYTE v9[24]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned __int16 *v11; // [rsp+58h] [rbp+10h] BYREF
  char v12; // [rsp+60h] [rbp+18h] BYREF

  RtlAcquireSRWLockShared(&Logging::lock);
  LOBYTE(v11) = 1;
  v2 = _lambda_7ebd78b2285e536b77fc09a556478e61_::_lambda_7ebd78b2285e536b77fc09a556478e61_(
         (_lambda_7ebd78b2285e536b77fc09a556478e61_ *)&v12,
         (const unsigned __int16 **)&v11);
  wil::scope_exit__lambda_e0ccc17917d98314fb102647f2e479e5___(v9, v2);
  v3 = Logging::eventRegisteredHandle;
  if ( !Logging::eventRegisteredHandle )
  {
    RtlReleaseSRWLockShared(&Logging::lock);
    LOBYTE(v11) = 0;
    v5 = Logging::Initialize();
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x123,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
        (const char *)(unsigned int)v5,
        (int)"Initialize",
        v8);
      goto LABEL_5;
    }
    RtlAcquireSRWLockShared(&Logging::lock);
    v3 = Logging::eventRegisteredHandle;
    LOBYTE(v11) = 1;
    if ( !Logging::eventRegisteredHandle )
    {
      v7 = wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x129,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
             (const char *)0x54F,
             (unsigned int)"RtlAcquireSRWLockShared",
             v8);
LABEL_9:
      v5 = v7;
      goto LABEL_5;
    }
  }
  if ( EtwEventEnabled(v3, EventDescriptor) )
  {
    v4 = EtwEventWrite(Logging::eventRegisteredHandle, EventDescriptor, 0, 0LL);
    if ( v4 )
    {
      v7 = wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x12F,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
             (const char *)v4,
             (unsigned int)"EtwEventWrite",
             v8);
      goto LABEL_9;
    }
  }
  v5 = 0;
LABEL_5:
  wil::details::lambda_call__lambda_e0ccc17917d98314fb102647f2e479e5___::_lambda_call__lambda_e0ccc17917d98314fb102647f2e479e5___(v9);
  return (unsigned int)v5;
}
