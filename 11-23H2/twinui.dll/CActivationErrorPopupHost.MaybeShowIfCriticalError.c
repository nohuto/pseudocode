/*
 * XREFs of ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CActivationErrorPopup@@QEAA@PEBUACTIVATIONERROR@@W4ACTIVATION_PHASE@@J@Z
 *     ??1CActivationErrorPopup@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AttemptStoreRepairAsync@@YAJXZ
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z
 *     ?IsAppExecutionRestrictedToStore@@YA_NXZ
 *     ?IsCodeIntegrityError@@YA_NJ@Z
 *     ?IsNightsWatchUIEnabled@@YA_NXZ
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ
 *     _GetActivationError
 *     _IsPCRefreshAvailable
 *     _IsStoreAvailable
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CActivationErrorPopupHost::MaybeShowIfCriticalError(
        __int64 a1,
        int a2,
        int a3,
        WCHAR *a4,
        int a5,
        enum ACTIVATIONERROR_DISMISS_METHOD *a6)
{
  int v8; // ebx
  enum ACTIVATIONERROR_DISMISS_METHOD *v9; // r14
  int v10; // eax
  int ActivationError; // edi
  __int64 v12; // r8
  __int64 v13; // r9
  void *v14; // rax
  enum ACTIVATIONERROR_DISMISS_METHOD *v15; // rbx
  __int64 v17; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v19; // [rsp+58h] [rbp+10h] BYREF

  v8 = a2;
  v9 = a6;
  *(_DWORD *)a6 = 0;
  if ( IsCodeIntegrityError(a2) && IsAppExecutionRestrictedToStore() && !IsNightsWatchUIEnabled() )
  {
    v8 &= ~0x80000000;
  }
  if ( (int)GetActivationError(v8, a3, a4, &a6) >= 0 )
  {
    if ( *((_DWORD *)a6 + 24) == 1 )
    {
      if ( !IsStoreAvailable(&v19) )
      {
        if ( v19 )
        {
          v10 = AttemptStoreRepairAsync();
          if ( v10 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              2608LL,
              (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
              (const char *)(unsigned int)v10);
          }
        }
        v8 = -2147217662;
      }
    }
    else if ( *((_DWORD *)a6 + 24) == 2 && !IsPCRefreshAvailable((__int64)a6) )
    {
      v8 = -2147217661;
    }
  }
  ActivationError = GetActivationError(v8, a3, a4, &a6);
  if ( ActivationError >= 0 )
  {
    LOBYTE(v17) = 1;
    LOBYTE(v13) = 1;
    LOBYTE(v12) = 1;
    ActivationError = InitProcessPriv(14LL, (__int64)&_ImageBase, v12, v13, v17);
    if ( ActivationError >= 0 )
    {
      ActivationError = CDUIResourceManager::InitThread((__int64)g_resmgrActivationErrorPopupDUI, 0x10002u, 0);
      if ( ActivationError >= 0 )
      {
        v14 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( v14 )
        {
          v15 = (enum ACTIVATIONERROR_DISMISS_METHOD *)CActivationErrorPopup::CActivationErrorPopup(
                                                         (__int64)v14,
                                                         (__int64)a6,
                                                         a5,
                                                         v8);
        }
        else
        {
          v15 = 0LL;
        }
        a6 = v15;
        if ( v15 )
        {
          ActivationError = CActivationErrorPopup::CreateAndShowModal(v15, a4, v9);
        }
        else
        {
          ActivationError = -2147024882;
        }
        CDUIResourceManager::UninitThread(g_resmgrActivationErrorPopupDUI);
        if ( v15 )
        {
          CActivationErrorPopup::~CActivationErrorPopup(v15);
          operator delete((__int64)v15);
        }
      }
      UnInitProcessPriv((__int64)&_ImageBase);
    }
  }
  return (unsigned int)ActivationError;
}
