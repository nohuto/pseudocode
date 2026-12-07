/*
 * XREFs of SendOrientationChanged
 * Callers:
 *     SetContentOrientation
 * Callees:
 *     SendMessageTo
 */

__int64 __fastcall SendOrientationChanged(double a1)
{
  _DWORD v2[2]; // [rsp+20h] [rbp-38h] BYREF
  double v3; // [rsp+28h] [rbp-30h]
  __int128 v4; // [rsp+30h] [rbp-28h]
  __int64 v5; // [rsp+40h] [rbp-18h]

  v2[1] = 0;
  v5 = 0LL;
  v3 = a1;
  v2[0] = 5;
  v4 = 0LL;
  return SendMessageTo(0LL, v2, 0x28u);
}
