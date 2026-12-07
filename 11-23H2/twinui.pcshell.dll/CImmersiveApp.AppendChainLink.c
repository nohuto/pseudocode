/*
 * XREFs of ?AppendChainLink@CImmersiveApp@@UEAAJPEAUIChainLink@Chaining@Shell@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0ChainLinkNotifier@?$ChainLink@VObjectWithIamLock@@@Chaining@Shell@Internal@Windows@@QEAA@XZ
 *     ??1ChainLinkNotifier@?$ChainLink@VObjectWithIamLock@@@Chaining@Shell@Internal@Windows@@QEAA@XZ
 *     ?AppendChainLinkInternal@?$ChainLink@VObjectWithIamLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIChainLink@2345@AEAVChainLinkNotifier@12345@@Z
 *     ?Notify@ChainLinkNotifier@?$ChainLink@VObjectWithIamLock@@@Chaining@Shell@Internal@Windows@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveApp::AppendChainLink(
        CImmersiveApp *this,
        struct Windows::Internal::Shell::Chaining::IChainLink *a2)
{
  RTL_SRWLOCK *v4; // rbx
  unsigned int v5; // edi
  __int64 v6; // r9
  __int64 v7; // rdx
  int appended; // eax
  _BYTE v10[80]; // [rsp+30h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  Windows::Internal::Shell::Chaining::ChainLink<ObjectWithIamLock>::ChainLinkNotifier::ChainLinkNotifier((__int64)v10);
  v4 = CApplicationManagerUtility::g_pIAMGlobals;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( !*((_QWORD *)this + 36) )
  {
    v5 = -2147019873;
    v6 = 2147947423LL;
    v7 = 2764LL;
    goto LABEL_5;
  }
  appended = Windows::Internal::Shell::Chaining::ChainLink<ObjectWithIamLock>::AppendChainLinkInternal(
               (__int64)this,
               (__int64)a2,
               (__int64)v10);
  v5 = appended;
  if ( appended < 0 )
  {
    v6 = (unsigned int)appended;
    v7 = 2765LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\immapp.cpp",
      (const char *)v6);
    if ( v4 )
    {
      ReleaseSRWLockExclusive(v4);
    }
    goto LABEL_10;
  }
  if ( v4 )
  {
    ReleaseSRWLockExclusive(v4);
  }
  Windows::Internal::Shell::Chaining::ChainLink<ObjectWithIamLock>::ChainLinkNotifier::Notify((__int64)v10);
  v5 = 0;
LABEL_10:
  Windows::Internal::Shell::Chaining::ChainLink<ObjectWithIamLock>::ChainLinkNotifier::~ChainLinkNotifier((__int64)v10);
  return v5;
}
