/*
 * XREFs of SendSuppressionStateChanged
 * Callers:
 *     <none>
 * Callees:
 *     SendMessageTo
 */

__int64 __fastcall SendSuppressionStateChanged(unsigned __int8 a1)
{
  _OWORD v2[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v3; // [rsp+40h] [rbp-18h]

  v3 = 0LL;
  memset(v2, 0, sizeof(v2));
  DWORD2(v2[0]) = a1;
  LODWORD(v2[0]) = 4;
  return SendMessageTo(0LL, v2, 0x28u);
}
