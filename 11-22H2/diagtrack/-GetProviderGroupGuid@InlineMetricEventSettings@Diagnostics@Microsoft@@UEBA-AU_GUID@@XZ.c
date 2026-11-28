/*
 * XREFs of ?GetProviderGroupGuid@InlineMetricEventSettings@Diagnostics@Microsoft@@UEBA?AU_GUID@@XZ @ 0x180280F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct _GUID *__fastcall Microsoft::Diagnostics::InlineMetricEventSettings::GetProviderGroupGuid(
        Microsoft::Diagnostics::InlineMetricEventSettings *this,
        struct _GUID *__return_ptr retstr)
{
  struct _GUID *result; // rax

  result = retstr;
  *retstr = GUID_NULL;
  return result;
}
