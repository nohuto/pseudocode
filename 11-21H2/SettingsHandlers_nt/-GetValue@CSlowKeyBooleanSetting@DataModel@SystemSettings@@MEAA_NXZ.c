/*
 * XREFs of ?GetValue@CSlowKeyBooleanSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x180070E10
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dcc04f80ec8a2bca8fae7d686a4f6f4f_@@@?$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dcc04f80ec8a2bca8fae7d686a4f6f4f_@@@Z @ 0x18006F9B0 (--$_Notify@V_lambda_dcc04f80ec8a2bca8fae7d686a4f6f4f_@@@-$CSingletonHelper@W4KeyboardNotificatio.c)
 */

bool __fastcall SystemSettings::DataModel::CSlowKeyBooleanSetting::GetValue(
        SystemSettings::DataModel::CSlowKeyBooleanSetting *this)
{
  __int64 v1; // rdi
  bool v2; // bl
  DWORD pcbData; // [rsp+50h] [rbp+20h] BYREF
  int pvData; // [rsp+58h] [rbp+28h] BYREF
  int v6; // [rsp+60h] [rbp+30h] BYREF
  unsigned int *v7; // [rsp+68h] [rbp+38h] BYREF

  v1 = *((_QWORD *)this + 11);
  pcbData = 4;
  v2 = 0;
  if ( !SHGetValueW(*(HKEY *)(v1 + 40), *(LPCWSTR *)(v1 + 48), *(LPCWSTR *)(v1 + 56), 0LL, &pvData, &pcbData) )
    v2 = pvData != 0;
  switch ( *(_DWORD *)(v1 + 32) )
  {
    case 1:
      byte_18033C059 = v2;
      v6 = 1;
LABEL_9:
      v7 = (unsigned int *)&v6;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::_Notify<_lambda_dcc04f80ec8a2bca8fae7d686a4f6f4f_>(
        (__int64)qword_18033BFB0,
        &v7);
      return v2;
    case 2:
      byte_18033C05A = v2;
      v6 = 2;
      goto LABEL_9;
    case 3:
      byte_18033C05B = v2;
      v6 = 3;
      goto LABEL_9;
  }
  return v2;
}
