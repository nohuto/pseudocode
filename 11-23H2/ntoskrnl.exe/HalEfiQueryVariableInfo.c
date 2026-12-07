/*
 * XREFs of HalEfiQueryVariableInfo
 * Callers:
 *     HalQueryEnvironmentVariableInfoEx
 * Callees:
 *     HalpConvertEfiToNtStatus
 *     HalpEfiDecrementEfiCall
 *     HalpEfiIncrementEfiCall
 *     HalpEfiStartRuntimeCode
 */

__int64 __fastcall HalEfiQueryVariableInfo(unsigned int a1)
{
  __int64 v2; // r10
  __int64 v3; // r11
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8

  if ( !HalEfiRuntimeServicesTable || !HalEfiRuntimeServicesTable[8] )
  {
    return 3221225474LL;
  }
  HalpEfiIncrementEfiCall(0LL);
  HalpEfiStartRuntimeCode(0x100u);
  v4 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))HalEfiRuntimeServicesTable[8])(a1, v3, v2);
  _InterlockedAnd((volatile signed __int32 *)&KeGetPcr()->HalReserved[8], 0xFFFFFEFF);
  HalpEfiDecrementEfiCall(0LL, v5, v4);
  return HalpConvertEfiToNtStatus(v6);
}
