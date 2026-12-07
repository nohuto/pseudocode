/*
 * XREFs of ?SetAccNameFromViewMode@ViewControl@@AEAAXIH@Z
 * Callers:
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ
 * Callees:
 *     _lambda_23f6988e5adb0d5e974b431bc69017ab_::operator()
 */

void __fastcall ViewControl::SetAccNameFromViewMode(ViewControl *this, int a2, int a3)
{
  _QWORD v3[5]; // [rsp+20h] [rbp-28h] BYREF
  int v4; // [rsp+58h] [rbp+10h] BYREF
  int v5; // [rsp+60h] [rbp+18h] BYREF

  v5 = a3;
  v4 = a2;
  v3[2] = this;
  v3[0] = &v4;
  v3[1] = &v5;
  lambda_23f6988e5adb0d5e974b431bc69017ab_::operator()((__int64)v3);
}
