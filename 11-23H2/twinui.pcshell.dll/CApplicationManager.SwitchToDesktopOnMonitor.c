/*
 * XREFs of ?SwitchToDesktopOnMonitor@CApplicationManager@@UEAAJPEAUIImmersiveMonitor@@W4IAM_DESKTOP_SWITCH_OPTION@@@Z
 * Callers:
 *     ?SwitchToDesktop@CApplicationManager@@UEAAJPEBUtagPOINT@@W4IAM_DESKTOP_SWITCH_OPTION@@@Z
 *     ?SwitchToShellWindow@CApplicationManager@@UEAAJXZ
 * Callees:
 *     ??$CreateRefCountedObj@V?$CAutoHandle@PEAX@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAX@@@@@WRL@Microsoft@@XZ
 *     ?_ActivateIamSpecialWindow@CApplicationManager@@AEAAJXZ
 *     ?_ValidateCallerUiContextForDesktopSwitch@CApplicationManager@@AEAAJXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsCalledOnIAMThread@CIAMGlobals@@QEBA_NXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     _guard_xfg_dispatch_icall_nop
 *     CDelayIAMOperations::AddOperation__lambda_d2a883147a4aaef7223296bf15465975___
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CApplicationManager::SwitchToDesktopOnMonitor(int **a1, __int64 a2, __int64 a3, int *a4)
{
  int v4; // r12d
  int Error; // edi
  CApplicationManager *v7; // rsi
  HANDLE *v8; // rbx
  bool IsCalledOnIAMThread; // al
  __int64 v10; // rdx
  __int64 v11; // r8
  int *v12; // r9
  bool v13; // r13
  int v14; // r15d
  __int64 *v15; // rax
  __int64 v16; // rcx
  HANDLE Event; // rax
  int v18; // edi
  __int64 v19; // rcx
  HANDLE *v21; // [rsp+20h] [rbp-30h] BYREF
  CApplicationManager *v22; // [rsp+28h] [rbp-28h] BYREF
  __int64 v23; // [rsp+30h] [rbp-20h] BYREF
  bool v24; // [rsp+38h] [rbp-18h]
  HANDLE *v25; // [rsp+40h] [rbp-10h] BYREF
  int v26; // [rsp+48h] [rbp-8h]
  __int64 v28; // [rsp+A8h] [rbp+58h] BYREF

  v4 = a3;
  Error = 0;
  v7 = (CApplicationManager *)(a1 - 19);
  if ( (a3 & 0x20) == 0 )
  {
    Error = CApplicationManager::_ValidateCallerUiContextForDesktopSwitch((CApplicationManager *)(a1 - 19), a2, a3, a4);
    if ( Error < 0 )
    {
      return (unsigned int)Error;
    }
  }
  v8 = 0LL;
  v21 = 0LL;
  IsCalledOnIAMThread = CIAMGlobals::IsCalledOnIAMThread((CIAMGlobals *)a1);
  v13 = IsCalledOnIAMThread;
  v14 = 3;
  if ( (v4 & 4) != 0 )
  {
    goto LABEL_14;
  }
  if ( IsCalledOnIAMThread )
  {
    Error = CApplicationManager::_ActivateIamSpecialWindow(v7, v10, v11, v12);
LABEL_14:
    if ( Error >= 0 )
    {
      v28 = a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v28);
      v22 = v7;
      v23 = a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v23);
      v24 = v13;
      v25 = v8;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v25);
      v26 = v4;
      AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
      v18 = CDelayIAMOperations::AddOperation__lambda_d2a883147a4aaef7223296bf15465975___(a1[81], (__int64)&v22, v14);
      ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
      if ( v18 )
      {
        Error = 0;
        if ( v8 )
        {
          WaitForSingleObjectEx(v8[1], 0x1388u, 0);
        }
      }
      else
      {
        Error = -2147467259;
      }
      v19 = (__int64)v25;
      if ( v25 )
      {
        v25 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v23);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v28);
    }
    goto LABEL_21;
  }
  v15 = CreateRefCountedObj<CAutoHandle<void *>,>(&v28);
  if ( &v21 != (HANDLE **)v15 )
  {
    v8 = (HANDLE *)*v15;
    *v15 = 0LL;
  }
  v21 = v8;
  v16 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  if ( v8 )
  {
    Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
    v8[1] = Event;
    if ( Event )
    {
      Error = 0;
LABEL_13:
      v14 = 4;
      goto LABEL_14;
    }
    Error = ResultFromKnownLastError();
    if ( Error >= 0 )
    {
      goto LABEL_13;
    }
  }
  else
  {
    Error = -2147024882;
  }
LABEL_21:
  if ( v8 )
  {
    (*((void (__fastcall **)(HANDLE *))*v8 + 2))(v8);
  }
  return (unsigned int)Error;
}
