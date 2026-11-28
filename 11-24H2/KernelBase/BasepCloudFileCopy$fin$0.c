/*
 * XREFs of BasepCloudFileCopy$fin$0 @ 0x18019CCAD
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall BasepCloudFileCopy_fin_0(__int64 a1, _UNICODE_STRING *a2)
{
  if ( a2[3].Buffer )
    RtlFreeUnicodeString(a2 + 3);
}
