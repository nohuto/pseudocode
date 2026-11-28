/*
 * XREFs of ??$find_if@PEBUSettingPluginRegistrationData@DataModel@SystemSettings@@V_lambda_fbc265addaa3e938bf2aa1a7a9486dbb_@@@std@@YAPEBUSettingPluginRegistrationData@DataModel@SystemSettings@@PEBU123@QEBU123@V_lambda_fbc265addaa3e938bf2aa1a7a9486dbb_@@@Z @ 0x1800118F4
 * Callers:
 *     ?FindPluginRegistrationData@Details@DataModel@SystemSettings@@YAJPEAUHSTRING__@@_KPEBUSettingPluginRegistrationData@23@PEAPEBUSettingDBItem@23@@Z @ 0x180014010 (-FindPluginRegistrationData@Details@DataModel@SystemSettings@@YAJPEAUHSTRING__@@_KPEBUSettingPlu.c)
 * Callees:
 *     <none>
 */

wchar_t **__fastcall std::find_if<SystemSettings::DataModel::SettingPluginRegistrationData const *,_lambda_fbc265addaa3e938bf2aa1a7a9486dbb_>(
        __int64 a1,
        wchar_t **a2,
        __int64 a3)
{
  wchar_t **v3; // r9
  wchar_t *v5; // r10
  wchar_t *v6; // r8
  _WORD *v7; // rax
  _WORD *v8; // r8

  v3 = off_18037A280;
  if ( off_18037A280 != a2 )
  {
    v5 = (wchar_t *)*(unsigned int *)(a3 + 8);
    while ( 1 )
    {
      v6 = v3[2];
      if ( v5 == v6 )
        break;
LABEL_8:
      v3 += 4;
      if ( v3 == a2 )
        return v3;
    }
    v7 = (_WORD *)(*(_QWORD *)a3 + 2LL * (_QWORD)v5);
    v8 = (wchar_t *)((char *)&v3[1][(char *)v6 - (char *)v5 - 1] + (_QWORD)v7 - *(_QWORD *)a3);
    while ( v7 != *(_WORD **)a3 )
    {
      if ( *--v7 != *v8 )
        goto LABEL_8;
      --v8;
    }
  }
  return v3;
}
