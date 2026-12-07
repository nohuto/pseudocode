/*
 * XREFs of ?StartGenericAsyncWork@?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEAVCSettingBase@23@@Z
 * Callers:
 *     ??0CActivationDescription@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CPCSystemActivationStatus@DataModel@SystemSettings@@QEAA@XZ
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@VCSettingBase@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@PEAVCSettingBase@DataModel@SystemSettings@@@Z
 *     ??_GASYNC_PARAMS@?$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAPEAXI@Z
 *     ?Attach@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ
 *     ?DoAsyncWorkInternal@?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXPEAVCSettingBase@23@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::StartGenericAsyncWork(
        __int64 a1,
        __int64 a2)
{
  __int64 *v4; // rax
  __int64 *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  void *v8; // rcx
  __int64 v9; // rsi
  HANDLE Thread; // rax
  signed int LastError; // eax
  bool v12; // sf

  if ( !_InterlockedExchange((volatile __int32 *)(a1 + 160), 2) )
  {
    v4 = (__int64 *)operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v4;
    if ( !v4 )
    {
LABEL_16:
      SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::DoAsyncWorkInternal(
        a1,
        a2);
      return;
    }
    *v4 = 0LL;
    v4[1] = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CSettingBase>::operator=(v4 + 1, a2);
    if ( *v5 != a1 )
    {
      if ( a1 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
      }
      v7 = *v5;
      *v5 = a1;
      if ( v7 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
    v5[2] = 0LL;
    v8 = *(void **)(a1 + 176);
    if ( v8 )
    {
      WaitForSingleObject(v8, 0xFFFFFFFF);
      v9 = a1 + 168;
      Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close(a1 + 168);
    }
    else
    {
      v9 = a1 + 168;
    }
    LOBYTE(v6) = 1;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 168LL))(a2, v6);
    Thread = CreateThread(
               0LL,
               0LL,
               SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::s_GenericAsyncThread,
               v5,
               0,
               0LL);
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Attach(
      v9,
      (__int64)Thread);
    if ( !*(_QWORD *)(a1 + 176) )
    {
      LastError = GetLastError();
      v12 = LastError < 0;
      if ( LastError > 0 )
      {
        v12 = 1;
      }
      if ( v12 )
      {
        SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CDwordRangeSetting>::ASYNC_PARAMS::`scalar deleting destructor'(v5);
        goto LABEL_16;
      }
    }
  }
}
