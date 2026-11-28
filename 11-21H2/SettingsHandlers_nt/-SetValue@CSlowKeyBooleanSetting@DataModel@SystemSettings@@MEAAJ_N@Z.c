/*
 * XREFs of ?SetValue@CSlowKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800717F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dcc04f80ec8a2bca8fae7d686a4f6f4f_@@@?$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dcc04f80ec8a2bca8fae7d686a4f6f4f_@@@Z @ 0x18006F9B0 (--$_Notify@V_lambda_dcc04f80ec8a2bca8fae7d686a4f6f4f_@@@-$CSingletonHelper@W4KeyboardNotificatio.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSlowKeyBooleanSetting::SetValue(
        SystemSettings::DataModel::CSlowKeyBooleanSetting *this,
        char a2)
{
  int v2; // ecx
  int v4; // [rsp+30h] [rbp+10h] BYREF
  unsigned int *v5; // [rsp+40h] [rbp+20h] BYREF

  v2 = *(_DWORD *)(*((_QWORD *)this + 11) + 32LL);
  if ( v2 == 1 )
  {
    if ( byte_18033C059 != a2 )
    {
      byte_18033C059 = a2;
      v4 = 1;
LABEL_10:
      v5 = (unsigned int *)&v4;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::_Notify<_lambda_dcc04f80ec8a2bca8fae7d686a4f6f4f_>(
        (__int64)qword_18033BFB0,
        &v5);
    }
  }
  else if ( v2 == 2 )
  {
    if ( byte_18033C05A != a2 )
    {
      byte_18033C05A = a2;
      v4 = 2;
      goto LABEL_10;
    }
  }
  else if ( v2 == 3 && byte_18033C05B != a2 )
  {
    byte_18033C05B = a2;
    v4 = 3;
    goto LABEL_10;
  }
  return 0LL;
}
