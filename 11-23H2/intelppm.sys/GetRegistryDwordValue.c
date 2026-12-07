/*
 * XREFs of GetRegistryDwordValue
 * Callers:
 *     InitDriver
 *     ProcLibGlobalInit
 * Callees:
 *     GetRegistryDwordValueNoDefault
 */

NTSTATUS __fastcall GetRegistryDwordValue(const WCHAR *a1, WCHAR *a2, _DWORD *a3)
{
  NTSTATUS result; // eax

  result = GetRegistryDwordValueNoDefault(a1, a2, a3);
  if ( result < 0 )
  {
    *a3 = 0;
  }
  return result;
}
