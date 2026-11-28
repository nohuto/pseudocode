/*
 * XREFs of ?GetValue@CShareHistoryCountSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800AA9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetValue@?$CListSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180039A60 (-GetValue@-$CListSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem.c)
 *     ??$Make@VCShareSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCShareSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800A9284 (--$Make@VCShareSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCShar.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CShareHistoryCountSetting::GetValue(
        SystemSettings::DataModel::CShareHistoryCountSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  __int64 (__fastcall ***v7)(_QWORD, GUID *, struct IInspectable **); // rcx
  RTL_SRWLOCK **v8; // rax
  RTL_SRWLOCK *v9; // rdx
  __int64 v10; // rcx
  RTL_SRWLOCK *v11; // rcx
  __int64 result; // rax
  RTL_SRWLOCK *v13; // [rsp+50h] [rbp+18h] BYREF
  char v14; // [rsp+58h] [rbp+20h] BYREF

  WindowsGetStringRawBuffer(a2, 0LL);
  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"ClearAction", -1, 0) != 2 )
    return SystemSettings::DataModel::CListSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetValue(
             (__int64)this,
             a2,
             a3);
  v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IInspectable **))*((_QWORD *)this + 31);
  if ( v7 )
    return (**v7)(v7, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a3);
  v8 = Microsoft::WRL::Details::Make<SystemSettings::DataModel::CShareSetting,>(&v13);
  v9 = 0LL;
  if ( &v14 != (char *)v8 )
  {
    v9 = *v8;
    *v8 = 0LL;
  }
  v10 = *((_QWORD *)this + 31);
  *((_QWORD *)this + 31) = v9;
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  v11 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*((void (__fastcall **)(RTL_SRWLOCK *))v11->Ptr + 2))(v11);
  }
  v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IInspectable **))*((_QWORD *)this + 31);
  result = v7 == 0LL ? 0x8007000E : 0;
  if ( v7 )
    return (**v7)(v7, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a3);
  return result;
}
