/*
 * XREFs of ?SubscribeWNFForCSAccounting@DXGGLOBAL@@QEAAXXZ
 * Callers:
 *     ?Initialize@DXGGLOBAL@@QEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     McGenEventRegister_EtwRegister
 */

void __fastcall DXGGLOBAL::SubscribeWNFForCSAccounting(PVOID *this)
{
  _QWORD *v1; // rbx
  int v3; // eax
  NTSTATUS v4; // eax
  __int64 v5; // rdx
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  v1 = this + 263;
  v6 = WNF_PO_SCENARIO_CHANGE;
  v3 = ExSubscribeWnfStateChange((__int64)(this + 263), (__int64)&v6, 1LL, 0LL, (__int64)AccountingforCSCallBackFn, 0LL);
  if ( v3 >= 0 )
  {
    v4 = PoRegisterPowerSettingCallback(
           0LL,
           &GUID_PDC_IDLE_RESILIENCY_ENGAGED,
           PDCIdleResiliencyEngagedCallBackFn,
           0LL,
           this + 264);
    if ( v4 >= 0 )
    {
      McGenEventRegister_EtwRegister(
        &SLEEPSTUDY_ETW_PROVIDER,
        v5,
        SLEEPSTUDY_ETW_PROVIDER_Context,
        SLEEPSTUDY_ETW_PROVIDER_Context);
      *((_DWORD *)this + 531) = 1;
    }
    else
    {
      WdLogSingleEntry1(3LL, v4);
      ExUnsubscribeWnfStateChange(*v1);
      *v1 = 0LL;
    }
  }
  else
  {
    WdLogSingleEntry1(3LL, v3);
  }
}
