/*
 * XREFs of ?QueryStateRepositoryForUseURL@StateRepositoryFileTypeAssocReader@@AEAAJPEA_N@Z @ 0x1802B6660
 * Callers:
 *     _lambda_0faa39203aa59c658620764d19b1eff4_::operator() @ 0x1800FD888 (_lambda_0faa39203aa59c658620764d19b1eff4_--operator().c)
 *     ?GetSupportedProtocols@StateRepositoryFileTypeAssocReader@@QEAAJPEAGK@Z @ 0x1802B6380 (-GetSupportedProtocols@StateRepositoryFileTypeAssocReader@@QEAAJPEAGK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5340ae3ebb1d0150075daf64f1677dfc___ @ 0x1802B5A38 (Windows--Internal--ComTaskPool--QueueTask__lambda_5340ae3ebb1d0150075daf64f1677dfc___.c)
 */

__int64 __fastcall StateRepositoryFileTypeAssocReader::QueryStateRepositoryForUseURL(
        StateRepositoryFileTypeAssocReader *this,
        bool *a2)
{
  DWORD CurrentThreadId; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // rdx
  _QWORD v8[3]; // [rsp+20h] [rbp-38h] BYREF
  bool *v9; // [rsp+38h] [rbp-20h] BYREF
  int v10; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v9 = a2;
  v8[0] = &v10;
  *a2 = 0;
  v10 = 0;
  v8[2] = &v9;
  v8[1] = this;
  CurrentThreadId = GetCurrentThreadId();
  v5 = Windows::Internal::ComTaskPool::QueueTask__lambda_5340ae3ebb1d0150075daf64f1677dfc___(
         v4,
         v3,
         CurrentThreadId,
         (__int64)v8);
  if ( v5 < 0 )
  {
    v6 = 117LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v5 = v10;
  if ( v10 < 0 )
  {
    v6 = 118LL;
    goto LABEL_3;
  }
  return 0LL;
}
