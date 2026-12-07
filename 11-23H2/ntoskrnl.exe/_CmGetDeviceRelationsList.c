/*
 * XREFs of _CmGetDeviceRelationsList
 * Callers:
 *     _CmGetDeviceMappedPropertyFromComposite
 *     _CmGetMatchingFilteredDeviceListWorker
 *     PiCMGetDeviceIdList
 * Callees:
 *     _NtPlugPlayGetDeviceRelationsList
 *     RtlInitUnicodeStringEx
 */

NTSTATUS __fastcall CmGetDeviceRelationsList(__int64 a1, const WCHAR *a2, int a3, __int64 a4, int a5, __int64 a6)
{
  unsigned int v6; // ebx
  NTSTATUS result; // eax
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF

  v6 = 4;
  DestinationString = 0LL;
  switch ( a3 )
  {
    case 4:
      v6 = 0;
      break;
    case 8:
      v6 = 1;
      break;
    case 16:
      v6 = 2;
      break;
    case 32:
      v6 = 3;
      break;
    case 64:
      break;
    default:
      return STATUS_INVALID_PARAMETER;
  }
  result = RtlInitUnicodeStringEx(&DestinationString, a2);
  if ( result >= 0 )
  {
    return NtPlugPlayGetDeviceRelationsList(a1, (__int64)&DestinationString, v6, a4, a5, a6);
  }
  return result;
}
