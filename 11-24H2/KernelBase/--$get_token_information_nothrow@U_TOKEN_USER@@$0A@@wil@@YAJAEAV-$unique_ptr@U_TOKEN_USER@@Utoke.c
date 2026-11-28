/*
 * XREFs of ??$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@PEAX@Z @ 0x18007DB4C
 * Callers:
 *     ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z @ 0x180078E00 (-_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z.c)
 *     ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z @ 0x18007E254 (-GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z.c)
 *     _lambda_517c424dcb7f303d1cc832cfff1b3d9f_::operator() @ 0x1801473E4 (_lambda_517c424dcb7f303d1cc832cfff1b3d9f_--operator().c)
 *     ?PackagePublisherAddUserIfNecessary@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAXPEAPEAG@Z @ 0x180151988 (-PackagePublisherAddUserIfNecessary@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAXPE.c)
 * Callees:
 *     GetTokenInformation @ 0x18001B7A0 (GetTokenInformation.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18007D8CC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCB0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAAXPEAU_TOKEN_USER@@@Z @ 0x1800F69C0 (-reset@-$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAAXPEAU_TOKEN_USER@.c)
 */

__int64 __fastcall wil::get_token_information_nothrow<_TOKEN_USER,0>(void **a1, __int64 a2)
{
  void *v4; // rcx
  const char *v5; // r9
  PVOID ProcessHeap; // rcx
  PVOID Heap; // rax
  PVOID v9; // rdi
  const char *v10; // r9
  void *v11; // rcx
  unsigned int LastError; // ebx
  int ReturnLength; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD TokenInformationLength; // [rsp+40h] [rbp+8h] BYREF
  PVOID v16; // [rsp+48h] [rbp+10h] BYREF

  v4 = *a1;
  *a1 = 0LL;
  if ( v4 )
    Common::GlobalHeap::Free(v4);
  if ( !a2 )
    a2 = -6LL;
  TokenInformationLength = 0;
  if ( GetTokenInformation((HANDLE)a2, TokenUser, 0LL, 0, &TokenInformationLength)
    || NtCurrentTeb()->LastErrorValue != 122 )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x117,
             (int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/token_helpers.h",
             v5);
  }
  ProcessHeap = ReservedForLocalUse::heap;
  if ( !ReservedForLocalUse::heap )
  {
    ProcessHeap = NtCurrentPeb()->ProcessHeap;
    ReservedForLocalUse::heap = ProcessHeap;
  }
  Heap = RtlAllocateHeap(ProcessHeap, 0, TokenInformationLength);
  v9 = Heap;
  if ( !Heap )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x119,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/token_helpers.h",
      (const char *)0x8007000ELL,
      ReturnLength);
    return LastError;
  }
  v16 = Heap;
  if ( !GetTokenInformation((HANDLE)a2, TokenUser, Heap, TokenInformationLength, &TokenInformationLength) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x11A,
                  (int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/token_helpers.h",
                  v10);
    wistd::unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>::reset(&v16, 0LL);
    return LastError;
  }
  v11 = *a1;
  *a1 = v9;
  if ( v11 )
    Common::GlobalHeap::Free(v11);
  return 0LL;
}
