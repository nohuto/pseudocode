/*
 * XREFs of _CmDeleteInstallerClassMappedPropertyFromCoInstallers
 * Callers:
 *     _CmSetInstallerClassMappedProperty
 * Callees:
 *     _PnpCtxGetCachedContextBaseKey
 *     RtlInitUnicodeStringEx
 *     ZwDeleteValueKey
 */

__int64 __fastcall CmDeleteInstallerClassMappedPropertyFromCoInstallers(__int64 a1, const WCHAR *a2)
{
  unsigned int v2; // ebx
  int CachedContextBaseKey; // eax
  NTSTATUS inited; // eax
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  KeyHandle = 0LL;
  CachedContextBaseKey = PnpCtxGetCachedContextBaseKey(a1, 13, &KeyHandle);
  if ( CachedContextBaseKey >= 0 )
  {
    DestinationString = 0LL;
    inited = RtlInitUnicodeStringEx(&DestinationString, a2);
    if ( inited >= 0 )
    {
      inited = ZwDeleteValueKey(KeyHandle, &DestinationString);
    }
    if ( inited != STATUS_OBJECT_NAME_NOT_FOUND && inited != STATUS_KEY_DELETED && inited < 0 )
    {
      return (unsigned int)inited;
    }
  }
  else
  {
    return (unsigned int)CachedContextBaseKey;
  }
  return v2;
}
