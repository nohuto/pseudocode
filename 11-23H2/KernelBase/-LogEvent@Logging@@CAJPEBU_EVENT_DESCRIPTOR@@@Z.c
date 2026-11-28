/*
 * XREFs of ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18001A8E4
 * Callers:
 *     WriteStateContainerValue @ 0x180017350 (WriteStateContainerValue.c)
 *     WriteStateAtomValue @ 0x1800174B0 (WriteStateAtomValue.c)
 *     ReadStateContainerValue @ 0x180018C90 (ReadStateContainerValue.c)
 *     ReadStateAtomValue @ 0x180019200 (ReadStateAtomValue.c)
 *     DeleteStateAtomValue @ 0x18001ACD0 (DeleteStateAtomValue.c)
 *     DeleteStateContainerValue @ 0x18005ED90 (DeleteStateContainerValue.c)
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18006EC10 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     wil::details::lambda_call__lambda_0e34cd0b49c9eca97822eda2c9455279___::_lambda_call__lambda_0e34cd0b49c9eca97822eda2c9455279___ @ 0x180149C5C (wil--details--lambda_call__lambda_0e34cd0b49c9eca97822eda2c9455279___--_lambda_call__lambda_0e34.c)
 *     wil::details::lambda_call__lambda_2660903d1b2373c694f4105c71e9feac___::_lambda_call__lambda_2660903d1b2373c694f4105c71e9feac___ @ 0x180149CAC (wil--details--lambda_call__lambda_2660903d1b2373c694f4105c71e9feac___--_lambda_call__lambda_2660.c)
 *     wil::details::lambda_call__lambda_3995343b1f1e41ca0df3d6dafb730084___::_lambda_call__lambda_3995343b1f1e41ca0df3d6dafb730084___ @ 0x180149CFC (wil--details--lambda_call__lambda_3995343b1f1e41ca0df3d6dafb730084___--_lambda_call__lambda_3995.c)
 *     CommitStateAtom @ 0x18014A430 (CommitStateAtom.c)
 *     wil::details::lambda_call__lambda_95cce3a7b0e889d5959c28744288d7f4___::_lambda_call__lambda_95cce3a7b0e889d5959c28744288d7f4___ @ 0x18014C12C (wil--details--lambda_call__lambda_95cce3a7b0e889d5959c28744288d7f4___--_lambda_call__lambda_95cc.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180015AB8 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?Initialize@Logging@@CAJXZ @ 0x180087EAC (-Initialize@Logging@@CAJXZ.c)
 *     wil::details::lambda_call__lambda_33f5ef01bdce5a03a3245984cfb91e39___::_lambda_call__lambda_33f5ef01bdce5a03a3245984cfb91e39___ @ 0x18014B028 (wil--details--lambda_call__lambda_33f5ef01bdce5a03a3245984cfb91e39___--_lambda_call__lambda_33f5.c)
 */

__int64 __fastcall Logging::LogEvent(PCEVENT_DESCRIPTOR EventDescriptor)
{
  REGHANDLE v2; // rcx
  ULONG v3; // eax
  int v5; // ebx
  int v6; // eax
  const char *v7; // [rsp+28h] [rbp-20h]
  char *v8; // [rsp+30h] [rbp-18h] BYREF
  char v9; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v11; // [rsp+58h] [rbp+10h] BYREF

  RtlAcquireSRWLockShared(&Logging::lock);
  v2 = Logging::eventRegisteredHandle;
  v11 = 1;
  v8 = &v11;
  v9 = 1;
  if ( !Logging::eventRegisteredHandle )
  {
    RtlReleaseSRWLockShared(&Logging::lock);
    v11 = 0;
    v5 = Logging::Initialize();
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x122,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
        (const char *)(unsigned int)v5,
        (unsigned __int64)"Initialize",
        v7);
LABEL_13:
      wil::details::lambda_call__lambda_33f5ef01bdce5a03a3245984cfb91e39___::_lambda_call__lambda_33f5ef01bdce5a03a3245984cfb91e39___(&v8);
      return (unsigned int)v5;
    }
    RtlAcquireSRWLockShared(&Logging::lock);
    v2 = Logging::eventRegisteredHandle;
    v11 = 1;
    if ( !Logging::eventRegisteredHandle )
    {
      v6 = wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x128,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
             (const char *)0x54F,
             (unsigned __int64)"RtlAcquireSRWLockShared",
             v7);
LABEL_12:
      v5 = v6;
      goto LABEL_13;
    }
  }
  if ( EtwEventEnabled(v2, EventDescriptor) )
  {
    v3 = EtwEventWrite(Logging::eventRegisteredHandle, EventDescriptor, 0, 0LL);
    if ( v3 )
    {
      v6 = wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x12E,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
             (const char *)v3,
             (unsigned __int64)"EtwEventWrite",
             v7);
      goto LABEL_12;
    }
  }
  if ( v11 )
    RtlReleaseSRWLockShared(&Logging::lock);
  return 0LL;
}
