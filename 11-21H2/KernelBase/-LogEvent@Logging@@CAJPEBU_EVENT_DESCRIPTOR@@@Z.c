/*
 * XREFs of ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18000DFF8
 * Callers:
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180009D80 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     DeleteStateAtomValue @ 0x18000B7C0 (DeleteStateAtomValue.c)
 *     WriteStateContainerValue @ 0x18000C0A0 (WriteStateContainerValue.c)
 *     WriteStateAtomValue @ 0x18000C200 (WriteStateAtomValue.c)
 *     ReadStateAtomValue @ 0x18000DCC0 (ReadStateAtomValue.c)
 *     ReadStateContainerValue @ 0x18000DF40 (ReadStateContainerValue.c)
 *     DeleteStateContainerValue @ 0x18006B6A0 (DeleteStateContainerValue.c)
 *     CommitStateAtom @ 0x180118AC0 (CommitStateAtom.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180013DDC (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?Initialize@Logging@@CAJXZ @ 0x180083CD0 (-Initialize@Logging@@CAJXZ.c)
 */

__int64 __fastcall Logging::LogEvent(PCEVENT_DESCRIPTOR EventDescriptor)
{
  REGHANDLE v2; // rcx
  ULONG v3; // eax
  unsigned int v4; // ebx
  char v6; // di
  unsigned int v7; // eax
  const char *v8; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  RtlAcquireSRWLockShared(&Logging::lock);
  v2 = Logging::eventRegisteredHandle;
  if ( !Logging::eventRegisteredHandle )
  {
    RtlReleaseSRWLockShared(&Logging::lock);
    v6 = 0;
    v4 = Logging::Initialize();
    if ( (v4 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x122,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
        (const char *)v4,
        (int)"Initialize",
        v8);
      goto LABEL_10;
    }
    RtlAcquireSRWLockShared(&Logging::lock);
    v2 = Logging::eventRegisteredHandle;
    v6 = 1;
    if ( !Logging::eventRegisteredHandle )
    {
      v7 = wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x128,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
             (const char *)0x54F,
             (unsigned int)"RtlAcquireSRWLockShared",
             v8);
LABEL_14:
      v4 = v7;
LABEL_10:
      if ( !v6 )
        return v4;
      goto LABEL_5;
    }
  }
  if ( EtwEventEnabled(v2, EventDescriptor) )
  {
    v3 = EtwEventWrite(Logging::eventRegisteredHandle, EventDescriptor, 0, 0LL);
    if ( v3 )
    {
      v7 = wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x12E,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
             (const char *)v3,
             (unsigned int)"EtwEventWrite",
             v8);
      v6 = 1;
      goto LABEL_14;
    }
  }
  v4 = 0;
LABEL_5:
  RtlReleaseSRWLockShared(&Logging::lock);
  return v4;
}
