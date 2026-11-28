/*
 * XREFs of _lambda_e1223ddafb89013a0364618988eda786_::operator() @ 0x18014D158
 * Callers:
 *     _lambda_f455da6d52b9b150c14c54fc80aa92fa_::operator() @ 0x18014D268 (_lambda_f455da6d52b9b150c14c54fc80aa92fa_--operator().c)
 * Callees:
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180015AB8 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     CreateStateContainer @ 0x180018920 (CreateStateContainer.c)
 *     CloseStateContainer @ 0x180032D20 (CloseStateContainer.c)
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x18014A3A8 (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 *     ??1AutoHandleContainer@State@@QEAA@XZ @ 0x18014D0F0 (--1AutoHandleContainer@State@@QEAA@XZ.c)
 *     ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x18014DBA0 (-Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 */

__int64 __fastcall lambda_e1223ddafb89013a0364618988eda786_::operator()(__int64 a1)
{
  HKEY *v2; // rbx
  _DWORD *v3; // r8
  unsigned int LastErrorMsg; // eax
  unsigned int v5; // eax
  _DWORD *v6; // r9
  unsigned int v7; // ebx
  char *v9; // [rsp+20h] [rbp-38h]
  char *v10; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HKEY *StateContainer; // [rsp+60h] [rbp+8h] BYREF

  StateContainer = (HKEY *)CreateStateContainer(**(_QWORD **)a1, 2, 0LL, 1);
  v2 = StateContainer;
  if ( !StateContainer )
  {
    v3 = *(_DWORD **)(a1 + 8);
    LODWORD(v9) = v3[1];
    LastErrorMsg = wil::details::in1diag3::Return_GetLastErrorMsg(
                     retaddr,
                     (void *)0x65,
                     (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
                     "CreateStateContainer %u:%u %u:%u",
                     v9,
                     *v3,
                     *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4LL),
                     **(_DWORD **)(a1 + 16));
LABEL_5:
    v7 = LastErrorMsg;
    State::AutoHandleContainer::~AutoHandleContainer(&StateContainer);
    return v7;
  }
  v5 = WalkStructuredState::Walk(
         StateContainer,
         *(const struct _FILETIME **)(a1 + 8),
         *(const struct _FILETIME **)(a1 + 16),
         *(const struct _FILETIME **)(a1 + 24));
  if ( v5 )
  {
    v6 = *(_DWORD **)(a1 + 8);
    LODWORD(v10) = v6[1];
    LastErrorMsg = wil::details::in1diag3::Return_Win32Msg(
                     retaddr,
                     (void *)0x68,
                     (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
                     (const char *)v5,
                     (unsigned __int64)"Walk %u:%u %u:%u",
                     v10,
                     *v6,
                     *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4LL),
                     **(_DWORD **)(a1 + 16));
    goto LABEL_5;
  }
  if ( v2 )
    CloseStateContainer(v2);
  return 0LL;
}
