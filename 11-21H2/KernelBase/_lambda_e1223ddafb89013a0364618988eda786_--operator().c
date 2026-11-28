/*
 * XREFs of _lambda_e1223ddafb89013a0364618988eda786_::operator() @ 0x18011D564
 * Callers:
 *     _lambda_f455da6d52b9b150c14c54fc80aa92fa_::operator() @ 0x18011D660 (_lambda_f455da6d52b9b150c14c54fc80aa92fa_--operator().c)
 * Callees:
 *     CreateStateContainer @ 0x18000D9F0 (CreateStateContainer.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180013DDC (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x18011868C (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?CloseStateContainer@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18011D4FC (--1-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-CloseStateContainer@@YAH0@ZU-$integral_c.c)
 *     ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x18011DF64 (-Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 */

__int64 __fastcall lambda_e1223ddafb89013a0364618988eda786_::operator()(__int64 a1)
{
  HKEY *StateContainer; // rax
  unsigned int v3; // ebx
  _DWORD *v4; // r8
  unsigned int LastErrorMsg; // eax
  unsigned int v6; // eax
  _DWORD *v7; // r9
  char *v9; // [rsp+20h] [rbp-38h]
  char *v10; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HKEY *v12; // [rsp+60h] [rbp+8h] BYREF

  StateContainer = (HKEY *)CreateStateContainer(**(_QWORD **)a1, 2, 0LL, 1);
  v3 = 0;
  v12 = StateContainer;
  if ( !StateContainer )
  {
    v4 = *(_DWORD **)(a1 + 8);
    LODWORD(v9) = v4[1];
    LastErrorMsg = wil::details::in1diag3::Return_GetLastErrorMsg(
                     retaddr,
                     (void *)0x65,
                     (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
                     "CreateStateContainer %u:%u %u:%u",
                     v9,
                     *v4,
                     *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4LL),
                     **(_DWORD **)(a1 + 16));
LABEL_5:
    v3 = LastErrorMsg;
    goto LABEL_6;
  }
  v6 = WalkStructuredState::Walk(
         StateContainer,
         *(const struct _FILETIME **)(a1 + 8),
         *(const struct _FILETIME **)(a1 + 16),
         *(const struct _FILETIME **)(a1 + 24));
  if ( v6 )
  {
    v7 = *(_DWORD **)(a1 + 8);
    LODWORD(v10) = v7[1];
    LastErrorMsg = wil::details::in1diag3::Return_Win32Msg(
                     retaddr,
                     (void *)0x68,
                     (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
                     (const char *)v6,
                     (unsigned __int64)"Walk %u:%u %u:%u",
                     v10,
                     *v7,
                     *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4LL),
                     **(_DWORD **)(a1 + 16));
    goto LABEL_5;
  }
LABEL_6:
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int CloseStateContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int CloseStateContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v12);
  return v3;
}
