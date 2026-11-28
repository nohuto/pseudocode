/*
 * XREFs of PsmGetDynamicIdFromKey @ 0x1800DC9B0
 * Callers:
 *     <none>
 * Callees:
 *     PsmIsValidKey @ 0x1800DCA40 (PsmIsValidKey.c)
 */

__int64 __fastcall PsmGetDynamicIdFromKey(wchar_t *Str, GUID *Guid)
{
  unsigned int v4; // ebx
  wchar_t *v5; // rax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0LL;
  v4 = 0;
  if ( (unsigned __int8)PsmIsValidKey(Str, Guid) )
  {
    v5 = wcschr(Str, 0x23u);
    if ( v5 )
    {
      RtlInitUnicodeString(&DestinationString, v5 + 1);
      RtlGUIDFromString(&DestinationString, Guid);
    }
    else
    {
      return (unsigned int)-1073741275;
    }
  }
  else
  {
    return (unsigned int)-1073739510;
  }
  return v4;
}
