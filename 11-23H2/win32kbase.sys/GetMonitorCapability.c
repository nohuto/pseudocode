/*
 * XREFs of GetMonitorCapability
 * Callers:
 *     PruneModesByDisplayDeviceCaps
 * Callees:
 *     __security_check_cookie
 *     GetMonitorCapability1
 *     GetMonitorCapabilityFromInf
 *     GetRegEDID
 */

__int64 __fastcall GetMonitorCapability(_DEVICE_OBJECT *a1, __int64 a2, int *a3, char a4)
{
  __int64 result; // rax
  _BYTE *v9; // [rsp+20h] [rbp-248h] BYREF
  unsigned int v10[128]; // [rsp+30h] [rbp-238h] BYREF

  v9 = 0LL;
  a3[2] = 0;
  a3[4] = 0;
  a3[1] = -1;
  a3[3] = -1;
  *a3 = a4 == 0 ? 0x38 : 0;
  a3[5] = -1;
  result = GetMonitorCapabilityFromInf(a1, a2, a4);
  if ( (_DWORD)result )
  {
    *a3 = *(_DWORD *)(a2 + 12);
    a3[1] = *(_DWORD *)(a2 + 8);
  }
  else
  {
    result = GetRegEDID(a1, v10, &v9);
    if ( (_DWORD)result )
    {
      return GetMonitorCapability1(v9, a2, a3, a4);
    }
  }
  return result;
}
