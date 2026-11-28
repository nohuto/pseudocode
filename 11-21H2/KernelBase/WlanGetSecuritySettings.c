/*
 * XREFs of WlanGetSecuritySettings @ 0x1800ACE80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall WlanGetSecuritySettings(
        HANDLE hClientHandle,
        WLAN_SECURABLE_OBJECT SecurableObject,
        PWLAN_OPCODE_VALUE_TYPE pValueType,
        LPWSTR *pstrCurrentSDDL,
        PDWORD pdwGrantedAccess)
{
  return 127;
}
