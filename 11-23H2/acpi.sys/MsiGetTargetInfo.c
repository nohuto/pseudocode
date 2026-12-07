/*
 * XREFs of MsiGetTargetInfo
 * Callers:
 *     IrqArbAddAllocation
 * Callees:
 *     __security_check_cookie
 *     memset
 *     ProcessorGetMsiConnectionData
 */

__int64 __fastcall MsiGetTargetInfo(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v6; // r8
  __int64 result; // rax
  _QWORD v8[12]; // [rsp+20h] [rbp-88h] BYREF

  memset(v8, 0, 0x5CuLL);
  result = ProcessorGetMsiConnectionData(a1, a2, v6, (__int64)v8);
  if ( (int)result >= 0 )
  {
    *(_QWORD *)a3 = v8[10];
    *(_WORD *)(a3 + 8) = v8[11];
  }
  return result;
}
