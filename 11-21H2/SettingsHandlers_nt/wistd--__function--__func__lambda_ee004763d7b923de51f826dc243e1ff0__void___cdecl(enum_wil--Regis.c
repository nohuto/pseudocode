/*
 * XREFs of wistd::__function::__func__lambda_ee004763d7b923de51f826dc243e1ff0__void___cdecl(enum_wil::RegistryChangeKind)_::operator() @ 0x1801D1120
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??$As@UISettingItem@DataModel@SystemSettings@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801CF68C (--$As@UISettingItem@DataModel@SystemSettings@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wistd::__function::__func__lambda_ee004763d7b923de51f826dc243e1ff0__void___cdecl_enum_wil::RegistryChangeKind__::operator()(
        __int64 a1,
        int *a2)
{
  int v2; // edi
  __int64 result; // rax
  SystemSettings::DataModel::CSettingBase *v4; // rbx
  unsigned int v5; // r8d
  SystemSettings::DataModel::CSettingBase *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  v6 = 0LL;
  result = Microsoft::WRL::WeakRef::As<SystemSettings::DataModel::ISettingItem>((_QWORD *)(a1 + 8), (__int64 *)&v6);
  v4 = v6;
  if ( (int)result >= 0 && v6 )
  {
    (*(void (__fastcall **)(SystemSettings::DataModel::CSettingBase *))(*(_QWORD *)v6 + 8LL))(v6);
    if ( !v2 )
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, L"Value", v5);
    result = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CSettingBase *))(*(_QWORD *)v4 + 16LL))(v4);
    v4 = v6;
  }
  if ( v4 )
  {
    v6 = 0LL;
    return (*(__int64 (__fastcall **)(SystemSettings::DataModel::CSettingBase *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return result;
}
