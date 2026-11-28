/*
 * XREFs of ?GetValue@CInputMouseSnapToButton@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800BAF60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CInputMouseSnapToButton::GetValue(
        SystemSettings::DataModel::CInputMouseSnapToButton *this)
{
  int pvParam; // [rsp+38h] [rbp+10h] BYREF

  pvParam = 0;
  SystemParametersInfoW(0x5Fu, 0, &pvParam, 0);
  return pvParam != 0;
}
