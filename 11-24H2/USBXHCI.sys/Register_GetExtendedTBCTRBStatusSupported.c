/*
 * XREFs of Register_GetExtendedTBCTRBStatusSupported
 * Callers:
 *     Controller_Start
 *     Register_GetExtendedTBCTRBStatusEnable
 * Callees:
 *     Register_GetExtendedTBCEnable
 */

bool __fastcall Register_GetExtendedTBCTRBStatusSupported(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rcx

  return Register_GetExtendedTBCEnable(a1, a2, a3, a4) && (*(_DWORD *)(v4 + 108) & 0x80) != 0;
}
