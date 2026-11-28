/*
 * XREFs of ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x18013D8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     ??0CActivationErrorPopup@@QEAA@PEBUACTIVATIONERROR@@W4ACTIVATION_PHASE@@J@Z @ 0x180136244 (--0CActivationErrorPopup@@QEAA@PEBUACTIVATIONERROR@@W4ACTIVATION_PHASE@@J@Z.c)
 *     ??1CActivationErrorPopup@@QEAA@XZ @ 0x180136568 (--1CActivationErrorPopup@@QEAA@XZ.c)
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x1801373C8 (-CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 *     ?IsAppExecutionRestrictedToStore@@YA_NXZ @ 0x180137AFC (-IsAppExecutionRestrictedToStore@@YA_NXZ.c)
 *     ?IsCodeIntegrityError@@YA_NJ@Z @ 0x18013D814 (-IsCodeIntegrityError@@YA_NJ@Z.c)
 *     _GetActivationError @ 0x18013EE48 (_GetActivationError.c)
 *     _IsPCRefreshAvailable @ 0x18013F1C4 (_IsPCRefreshAvailable.c)
 *     _IsStoreAvailable @ 0x18013F228 (_IsStoreAvailable.c)
 *     ?AttemptStoreRepairAsync@@YAJXZ @ 0x18013FE80 (-AttemptStoreRepairAsync@@YAJXZ.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803F1F44 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x1803F2114 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

__int64 __fastcall CActivationErrorPopupHost::MaybeShowIfCriticalError(
        __int64 a1,
        int a2,
        __int64 a3,
        const WCHAR *a4,
        int a5,
        enum ACTIVATIONERROR_DISMISS_METHOD *a6)
{
  enum ACTIVATIONERROR_DISMISS_METHOD *v6; // r15
  int v8; // edi
  int v9; // eax
  int ActivationError; // ebx
  __int64 v11; // r8
  void *v12; // rax
  CActivationErrorPopup *v13; // rax
  CActivationErrorPopup *v14; // rsi
  CActivationErrorPopup *v15; // rdi
  int v16; // eax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+38h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+4Fh]
  char v20; // [rsp+D0h] [rbp+5Fh] BYREF

  v6 = a6;
  v8 = a2;
  *(_DWORD *)a6 = 0;
  if ( IsCodeIntegrityError(a2) && IsAppExecutionRestrictedToStore() )
    v8 &= ~0x80000000;
  if ( (int)GetActivationError(v8) >= 0 )
  {
    if ( *((_DWORD *)a6 + 24) == 1 )
    {
      if ( !(unsigned __int8)IsStoreAvailable(&v20) )
      {
        if ( v20 )
        {
          v9 = AttemptStoreRepairAsync();
          if ( v9 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x954,
              (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
              (const char *)(unsigned int)v9);
        }
        v8 = -2147217662;
      }
    }
    else if ( *((_DWORD *)a6 + 24) == 2 && !(unsigned __int8)IsPCRefreshAvailable() )
    {
      v8 = -2147217661;
    }
  }
  ActivationError = GetActivationError(v8);
  if ( ActivationError >= 0 )
  {
    LOBYTE(v11) = 1;
    ActivationError = InitProcessPriv(14LL, &_ImageBase, v11);
    if ( ActivationError >= 0 )
    {
      ActivationError = CDUIResourceManager::InitThread(&g_resmgrActivationErrorPopupDUI, 65538LL, 0LL);
      if ( ActivationError < 0 )
      {
LABEL_26:
        UnInitProcessPriv(&_ImageBase);
        return (unsigned int)ActivationError;
      }
      v12 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v12 )
      {
        v13 = (CActivationErrorPopup *)CActivationErrorPopup::CActivationErrorPopup((__int64)v12, (__int64)a6, a5, v8);
        v14 = v13;
        v15 = v13;
        if ( v13 )
        {
          v16 = CActivationErrorPopup::CreateAndShowModal(v13, a4, v6);
          ActivationError = v16;
          if ( v16 == -2147020345 || v16 == -2147020339 )
          {
            pExecInfo.cbSize = 112;
            memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
            pExecInfo.fMask = 256;
            pExecInfo.lpFile = (LPCWSTR)L"feedback-hub:?contextid=964&newfeedback=true&feedbacktype=2";
            pExecInfo.nShow = 1;
            ShellExecuteExW(&pExecInfo);
            ActivationError = 0;
            v15 = v14;
          }
          goto LABEL_24;
        }
      }
      else
      {
        v15 = 0LL;
      }
      ActivationError = -2147024882;
LABEL_24:
      CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_resmgrActivationErrorPopupDUI);
      if ( v15 )
      {
        CActivationErrorPopup::~CActivationErrorPopup(v15);
        operator delete(v15);
      }
      goto LABEL_26;
    }
  }
  return (unsigned int)ActivationError;
}
