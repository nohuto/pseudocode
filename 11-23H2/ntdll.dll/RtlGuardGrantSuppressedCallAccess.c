/*
 * XREFs of RtlGuardGrantSuppressedCallAccess
 * Callers:
 *     AVrfCallAPILookupCallback
 *     AVrfpSnapDllImports
 *     LdrGetProcedureAddressForCaller
 *     LdrpUnsuppressAddressTakenIat
 * Callees:
 *     LdrControlFlowGuardEnforced
 *     RtlGuardIsExportSuppressedAddress
 *     RtlpGuardGrantSuppressedCallAccess
 *     RtlpGuardIsSuppressedAddress
 */

NTSTATUS __fastcall RtlGuardGrantSuppressedCallAccess(void *a1, unsigned int a2, _DWORD *a3)
{
  NTSTATUS result; // eax

  result = LdrControlFlowGuardEnforced();
  if ( !result )
  {
    goto LABEL_7;
  }
  if ( (a2 & 4) != 0 && !RtlGuardIsExportSuppressedAddress(a1) || (a2 & 1) != 0 && RtlpGuardIsSuppressedAddress(a1) != 1 )
  {
    result = STATUS_INVALID_PARAMETER;
LABEL_7:
    *a3 = 0;
    return result;
  }
  *a3 = 1;
  return RtlpGuardGrantSuppressedCallAccess((__int64)a1, a2);
}
