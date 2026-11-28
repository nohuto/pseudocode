/*
 * XREFs of ?DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18005E9F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@Z @ 0x180058F30 (--$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@-$CSingletonHelper@_N@DataModel@SystemSe.c)
 *     ?DoSetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18007F480 (-DoSetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?ColorFilteringSettingsChanged@@YAJXZ @ 0x1801F6824 (-ColorFilteringSettingsChanged@@YAJXZ.c)
 *     ?UpdateTransferSettingsActive@ColorFilterHelper@ColorFiltering@@SAX_N@Z @ 0x1801FEB3C (-UpdateTransferSettingsActive@ColorFilterHelper@ColorFiltering@@SAX_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::ColorFilteringActiveSetting::DoSetValue(
        SystemSettings::DataModel::ColorFilteringActiveSetting *this,
        bool a2)
{
  BOOL v2; // ebx
  __int64 v4; // rcx
  _BYTE *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  SystemSettings::DataModel::CInBoxATRegBoolSetting::DoSetValue(this, a2);
  v4 = *((_QWORD *)this + 35);
  if ( v2 != *(_BYTE *)(v4 + 168) )
  {
    *(_BYTE *)(v4 + 168) = v2;
    v6 = (_BYTE *)(v4 + 168);
    SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_78304fa1fdd572e2ab51f23c1c705858_>(v4, &v6);
  }
  ColorFiltering::ColorFilterHelper::UpdateTransferSettingsActive(v2);
  ColorFilteringSettingsChanged();
  return SetInboxATAutoStart(*(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 11) + 32LL) + 200LL), v2);
}
