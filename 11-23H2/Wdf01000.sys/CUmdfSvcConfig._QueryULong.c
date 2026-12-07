/*
 * XREFs of ?_QueryULong@CUmdfSvcConfig@@CAJPEAXPEBU_UNICODE_STRING@@PEAK@Z
 * Callers:
 *     ?GetSecureSoftwareDeviceTag@CUmdfSvcConfig@@QEAAJPEAXPEAK@Z
 *     ?IsCompanionSecure@CUmdfSvcConfig@@SAJPEAXPEAE@Z
 * Callees:
 *     __security_check_cookie
 */

NTSTATUS __fastcall CUmdfSvcConfig::_QueryULong(void *Key, _UNICODE_STRING *ValueName, unsigned int *Value)
{
  NTSTATUS result; // eax
  unsigned int length; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int8 buffer[16]; // [rsp+38h] [rbp-20h] BYREF

  length = 16;
  result = ZwQueryValueKey(Key, ValueName, KeyValuePartialInformation, buffer, 0x10u, &length);
  if ( (int)(result + 0x80000000) < 0 || result == STATUS_BUFFER_OVERFLOW )
  {
    if ( *(_DWORD *)&buffer[4] == 4 )
    {
      if ( result >= 0 )
      {
        *Value = *(_DWORD *)&buffer[12];
      }
    }
    else
    {
      return STATUS_OBJECT_TYPE_MISMATCH;
    }
  }
  return result;
}
