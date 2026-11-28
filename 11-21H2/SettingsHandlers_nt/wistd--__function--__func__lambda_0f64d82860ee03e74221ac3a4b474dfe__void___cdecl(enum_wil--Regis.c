/*
 * XREFs of wistd::__function::__func__lambda_0f64d82860ee03e74221ac3a4b474dfe__void___cdecl(enum_wil::RegistryChangeKind)_::operator() @ 0x1801D0F80
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??$As@UISettingItem@DataModel@SystemSettings@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801CF68C (--$As@UISettingItem@DataModel@SystemSettings@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wistd::__function::__func__lambda_0f64d82860ee03e74221ac3a4b474dfe__void___cdecl_enum_wil::RegistryChangeKind__::operator()(
        __int64 a1,
        int *a2)
{
  int v2; // edi
  __int64 result; // rax
  SystemSettings::DataModel::CSettingBase *v4; // rbx
  unsigned int v5; // r8d
  const WCHAR *v6; // rdx
  SystemSettings::DataModel::CSettingBase *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  v7 = 0LL;
  result = Microsoft::WRL::WeakRef::As<SystemSettings::DataModel::ISettingItem>((_QWORD *)(a1 + 8), (__int64 *)&v7);
  v4 = v7;
  if ( (int)result < 0 || !v7 )
    goto LABEL_9;
  (*(void (__fastcall **)(SystemSettings::DataModel::CSettingBase *))(*(_QWORD *)v7 + 8LL))(v7);
  if ( !v2 )
  {
    v6 = L"Value";
    goto LABEL_7;
  }
  if ( v2 == 1 )
  {
    v6 = L"IsEnabled";
LABEL_7:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, v6, v5);
  }
  result = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CSettingBase *))(*(_QWORD *)v4 + 16LL))(v4);
  v4 = v7;
LABEL_9:
  if ( v4 )
  {
    v7 = 0LL;
    return (*(__int64 (__fastcall **)(SystemSettings::DataModel::CSettingBase *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return result;
}
