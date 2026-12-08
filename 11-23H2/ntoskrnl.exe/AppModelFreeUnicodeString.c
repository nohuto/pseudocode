/*
 * XREFs of AppModelFreeUnicodeString
 * Callers:
 *     KIsSideloadingEnabled
 *     KIsUnlockSettingEnabled
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall AppModelFreeUnicodeString(UNICODE_STRING *a1)
{
  wchar_t *Buffer; // rcx

  Buffer = a1->Buffer;
  if ( Buffer )
  {
    ExFreePoolWithTag(Buffer, 'MppA');
    *a1 = 0LL;
  }
}
