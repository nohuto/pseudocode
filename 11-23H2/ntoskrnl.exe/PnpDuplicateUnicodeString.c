/*
 * XREFs of PnpDuplicateUnicodeString
 * Callers:
 *     PiDevCfgAppendMultiSz
 *     PiDevCfgBuildIndirectString
 *     PiDevCfgConfigureDevice
 *     PiDevCfgConfigureDeviceLocation
 *     PiDevCfgLogDeviceConfigured
 *     PiDevCfgProcessDeviceCallback
 *     PiDevCfgQueryDriverNode
 *     PiDevCfgQueryIncludedDriverConfigurations
 *     PiDevCfgQueryIncludedDriverNode
 * Callees:
 *     ExpAllocateStringRoutine
 *     memmove
 */

char __fastcall PnpDuplicateUnicodeString(UNICODE_STRING *a1, UNICODE_STRING *a2)
{
  wchar_t *StringRoutine; // rax

  if ( a2->Buffer )
  {
    StringRoutine = (wchar_t *)ExpAllocateStringRoutine(a2->MaximumLength);
    a1->Buffer = StringRoutine;
    if ( !StringRoutine )
    {
      return (char)StringRoutine;
    }
    memmove(StringRoutine, a2->Buffer, a2->MaximumLength);
  }
  else
  {
    a1->Buffer = 0LL;
  }
  a1->Length = a2->Length;
  a1->MaximumLength = a2->MaximumLength;
  LOBYTE(StringRoutine) = 1;
  return (char)StringRoutine;
}
