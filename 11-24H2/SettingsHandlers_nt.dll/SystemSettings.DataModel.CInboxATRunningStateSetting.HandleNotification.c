/*
 * XREFs of ?HandleNotification@CInboxATRunningStateSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$InvokeDelegates@V_lambda_204e1d9f08ed4b7fb7d27102477ce16b_@@U?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_204e1d9f08ed4b7fb7d27102477ce16b_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z
 *     ?InternalAddRef@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEBAXXZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CInboxATRunningStateSetting::HandleNotification(__int64 a1, int a2)
{
  RTL_SRWLOCK *v2; // rdi
  char v3; // bl
  RTL_SRWLOCK *v4; // rsi
  HRESULT v5; // eax
  volatile int *v6; // rbx
  volatile int *v7; // rdx
  volatile int *v8; // r8
  volatile int *v9; // rdx
  _QWORD *v10[2]; // [rsp+20h] [rbp-50h] BYREF
  RTL_SRWLOCK *v11; // [rsp+30h] [rbp-40h] BYREF
  HSTRING v12; // [rsp+38h] [rbp-38h] BYREF
  RTL_SRWLOCK v13; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  HSTRING string; // [rsp+60h] [rbp-10h] BYREF

  v2 = (RTL_SRWLOCK *)(a1 - 208);
  if ( a2 == 1 )
  {
    v3 = *(_BYTE *)(a1 + 32);
    if ( v3 != (*((unsigned __int8 (__fastcall **)(__int64))v2->Ptr + 33))(a1 - 208) )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)v2, L"Value");
    }
  }
  else if ( a2 == 2 )
  {
    v4 = v2 + 16;
    string = 0LL;
    v5 = WindowsCreateStringReference(L"Value", 5u, &hstringHeader, &string);
    if ( v5 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v5);
      __debugbreak();
    }
    v12 = string;
    v11 = v2;
    v10[0] = &v11;
    v10[1] = &v12;
    v6 = 0LL;
    AcquireSRWLockExclusive(v2 + 17);
    if ( v4->Ptr )
    {
      v13.Ptr = v4->Ptr;
      Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalAddRef((__int64 *)&v13, v7);
      v6 = v8;
    }
    if ( v2 != (RTL_SRWLOCK *)-136LL )
    {
      ReleaseSRWLockExclusive(v2 + 17);
    }
    if ( v6 )
    {
      Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_204e1d9f08ed4b7fb7d27102477ce16b_,Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>>(
        v10,
        v6,
        v4);
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
        (__int64)v6,
        v9);
    }
  }
}
