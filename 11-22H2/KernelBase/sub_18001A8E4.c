/*
 * XREFs of sub_18001A8E4 @ 0x18001A8E4
 * Callers:
 *     WriteStateContainerValue @ 0x180017350 (WriteStateContainerValue.c)
 *     WriteStateAtomValue @ 0x1800174B0 (WriteStateAtomValue.c)
 *     ReadStateContainerValue @ 0x180018C90 (ReadStateContainerValue.c)
 *     ReadStateAtomValue @ 0x180019200 (ReadStateAtomValue.c)
 *     DeleteStateAtomValue @ 0x18001ACD0 (DeleteStateAtomValue.c)
 *     DeleteStateContainerValue @ 0x18005EEA0 (DeleteStateContainerValue.c)
 *     sub_18006ED20 @ 0x18006ED20 (sub_18006ED20.c)
 *     sub_180151314 @ 0x180151314 (sub_180151314.c)
 *     sub_180151364 @ 0x180151364 (sub_180151364.c)
 *     sub_1801513B4 @ 0x1801513B4 (sub_1801513B4.c)
 *     CommitStateAtom @ 0x180151AF0 (CommitStateAtom.c)
 *     sub_1801537EC @ 0x1801537EC (sub_1801537EC.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015AB8 @ 0x180015AB8 (sub_180015AB8.c)
 *     sub_180087FBC @ 0x180087FBC (sub_180087FBC.c)
 *     sub_1801526E8 @ 0x1801526E8 (sub_1801526E8.c)
 */

__int64 __fastcall sub_18001A8E4(PCEVENT_DESCRIPTOR EventDescriptor)
{
  REGHANDLE v2; // rcx
  ULONG v3; // eax
  int v5; // ebx
  int v6; // eax
  char *v7; // [rsp+30h] [rbp-18h] BYREF
  char v8; // [rsp+38h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  char v10; // [rsp+58h] [rbp+10h] BYREF

  RtlAcquireSRWLockShared(&stru_180383CD0);
  v2 = qword_180383708;
  v10 = 1;
  v7 = &v10;
  v8 = 1;
  if ( !qword_180383708 )
  {
    RtlReleaseSRWLockShared(&stru_180383CD0);
    v10 = 0;
    v5 = sub_180087FBC();
    if ( v5 < 0 )
    {
      sub_180015A00(
        (int)retaddr,
        290,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
        v5,
        "Initialize");
LABEL_13:
      sub_1801526E8(&v7);
      return (unsigned int)v5;
    }
    RtlAcquireSRWLockShared(&stru_180383CD0);
    v2 = qword_180383708;
    v10 = 1;
    if ( !qword_180383708 )
    {
      v6 = sub_180015AB8(
             (int)retaddr,
             296,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
             1359,
             "RtlAcquireSRWLockShared");
LABEL_12:
      v5 = v6;
      goto LABEL_13;
    }
  }
  if ( EtwEventEnabled(v2, EventDescriptor) )
  {
    v3 = EtwEventWrite(qword_180383708, EventDescriptor, 0, 0LL);
    if ( v3 )
    {
      v6 = sub_180015AB8(
             (int)retaddr,
             302,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
             v3,
             "EtwEventWrite");
      goto LABEL_12;
    }
  }
  if ( v10 )
    RtlReleaseSRWLockShared(&stru_180383CD0);
  return 0LL;
}
