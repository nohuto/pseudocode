/*
 * XREFs of ?_GetElevatedDescriptionResource@CConfirmationInterrupt@@AEAAIPEBUCONFIRMOP@@@Z
 * Callers:
 *     ?_InitializeFromInterruptInfo@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z
 *     ?_InitializeSpecialCases@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z
 * Callees:
 *     ?_GetFileOpFromSTGOP@@YAKW4STGOP@@@Z
 *     IsEqualGUID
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
  if ( IsEqualGUID((_QWORD *)(v2 + 12), STCONFIRM_ACCESS_DENIED_DEST_STORAGE)
    || IsEqualGUID((_QWORD *)(v3 + 12), STCONFIRM_ACCESS_DENIED_DEST_STREAM) )
  {
    v5 = *(_DWORD *)(v3 + 8) != 0 ? 17112 : 17105;
  }
  else
  {
    v5 = *(_DWORD *)(v3 + 8) != 0 ? 17097 : 17089;
  }
  return (unsigned int)(v5 + v4);
}
