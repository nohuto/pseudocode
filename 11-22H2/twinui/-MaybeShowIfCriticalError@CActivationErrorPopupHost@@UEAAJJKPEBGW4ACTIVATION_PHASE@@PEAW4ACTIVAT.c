/*
 * XREFs of ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x18016F0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18011AC1C (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ??0CActivationErrorPopup@@QEAA@PEBUACTIVATIONERROR@@W4ACTIVATION_PHASE@@J@Z @ 0x180165768 (--0CActivationErrorPopup@@QEAA@PEBUACTIVATIONERROR@@W4ACTIVATION_PHASE@@J@Z.c)
 *     ??1CActivationErrorPopup@@QEAA@XZ @ 0x180165BCC (--1CActivationErrorPopup@@QEAA@XZ.c)
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180166C9C (-CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 *     ?IsAppExecutionRestrictedToStore@@YA_NXZ @ 0x18016819C (-IsAppExecutionRestrictedToStore@@YA_NXZ.c)
 *     ?IsCodeIntegrityError@@YA_NJ@Z @ 0x18016ED2C (-IsCodeIntegrityError@@YA_NJ@Z.c)
 *     ?IsNightsWatchUIEnabled@@YA_NXZ @ 0x18016EDB4 (-IsNightsWatchUIEnabled@@YA_NXZ.c)
 *     _GetActivationError @ 0x180170590 (_GetActivationError.c)
 *     _IsPCRefreshAvailable @ 0x180170974 (_IsPCRefreshAvailable.c)
 *     _IsStoreAvailable @ 0x1801709D8 (_IsStoreAvailable.c)
 *     ?AttemptStoreRepairAsync@@YAJXZ @ 0x1801716D8 (-AttemptStoreRepairAsync@@YAJXZ.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803F4B00 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CActivationErrorPopupHost::MaybeShowIfCriticalError(
        __int64 a1,
        int a2,
        __int64 a3,
        const WCHAR *a4,
        int a5,
        enum ACTIVATIONERROR_DISMISS_METHOD *a6)
{
  int v7; // ebx
  enum ACTIVATIONERROR_DISMISS_METHOD *v8; // r14
  int v9; // eax
  int ActivationError; // edi
  __int64 v11; // r8
  void *v12; // rax
  enum ACTIVATIONERROR_DISMISS_METHOD *v13; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v16; // [rsp+58h] [rbp+10h] BYREF

  v7 = a2;
  v8 = a6;
  *(_DWORD *)a6 = 0;
  if ( IsCodeIntegrityError(a2) && IsAppExecutionRestrictedToStore() && !IsNightsWatchUIEnabled() )
    v7 &= ~0x80000000;
  if ( (int)GetActivationError(v7) >= 0 )
  {
    if ( *((_DWORD *)a6 + 24) == 1 )
    {
      if ( !(unsigned __int8)IsStoreAvailable(&v16) )
      {
        if ( v16 )
        {
          v9 = AttemptStoreRepairAsync();
          if ( v9 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xA30,
              (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
              (const char *)(unsigned int)v9);
        }
        v7 = -2147217662;
      }
    }
    else if ( *((_DWORD *)a6 + 24) == 2 && !(unsigned __int8)IsPCRefreshAvailable() )
    {
      v7 = -2147217661;
    }
  }
  ActivationError = GetActivationError(v7);
  if ( ActivationError >= 0 )
  {
    LOBYTE(v11) = 1;
    ActivationError = InitProcessPriv(14LL, &_ImageBase, v11);
    if ( ActivationError >= 0 )
    {
      ActivationError = CDUIResourceManager::InitThread(g_resmgrActivationErrorPopupDUI, 65538LL, 0LL);
      if ( ActivationError >= 0 )
      {
        v12 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( v12 )
          v13 = (enum ACTIVATIONERROR_DISMISS_METHOD *)CActivationErrorPopup::CActivationErrorPopup(
                                                         (__int64)v12,
                                                         (__int64)a6,
                                                         a5,
                                                         v7);
        else
          v13 = 0LL;
        a6 = v13;
        if ( v13 )
          ActivationError = CActivationErrorPopup::CreateAndShowModal(v13, a4, v8);
        else
          ActivationError = -2147024882;
        CDUIResourceManager::UninitThread(g_resmgrActivationErrorPopupDUI);
        if ( v13 )
        {
          CActivationErrorPopup::~CActivationErrorPopup(v13);
          operator delete(v13);
        }
      }
      UnInitProcessPriv(&_ImageBase);
    }
  }
  return (unsigned int)ActivationError;
}
