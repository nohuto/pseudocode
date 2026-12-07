/*
 * XREFs of UserSetWindowedSwapChain
 * Callers:
 *     UserSetWindowedSwapChainApiExt
 * Callees:
 *     ??$GetProp@VCSwapChainProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCSwapChainProp@@@Z
 *     ?ClearCompositionSurfaceObj@CSwapChainProp@@QEAAHXZ
 *     ?CreateSwapChainProp@CSwapChainProp@@SAHPEAXPEAPEAV1@@Z
 *     ?NotifyDwm@CSwapChainProp@@QEAAHQEAUtagWND@@@Z
 *     ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 *     _guard_dispatch_icall_nop
 *     CreateVisRgnTracker
 *     Feature_3834105147__private_IsEnabledDeviceUsage
 *     IsWindowBeingDestroyed
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RemoveVisRgnTracker
 */

__int64 __fastcall UserSetWindowedSwapChain(__int64 a1, int a2, __int64 a3)
{
  unsigned int v6; // edi
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  struct tagWND *v12; // rsi
  int v13; // eax
  __int64 v14; // r9
  int v15; // r15d
  CSwapChainProp *v16; // rbx
  int IsEnabledDeviceUsage; // eax
  void *v18; // r14
  void *v20; // [rsp+30h] [rbp-38h] BYREF
  CSwapChainProp *v21; // [rsp+88h] [rbp+20h] BYREF

  v20 = 0LL;
  v21 = 0LL;
  v6 = 0;
  EnterCrit(1LL, 0LL);
  v7 = ValidateHwnd(a1);
  v12 = (struct tagWND *)v7;
  if ( !v7 )
  {
    goto LABEL_25;
  }
  v9 = (*(_WORD *)(*(_QWORD *)(v7 + 40) + 42LL) & 0x2FFFu) - 669;
  if ( (v9 & 0xFFFFFFFD) == 0 )
  {
    goto LABEL_25;
  }
  if ( (unsigned int)IsWindowBeingDestroyed(v7) )
  {
    goto LABEL_25;
  }
  v13 = IsWindowDesktopComposed(v9);
  LOBYTE(v14) = 1;
  v15 = v13;
  if ( (int)DxgkReferenceCompositionObject(a3, 1LL, 1LL, v14, (__int64)&v20) < 0 )
  {
    goto LABEL_25;
  }
  CWindowProp::GetProp<CSwapChainProp>((__int64)v12, (__int64 *)&v21);
  v16 = v21;
  if ( !v21 )
  {
    if ( !(unsigned int)CSwapChainProp::CreateSwapChainProp(v20, &v21) )
    {
      goto LABEL_25;
    }
    IsEnabledDeviceUsage = Feature_3834105147__private_IsEnabledDeviceUsage();
    v16 = v21;
    if ( IsEnabledDeviceUsage )
    {
      if ( (int)CreateVisRgnTracker(v12, 2) < 0 )
      {
LABEL_14:
        (**(void (__fastcall ***)(CSwapChainProp *))v16)(v16);
        goto LABEL_25;
      }
      v6 = CWindowProp::SetProp(v16, (__int64)v12);
      if ( !v6 )
      {
        RemoveVisRgnTracker((__int64)v12, 2);
        goto LABEL_14;
      }
      goto LABEL_23;
    }
    v6 = CWindowProp::SetProp(v21, (__int64)v12);
    if ( !v6 )
    {
      goto LABEL_14;
    }
    if ( (int)CreateVisRgnTracker(v12, 2) < 0 )
    {
      v6 = 0;
      goto LABEL_14;
    }
LABEL_22:
    v6 = 1;
LABEL_23:
    if ( v15 )
    {
      v6 = CSwapChainProp::NotifyDwm(v16, v12);
    }
    goto LABEL_25;
  }
  v18 = v20;
  if ( *((void **)v21 + 3) == v20 )
  {
    *((_DWORD *)v21 + 8) = 0;
    v6 = 1;
    DxgkReleaseCompositionObjectReference((__int64)v20);
    goto LABEL_25;
  }
  if ( a2 || *((_DWORD *)v21 + 8) )
  {
    CSwapChainProp::ClearCompositionSurfaceObj(v21);
    if ( *((_QWORD *)v16 + 3) )
    {
      LODWORD(v21) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 84);
    }
    *((_QWORD *)v16 + 3) = v18;
    *((_DWORD *)v16 + 8) = 0;
    goto LABEL_22;
  }
LABEL_25:
  UserSessionSwitchLeaveCrit(v9, v8, v10, v11);
  return v6;
}
