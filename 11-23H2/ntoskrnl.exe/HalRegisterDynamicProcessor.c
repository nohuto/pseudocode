/*
 * XREFs of HalRegisterDynamicProcessor
 * Callers:
 *     KiStartDynamicProcessor
 * Callees:
 *     HalpInterruptRegisterDynamicProcessor
 */

__int64 __fastcall HalRegisterDynamicProcessor(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return HalpInterruptRegisterDynamicProcessor(a1, a2, a3, a4);
}
