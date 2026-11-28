/*
 * XREFs of ?_GetElevatedDescriptionResource@CConfirmationInterrupt@@AEAAIPEBUCONFIRMOP@@@Z @ 0x1804E8F0C
 * Callers:
 *     ?_InitializeFromInterruptInfo@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z @ 0x1804E9AAC (-_InitializeFromInterruptInfo@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z.c)
 *     ?_InitializeSpecialCases@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z @ 0x1804E9B70 (-_InitializeSpecialCases@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     ?_GetFileOpFromSTGOP@@YAKW4STGOP@@@Z @ 0x1804E9290 (-_GetFileOpFromSTGOP@@YAKW4STGOP@@@Z.c)
 */

__int64 __fastcall CConfirmationInterrupt::_GetElevatedDescriptionResource(
        CConfirmationInterrupt *this,
        enum STGOP *a2)
{
  __int64 v2; // r8
  __int64 v3; // r8
  int v4; // r10d
  int v5; // ecx

  _GetFileOpFromSTGOP(a2[1]);
  if ( IsEqualGUID((const GUID *)(v2 + 12), &STCONFIRM_ACCESS_DENIED_DEST_STORAGE)
    || IsEqualGUID((const GUID *)(v3 + 12), &STCONFIRM_ACCESS_DENIED_DEST_STREAM) )
  {
    v5 = *(_DWORD *)(v3 + 8) != 0 ? 17112 : 17105;
  }
  else
  {
    v5 = *(_DWORD *)(v3 + 8) != 0 ? 17097 : 17089;
  }
  return (unsigned int)(v5 + v4);
}
