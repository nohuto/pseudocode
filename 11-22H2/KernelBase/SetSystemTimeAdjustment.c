/*
 * XREFs of SetSystemTimeAdjustment @ 0x18017C580
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall SetSystemTimeAdjustment(DWORD dwTimeAdjustment, BOOL bTimeAdjustmentDisabled)
{
  BOOL v2; // ebx
  int v3; // eax
  DWORD SystemInformation; // [rsp+40h] [rbp+18h] BYREF
  bool v6; // [rsp+44h] [rbp+1Ch]

  v2 = 1;
  SystemInformation = dwTimeAdjustment;
  v6 = bTimeAdjustmentDisabled;
  v3 = NtSetSystemInformation(SystemTimeAdjustmentInformation, &SystemInformation, 8u);
  if ( v3 < 0 )
  {
    sub_18002BF60(v3);
    return 0;
  }
  return v2;
}
