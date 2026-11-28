/*
 * XREFs of ??$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x180026928
 * Callers:
 *     ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z @ 0x180026744 (-GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z.c)
 *     ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180069C90 (-GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXW4CacheFlag.c)
 *     _lambda_a513f034576a0c54fac68eee117a8845_::operator() @ 0x1800B6FA8 (_lambda_a513f034576a0c54fac68eee117a8845_--operator().c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000EB5C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801326C0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1?$unique_ptr@DU?$default_delete@D@wistd@@@wistd@@QEAA@XZ @ 0x18014EF48 (--1-$unique_ptr@DU-$default_delete@D@wistd@@@wistd@@QEAA@XZ.c)
 */

__int64 __fastcall wil::get_token_information_nothrow<_TOKEN_USER,0>(void **a1, __int64 a2)
{
  void *v4; // rcx
  NTSTATUS v5; // eax
  const char *v6; // r9
  PVOID v7; // rdi
  NTSTATUS v8; // eax
  void *v9; // rcx
  unsigned int LastError; // ebx
  const char *v12; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  ULONG TokenInformationLength; // [rsp+40h] [rbp+8h] BYREF
  PVOID TokenInformation; // [rsp+48h] [rbp+10h] BYREF

  v4 = *a1;
  *a1 = 0LL;
  if ( v4 )
    Common::GlobalHeap::Free(v4);
  if ( !a2 )
    a2 = -6LL;
  TokenInformationLength = 0;
  v5 = NtQueryInformationToken((HANDLE)a2, TokenUser, 0LL, 0, &TokenInformationLength);
  if ( v5 >= 0 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xAA,
             (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\token_helpers.h",
             v6);
  BaseSetLastNTError((unsigned int)v5);
  if ( GetLastError() != 122 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xAA,
             (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\token_helpers.h",
             v6);
  TokenInformation = 0LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)TokenInformationLength, &TokenInformation);
  v7 = TokenInformation;
  if ( !TokenInformation )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAD,
      (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\token_helpers.h",
      (const char *)0x8007000ELL);
LABEL_14:
    wistd::unique_ptr<char,wistd::default_delete<char>>::~unique_ptr<char,wistd::default_delete<char>>(&TokenInformation);
    return LastError;
  }
  v8 = NtQueryInformationToken((HANDLE)a2, TokenUser, TokenInformation, TokenInformationLength, &TokenInformationLength);
  if ( v8 < 0 )
  {
    BaseSetLastNTError((unsigned int)v8);
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xAE,
                  (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\token_helpers.h",
                  v12);
    goto LABEL_14;
  }
  v9 = *a1;
  *a1 = v7;
  if ( v9 )
    Common::GlobalHeap::Free(v9);
  return 0LL;
}
