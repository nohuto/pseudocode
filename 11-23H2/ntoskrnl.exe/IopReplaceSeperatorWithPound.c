/*
 * XREFs of IopReplaceSeperatorWithPound
 * Callers:
 *     PiDevCfgConfigureDeviceLocation
 *     PipFindDeviceOverrideEntry
 * Callees:
 *     <none>
 */

__int64 __fastcall IopReplaceSeperatorWithPound(UNICODE_STRING *a1, UNICODE_STRING *a2)
{
  __int16 v2; // ax
  wchar_t *Buffer; // r9
  wchar_t *i; // r10
  __int16 v5; // r8

  if ( a2->Length > a1->MaximumLength )
  {
    return 3221225507LL;
  }
  v2 = a2->Length >> 1;
  Buffer = a2->Buffer;
  for ( i = a1->Buffer; v2; ++i )
  {
    --v2;
    v5 = *Buffer;
    if ( *Buffer == 92 || v5 == 47 )
    {
      v5 = 35;
    }
    *i = v5;
    ++Buffer;
  }
  a1->Length = a2->Length;
  return 0LL;
}
