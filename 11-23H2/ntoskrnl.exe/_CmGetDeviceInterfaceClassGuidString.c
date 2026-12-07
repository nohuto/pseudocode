/*
 * XREFs of _CmGetDeviceInterfaceClassGuidString
 * Callers:
 *     _CmCreateDeviceInterfaceWorker
 *     _CmGetDeviceInterfaceClassGuid
 * Callees:
 *     _CmGetDeviceInterfaceSubkeyPath
 */

int __fastcall CmGetDeviceInterfaceClassGuidString(__int64 a1, const wchar_t *a2, wchar_t *a3)
{
  int result; // eax

  result = CmGetDeviceInterfaceSubkeyPath(a1, a2, 1, a3, 0LL, 0);
  if ( !result )
  {
    return -1073741595;
  }
  if ( result == -1073741789 )
  {
    a3[38] = 0;
    return 0;
  }
  return result;
}
